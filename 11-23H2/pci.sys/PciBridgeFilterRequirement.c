/*
 * XREFs of PciBridgeFilterRequirement
 * Callers:
 *     PciBridgeFilterRequirementsList
 * Callees:
 *     NullResourceRequirement
 *     PciIsFixedRequirement
 *     WPP_RECORDER_SF_iii
 */

void __fastcall PciBridgeFilterRequirement(
        __int64 a1,
        __int64 a2,
        _IO_RESOURCE_DESCRIPTOR *a3,
        _IO_RESOURCE_DESCRIPTOR *a4)
{
  unsigned __int16 *p_Flags; // r12
  unsigned __int8 Type; // al
  ULONGLONG *Pool2; // rdi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  char *v14; // r14
  ULONGLONG *v15; // rcx
  unsigned __int8 v16; // al
  __int128 v17; // xmm0
  __int64 v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v22; // rcx
  ULONGLONG v23; // r12
  _LARGE_INTEGER v24; // rax
  ULONGLONG v25; // rcx
  char v26; // dl
  NTSTATUS ClosestEncodableLength; // eax
  ULONGLONG v28; // r8
  UCHAR v29; // dl
  ULONGLONG *v30; // r12
  ULONGLONG TargetedProcessors; // r8
  NTSTATUS v32; // eax
  ULONGLONG v33; // r8
  ULONGLONG v34; // r9
  UCHAR v35; // dl
  unsigned int v36; // eax
  ULONGLONG v37; // rax
  ULONGLONG v38; // rcx
  ULONGLONG v39; // rax
  ULONGLONG v40; // rcx
  int MinimumAddress; // [rsp+20h] [rbp-50h]
  ULONGLONG MinimumAddressa; // [rsp+20h] [rbp-50h]
  ULONGLONG MinimumAddressb; // [rsp+20h] [rbp-50h]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-48h]
  ULONGLONG MaximumAddressa; // [rsp+28h] [rbp-48h]
  ULONGLONG Alignment; // [rsp+40h] [rbp-30h] BYREF
  ULONGLONG TargetLength; // [rsp+48h] [rbp-28h] BYREF
  __int64 v48; // [rsp+50h] [rbp-20h]
  __int64 v49; // [rsp+58h] [rbp-18h]
  ULONGLONG Start[2]; // [rsp+60h] [rbp-10h] BYREF
  ULONGLONG v51; // [rsp+B0h] [rbp+40h] BYREF

  Alignment = 0LL;
  p_Flags = &a3->Flags;
  Start[0] = 0LL;
  Type = a3->Type;
  if ( Type != 1 )
  {
    if ( Type == 3 )
    {
      if ( (*(_BYTE *)p_Flags & 0x44) == 0x40 )
      {
        goto LABEL_10;
      }
    }
    else if ( Type != 7 )
    {
      return;
    }
    if ( (*p_Flags & 0x40) == 0 || (*p_Flags & 4) == 0 )
    {
      return;
    }
    goto LABEL_10;
  }
  if ( *(char *)p_Flags >= 0 )
  {
    return;
  }
LABEL_10:
  if ( !PciIsFixedRequirement(a3) )
  {
    v49 = 256LL;
    Pool2 = (ULONGLONG *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'BicP');
    if ( Pool2 )
    {
      v14 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'BicP');
      if ( !v14 )
      {
        v15 = Pool2;
LABEL_76:
        ExFreePoolWithTag(v15, 'BicP');
        return;
      }
      v16 = a3->Type;
      LOBYTE(v51) = 0;
      if ( v16 == 1 )
      {
        if ( *(char *)p_Flags < 0 )
        {
          v17 = *(_OWORD *)(a1 + 240);
          v48 = 248LL;
          v18 = 696LL;
          *(_OWORD *)Pool2 = v17;
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 256);
          *(_OWORD *)v14 = *(_OWORD *)(a1 + 400);
          v19 = *(_OWORD *)(a1 + 416);
LABEL_21:
          *((_OWORD *)v14 + 1) = v19;
          v22 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v18 + a1);
          if ( *(_BYTE *)Pool2 == 1 )
          {
            NullResourceRequirement((_WORD *)a2);
            NullResourceRequirement(a3);
            NullResourceRequirement(a4);
          }
          else
          {
            v23 = 0LL;
            if ( v22
              && v22->Type
              && !*(_BYTE *)(a2 + 1)
              && (*(_DWORD *)(a1 + 920) & 0x1000000) != 0
              && RtlCmDecodeMemIoResource(v22, Start) )
            {
              v23 = Start[0] & ~(Start[0] - 1);
            }
            v24 = a3->u.Port.MaximumAddress;
            if ( Pool2[1] > v24.QuadPart )
            {
              Pool2[1] = v24.QuadPart;
              Pool2[2] = 0x40000000LL;
            }
            if ( Pool2[3] > 0xFFFFFFFF )
            {
              Pool2[3] = 0xFFFFFFFFLL;
            }
            v25 = Pool2[2];
            if ( v23 && v23 > v25 )
            {
              v25 = v23;
            }
            Alignment = v25;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( !PciSkipWppTracing[0] )
              {
                WPP_RECORDER_SF_iii(*(PVOID *)(*(_QWORD *)a1 + 864LL), v11, v12, v13, MinimumAddress);
              }
              v25 = Alignment;
            }
            v26 = v51;
            if ( (_BYTE)v51 )
            {
              if ( RtlIoEncodeMemIoResource(
                     a3,
                     a3->Type,
                     Pool2[1],
                     v25,
                     a3->u.Port.MinimumAddress.QuadPart,
                     a3->u.Interrupt.TargetedProcessors) < 0 )
              {
                TargetLength = Pool2[1];
                ClosestEncodableLength = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
                v28 = TargetLength;
                if ( ClosestEncodableLength < 0 )
                {
                  v28 = 0xFFFFFFFF00000000uLL;
                }
                v29 = a3->Type;
                MaximumAddress = a3->u.Interrupt.TargetedProcessors;
                MinimumAddressa = a3->u.Port.MinimumAddress.QuadPart;
                TargetLength = v28;
                RtlIoEncodeMemIoResource(a3, v29, v28, Alignment, MinimumAddressa, MaximumAddress);
                Pool2[1] = RtlIoDecodeMemIoResource(a3, &Alignment, 0LL, 0LL);
              }
              v26 = v51;
            }
            else
            {
              a3->u.Port.Length = *((_DWORD *)Pool2 + 2);
              a3->u.Port.Alignment = v25;
            }
            v30 = (ULONGLONG *)(v14 + 16);
            if ( *(_QWORD *)(v48 + a1) == *((_QWORD *)v14 + 1) && *(_QWORD *)(v49 + a1) == *v30 )
            {
              NullResourceRequirement(a4);
            }
            else
            {
              *(_OWORD *)&a4->Option = *(_OWORD *)&a3->Option;
              *(_OWORD *)&a4->u.BusNumber.MaxBusNumber = *(_OWORD *)&a3->u.BusNumber.MaxBusNumber;
              TargetedProcessors = a4->u.Interrupt.TargetedProcessors;
              if ( *((_QWORD *)v14 + 1) <= TargetedProcessors )
              {
                TargetedProcessors = *((_QWORD *)v14 + 1);
              }
              else
              {
                *((_QWORD *)v14 + 1) = TargetedProcessors;
                *v30 = 0x40000000LL;
              }
              if ( *((_QWORD *)v14 + 3) > 0xFFFFFFFFuLL )
              {
                *((_QWORD *)v14 + 3) = 0xFFFFFFFFLL;
              }
              if ( v26 )
              {
                if ( RtlIoEncodeMemIoResource(
                       a4,
                       a4->Type,
                       TargetedProcessors,
                       *v30,
                       a4->u.Port.MinimumAddress.QuadPart,
                       a4->u.Interrupt.TargetedProcessors) < 0 )
                {
                  v51 = *((_QWORD *)v14 + 1);
                  v32 = RtlFindClosestEncodableLength(v51, &v51);
                  v33 = v51;
                  v34 = *v30;
                  v35 = a4->Type;
                  if ( v32 < 0 )
                  {
                    v33 = 0xFFFFFFFF00000000uLL;
                  }
                  MaximumAddressa = a4->u.Interrupt.TargetedProcessors;
                  MinimumAddressb = a4->u.Port.MinimumAddress.QuadPart;
                  v51 = v33;
                  RtlIoEncodeMemIoResource(a4, v35, v33, v34, MinimumAddressb, MaximumAddressa);
                  *((_QWORD *)v14 + 1) = RtlIoDecodeMemIoResource(a4, (PULONGLONG)v14 + 2, 0LL, 0LL);
                }
              }
              else
              {
                a4->u.Port.Length = *((_DWORD *)v14 + 2);
                a4->u.Port.Alignment = *(_DWORD *)v30;
              }
            }
            if ( *(_BYTE *)(a2 + 1) )
            {
              v36 = *(_DWORD *)(a2 + 8);
              if ( v36 != a3->u.Port.Length || v36 % a3->u.Port.Alignment )
              {
                NullResourceRequirement((_WORD *)a2);
              }
            }
            if ( Pool2[3] && (a3->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
            {
              a3->u.Port.MinimumAddress.QuadPart = 0LL;
              a3->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
              v37 = RtlIoDecodeMemIoResource(a3, 0LL, 0LL, 0LL);
              v38 = Pool2[3];
              if ( v38 < v37 )
              {
                a3->u.Port.MaximumAddress.QuadPart += v37 - v38;
              }
              NullResourceRequirement((_WORD *)a2);
            }
            if ( *((_QWORD *)v14 + 3) && a4->Type && (a4->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
            {
              a4->u.Port.MinimumAddress.QuadPart = 0LL;
              a4->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
              v39 = RtlIoDecodeMemIoResource(a4, 0LL, 0LL, 0LL);
              v40 = *((_QWORD *)v14 + 3);
              if ( v40 < v39 )
              {
                a4->u.Port.MaximumAddress.QuadPart += v39 - v40;
              }
            }
          }
          ExFreePoolWithTag(Pool2, 'BicP');
          v15 = (ULONGLONG *)v14;
          goto LABEL_76;
        }
      }
      else if ( v16 == 3 && (*(_BYTE *)p_Flags & 0x44) == 0x40 )
      {
        v20 = *(_OWORD *)(a1 + 176);
        v49 = 192LL;
        v18 = 656LL;
        v48 = 184LL;
        *(_OWORD *)Pool2 = v20;
        *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 192);
        *(_OWORD *)v14 = *(_OWORD *)(a1 + 336);
        v19 = *(_OWORD *)(a1 + 352);
        goto LABEL_21;
      }
      v21 = *(_OWORD *)(a1 + 208);
      LOBYTE(v51) = 1;
      v18 = 676LL;
      v49 = 224LL;
      *(_OWORD *)Pool2 = v21;
      v48 = 216LL;
      *((_OWORD *)Pool2 + 1) = *(_OWORD *)(a1 + 224);
      *(_OWORD *)v14 = *(_OWORD *)(a1 + 368);
      v19 = *(_OWORD *)(a1 + 384);
      goto LABEL_21;
    }
  }
}
