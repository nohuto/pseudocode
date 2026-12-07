/*
 * XREFs of NtfsQueryRegionInfo
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     memmove
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v5; // ecx
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  _IRP *MasterIrp; // rcx
  unsigned int Options; // eax
  unsigned int Length; // r9d
  unsigned int v11; // r8d
  int v12; // eax
  _IRP *v13; // rbx
  int v14; // ebx
  unsigned __int16 *v15; // r14
  size_t Size; // [rsp+70h] [rbp-68h] BYREF
  __int64 v18; // [rsp+78h] [rbp-60h] BYREF
  __int64 v19; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v20[10]; // [rsp+88h] [rbp-50h] BYREF
  char v21; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+18h] BYREF
  void *Src; // [rsp+F8h] [rbp+20h] BYREF

  v22 = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  v21 = 0;
  Src = 0LL;
  Size = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)&v22,
    v20,
    (__int64)&v19,
    (__int64)&v18,
    1);
  a2->IoStatus.Information = 0LL;
  if ( !v18 || !_bittest16((const signed __int16 *)(v18 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      v15 = (unsigned __int16 *)(v18 + 16);
      if ( !v18 )
      {
        v15 = 0LL;
      }
      v20[1] = *(_QWORD *)(v22 + 248) + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v15 >> 1, &fsctrl_c40737, KeGetCurrentThread());
    }
    v6 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x129F31u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1220402;
      goto LABEL_77;
    }
    return v6;
  }
  v5 = *(_DWORD *)(v22 + 4);
  if ( (v5 & 0x8000021) == 1 )
  {
    goto LABEL_14;
  }
  if ( (v5 & 0x20) != 0 )
  {
    v6 = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000189, 0x129F41u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v7 = 1220418;
LABEL_77:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
      return v6;
    }
    return v6;
  }
  if ( (v5 & 0x8000001) == 1 )
  {
LABEL_14:
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( Options >= 0x10 )
      {
        Length = CurrentStackLocation->Parameters.Read.Length;
        if ( Length >= 0x20 )
        {
          v11 = *(_DWORD *)(&MasterIrp->Size + 1);
          if ( v11 <= Options && v11 >= 0x10 && *(_DWORD *)&MasterIrp->Type == 32 )
          {
            if ( v11 >= Options )
            {
              v11 = CurrentStackLocation->Parameters.Create.Options;
            }
            v12 = NtfsCallQueryTieringRegionIoctl(
                    a1,
                    *(_QWORD *)(a1 + 96),
                    v11,
                    Length,
                    (unsigned int)MasterIrp->MdlAddress,
                    HIDWORD(MasterIrp->MdlAddress),
                    (__int64)&MasterIrp->Flags,
                    (unsigned int **)&Src,
                    &v21,
                    &Size);
            LODWORD(v22) = v12;
            v13 = a2->AssociatedIrp.MasterIrp;
            if ( (int)(v12 + 0x80000000) < 0 || v12 == -2147483643 )
            {
              memmove(a2->AssociatedIrp.MasterIrp, Src, Size);
              *(_DWORD *)&v13->Type = 64;
            }
            a2->IoStatus.Information = Size;
            if ( Src )
            {
              if ( v21 )
              {
                ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
              }
              else
              {
                ExFreePoolWithTag(Src, 0);
              }
            }
            v14 = v22;
            if ( NtfsStatusDebugFlags
              && (_DWORD)v22
              && (_DWORD)v22 != 294
              && (unsigned int)(v22 - 298) > 1
              && (unsigned int)v22 < 0xFFFFFFED
              && (_DWORD)v22 != -1073741802
              && (unsigned int)(v22 + 2147483643) > 1
              && (_DWORD)v22 != -1073741807
              && (_DWORD)v22 != 259
              && (_DWORD)v22 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, 0x129FD0u);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, v14, a2 != 0LL, v14 >= 0);
            v6 = v22;
            if ( NtfsStatusDebugFlags
              && (_DWORD)v22
              && (_DWORD)v22 != 294
              && (unsigned int)(v22 - 298) > 1
              && (unsigned int)v22 < 0xFFFFFFED
              && (_DWORD)v22 != -1073741802
              && (unsigned int)(v22 + 2147483643) > 1
              && (_DWORD)v22 != -1073741807
              && (_DWORD)v22 != 259
              && (_DWORD)v22 != -1073741608 )
            {
              v7 = 1220561;
              goto LABEL_77;
            }
          }
          else
          {
            v6 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129F7Du);
            }
            NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
            if ( NtfsStatusDebugFlags )
            {
              v7 = 1220478;
              goto LABEL_77;
            }
          }
        }
        else
        {
          v6 = -1073741789;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x129F6Eu);
          }
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v7 = 1220463;
            goto LABEL_77;
          }
        }
      }
      else
      {
        v6 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000023, 0x129F64u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v7 = 1220453;
          goto LABEL_77;
        }
      }
    }
    else
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x129F5Au);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v7 = 1220443;
        goto LABEL_77;
      }
    }
    return v6;
  }
  v6 = -1073741202;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x129F4Du);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1220430;
    goto LABEL_77;
  }
  return v6;
}
