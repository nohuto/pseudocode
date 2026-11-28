/*
 * XREFs of PciBridgeFilterRequirement @ 0x1C005B968
 * Callers:
 *     PciBridgeFilterRequirementsList @ 0x1C005B59C (PciBridgeFilterRequirementsList.c)
 * Callees:
 *     NullResourceRequirement @ 0x1C00018BC (NullResourceRequirement.c)
 *     PciIsFixedRequirement @ 0x1C000BAFC (PciIsFixedRequirement.c)
 */

void __fastcall PciBridgeFilterRequirement(
        _OWORD *a1,
        __int64 a2,
        struct _IO_RESOURCE_DESCRIPTOR *a3,
        struct _IO_RESOURCE_DESCRIPTOR *a4)
{
  unsigned __int16 *p_Flags; // r15
  unsigned __int8 Type; // cl
  unsigned __int16 Flags; // ax
  __int64 v11; // r12
  ULONGLONG *Pool2; // rsi
  __int64 v13; // rdi
  unsigned __int8 v14; // al
  char v15; // dl
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  ULONGLONG TargetedProcessors; // r8
  ULONGLONG *v19; // r15
  void *v20; // rcx
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  unsigned int v23; // eax
  NTSTATUS ClosestEncodableLength; // eax
  ULONGLONG v25; // r8
  ULONGLONG v26; // r9
  UCHAR v27; // dl
  ULONGLONG v28; // r8
  ULONGLONG *v29; // r14
  NTSTATUS v30; // eax
  ULONGLONG v31; // r8
  ULONGLONG v32; // r9
  UCHAR v33; // dl
  ULONGLONG v34; // rax
  ULONGLONG v35; // rcx
  ULONGLONG v36; // rax
  ULONGLONG v37; // rcx
  ULONGLONG MinimumAddress; // [rsp+20h] [rbp-48h]
  ULONGLONG MinimumAddressa; // [rsp+20h] [rbp-48h]
  ULONGLONG MaximumAddress; // [rsp+28h] [rbp-40h]
  ULONGLONG MaximumAddressa; // [rsp+28h] [rbp-40h]
  ULONGLONG TargetLength; // [rsp+30h] [rbp-38h] BYREF
  __int64 v43; // [rsp+38h] [rbp-30h]
  ULONGLONG v44; // [rsp+80h] [rbp+18h] BYREF

  p_Flags = &a3->Flags;
  Type = a3->Type;
  if ( Type != 1 || *(char *)p_Flags >= 0 )
  {
    if ( Type != 3 )
    {
      if ( Type != 7 )
        return;
LABEL_4:
      p_Flags = &a3->Flags;
      Flags = a3->Flags;
      if ( (Flags & 0x40) == 0 || (Flags & 4) == 0 )
        return;
      goto LABEL_6;
    }
    if ( (*(_BYTE *)p_Flags & 0x44) != 0x40 )
      goto LABEL_4;
  }
LABEL_6:
  if ( !PciIsFixedRequirement(a3) )
  {
    v11 = 16LL;
    Pool2 = (ULONGLONG *)ExAllocatePool2(256LL, 32LL, 1114202960LL);
    if ( Pool2 )
    {
      v13 = ExAllocatePool2(256LL, 32LL, 1114202960LL);
      if ( !v13 )
      {
        v20 = Pool2;
LABEL_27:
        ExFreePoolWithTag(v20, 0x42696350u);
        return;
      }
      v14 = a3->Type;
      v15 = 0;
      LOBYTE(v44) = 0;
      if ( v14 == 1 )
      {
        if ( *(char *)p_Flags < 0 )
        {
          v21 = a1[15];
          v43 = 248LL;
          *(_OWORD *)Pool2 = v21;
          *((_OWORD *)Pool2 + 1) = a1[16];
          *(_OWORD *)v13 = a1[25];
          v17 = a1[26];
          goto LABEL_13;
        }
      }
      else if ( v14 == 3 && (*(_BYTE *)p_Flags & 0x44) == 0x40 )
      {
        v16 = a1[11];
        v11 = 12LL;
        v43 = 184LL;
        *(_OWORD *)Pool2 = v16;
        *((_OWORD *)Pool2 + 1) = a1[12];
        *(_OWORD *)v13 = a1[21];
        v17 = a1[22];
LABEL_13:
        *(_OWORD *)(v13 + 16) = v17;
        if ( *(_BYTE *)Pool2 == 1 )
        {
          NullResourceRequirement((_WORD *)a2);
          NullResourceRequirement(a3);
          NullResourceRequirement(a4);
        }
        else
        {
          TargetedProcessors = a3->u.Interrupt.TargetedProcessors;
          if ( Pool2[1] > TargetedProcessors )
          {
            Pool2[1] = TargetedProcessors;
            Pool2[2] = 0x40000000LL;
          }
          else
          {
            TargetedProcessors = Pool2[1];
          }
          if ( Pool2[3] > 0xFFFFFFFF )
            Pool2[3] = 0xFFFFFFFFLL;
          v19 = Pool2 + 2;
          if ( v15 )
          {
            if ( RtlIoEncodeMemIoResource(
                   a3,
                   a3->Type,
                   TargetedProcessors,
                   *v19,
                   a3->u.Port.MinimumAddress.QuadPart,
                   a3->u.Interrupt.TargetedProcessors) < 0 )
            {
              TargetLength = Pool2[1];
              ClosestEncodableLength = RtlFindClosestEncodableLength(TargetLength, &TargetLength);
              v25 = TargetLength;
              v26 = *v19;
              v27 = a3->Type;
              if ( ClosestEncodableLength < 0 )
                v25 = 0xFFFFFFFF00000000uLL;
              MaximumAddress = a3->u.Interrupt.TargetedProcessors;
              MinimumAddress = a3->u.Port.MinimumAddress.QuadPart;
              TargetLength = v25;
              RtlIoEncodeMemIoResource(a3, v27, v25, v26, MinimumAddress, MaximumAddress);
              Pool2[1] = RtlIoDecodeMemIoResource(a3, Pool2 + 2, 0LL, 0LL);
            }
            v15 = v44;
          }
          else
          {
            a3->u.Port.Length = *((_DWORD *)Pool2 + 2);
            a3->u.Port.Alignment = *(_DWORD *)v19;
          }
          if ( *(_QWORD *)((char *)a1 + v43) == *(_QWORD *)(v13 + 8) && *(_QWORD *)&a1[v11] == *(_QWORD *)(v13 + 16) )
          {
            NullResourceRequirement(a4);
          }
          else
          {
            *(_OWORD *)&a4->Option = *(_OWORD *)&a3->Option;
            *(_OWORD *)&a4->u.BusNumber.MaxBusNumber = *(_OWORD *)&a3->u.BusNumber.MaxBusNumber;
            v28 = a4->u.Interrupt.TargetedProcessors;
            if ( *(_QWORD *)(v13 + 8) <= v28 )
            {
              v28 = *(_QWORD *)(v13 + 8);
            }
            else
            {
              *(_QWORD *)(v13 + 8) = v28;
              *(_QWORD *)(v13 + 16) = 0x40000000LL;
            }
            if ( *(_QWORD *)(v13 + 24) > 0xFFFFFFFFuLL )
              *(_QWORD *)(v13 + 24) = 0xFFFFFFFFLL;
            v29 = (ULONGLONG *)(v13 + 16);
            if ( v15 )
            {
              if ( RtlIoEncodeMemIoResource(
                     a4,
                     a4->Type,
                     v28,
                     *v29,
                     a4->u.Port.MinimumAddress.QuadPart,
                     a4->u.Interrupt.TargetedProcessors) < 0 )
              {
                v44 = *(_QWORD *)(v13 + 8);
                v30 = RtlFindClosestEncodableLength(v44, &v44);
                v31 = v44;
                v32 = *v29;
                if ( v30 < 0 )
                  v31 = 0xFFFFFFFF00000000uLL;
                v33 = a4->Type;
                MaximumAddressa = a4->u.Interrupt.TargetedProcessors;
                MinimumAddressa = a4->u.Port.MinimumAddress.QuadPart;
                v44 = v31;
                RtlIoEncodeMemIoResource(a4, v33, v31, v32, MinimumAddressa, MaximumAddressa);
                *(_QWORD *)(v13 + 8) = RtlIoDecodeMemIoResource(a4, (PULONGLONG)(v13 + 16), 0LL, 0LL);
              }
            }
            else
            {
              a4->u.Port.Length = *(_DWORD *)(v13 + 8);
              a4->u.Port.Alignment = *(_DWORD *)v29;
            }
          }
          if ( *(_BYTE *)(a2 + 1) )
          {
            v23 = *(_DWORD *)(a2 + 8);
            if ( v23 != a3->u.Port.Length || v23 % a3->u.Port.Alignment )
              NullResourceRequirement((_WORD *)a2);
          }
          if ( Pool2[3] && (a3->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
          {
            a3->u.Port.MinimumAddress.QuadPart = 0LL;
            a3->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
            v34 = RtlIoDecodeMemIoResource(a3, 0LL, 0LL, 0LL);
            v35 = Pool2[3];
            if ( v35 < v34 )
              a3->u.Port.MaximumAddress.QuadPart += v34 - v35;
            NullResourceRequirement((_WORD *)a2);
          }
          if ( *(_QWORD *)(v13 + 24) && a4->Type && (a4->u.Port.MaximumAddress.QuadPart & 0xFFFFFFFF00000000uLL) != 0 )
          {
            a4->u.Port.MinimumAddress.QuadPart = 0LL;
            a4->u.Port.MaximumAddress.QuadPart = 0xFFFFFFFFLL;
            v36 = RtlIoDecodeMemIoResource(a4, 0LL, 0LL, 0LL);
            v37 = *(_QWORD *)(v13 + 24);
            if ( v37 < v36 )
              a4->u.Port.MaximumAddress.QuadPart += v36 - v37;
          }
        }
        ExFreePoolWithTag(Pool2, 0x42696350u);
        v20 = (void *)v13;
        goto LABEL_27;
      }
      v22 = a1[13];
      v15 = 1;
      v43 = 216LL;
      LOBYTE(v44) = 1;
      v11 = 14LL;
      *(_OWORD *)Pool2 = v22;
      *((_OWORD *)Pool2 + 1) = a1[14];
      *(_OWORD *)v13 = a1[23];
      v17 = a1[24];
      goto LABEL_13;
    }
  }
}
