/*
 * XREFs of NtfsQueryRegionInfo @ 0x1C022F688
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0052338 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C02206A8 (NtfsCallQueryTieringRegionIoctl.c)
 */

__int64 __fastcall NtfsQueryRegionInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  int v6; // ecx
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  _DWORD *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // r9
  unsigned int v12; // r8d
  int v13; // eax
  __int64 v14; // r9
  _DWORD *v15; // rbx
  int v16; // ebx
  unsigned __int16 *v17; // r15
  size_t Size; // [rsp+70h] [rbp-58h] BYREF
  __int64 v20; // [rsp+78h] [rbp-50h] BYREF
  __int64 v21; // [rsp+80h] [rbp-48h] BYREF
  _QWORD v22[8]; // [rsp+88h] [rbp-40h] BYREF
  char v23; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+18h] BYREF
  void *Src; // [rsp+E8h] [rbp+20h] BYREF

  v24 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  v23 = 0;
  Src = 0LL;
  Size = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v24, v22, (__int64)&v21, (__int64)&v20, 1);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( !v20 || !_bittest16((const signed __int16 *)(v20 + 104), 9u) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v17 = (unsigned __int16 *)(v20 + 16);
      if ( !v20 )
        v17 = 0LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v17 >> 1, &fsctrl_c40814, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x129F7Eu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1220479;
      goto LABEL_78;
    }
    return v7;
  }
  v6 = *(_DWORD *)(v24 + 4);
  if ( (v6 & 0x8000021) == 1 )
    goto LABEL_15;
  if ( (v6 & 0x20) != 0 )
  {
    v7 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x129F8Eu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741431, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1220495;
LABEL_78:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  if ( (v6 & 0x8000000) == 0 && (v6 & 1) != 0 )
  {
LABEL_15:
    v9 = *(_DWORD **)(a2 + 24);
    if ( v9 )
    {
      v10 = *(_DWORD *)(v4 + 16);
      if ( v10 >= 0x10 )
      {
        v11 = *(unsigned int *)(v4 + 8);
        if ( (unsigned int)v11 >= 0x20 )
        {
          v12 = v9[1];
          if ( v12 <= v10 && v12 >= 0x10 && *v9 == 32 )
          {
            if ( v12 >= v10 )
              v12 = *(_DWORD *)(v4 + 16);
            v13 = NtfsCallQueryTieringRegionIoctl(
                    a1,
                    *(_QWORD *)(a1 + 96),
                    v12,
                    v11,
                    v9[2],
                    v9[3],
                    (__int64)(v9 + 4),
                    (unsigned int **)&Src,
                    &v23,
                    &Size);
            LODWORD(v24) = v13;
            v15 = *(_DWORD **)(a2 + 24);
            if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
            {
              memmove(*(void **)(a2 + 24), Src, Size);
              *v15 = 64;
            }
            *(_QWORD *)(a2 + 56) = Size;
            if ( Src )
            {
              if ( v23 )
                ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Src);
              else
                ExFreePoolWithTag(Src, 0);
            }
            v16 = v24;
            if ( NtfsStatusDebugFlags
              && (_DWORD)v24
              && (_DWORD)v24 != 294
              && (unsigned int)(v24 - 298) > 1
              && (unsigned int)v24 < 0xFFFFFFED
              && (_DWORD)v24 != -1073741802
              && (unsigned int)(v24 + 2147483643) > 1
              && (_DWORD)v24 != -1073741807
              && (_DWORD)v24 != 259
              && (_DWORD)v24 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v24, 0x12A01Du);
            }
            LOBYTE(v14) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, v16, v14, v16 >= 0);
            v7 = v24;
            if ( NtfsStatusDebugFlags
              && (_DWORD)v24
              && (_DWORD)v24 != 294
              && (unsigned int)(v24 - 298) > 1
              && (unsigned int)v24 < 0xFFFFFFED
              && (_DWORD)v24 != -1073741802
              && (unsigned int)(v24 + 2147483643) > 1
              && (_DWORD)v24 != -1073741807
              && (_DWORD)v24 != 259
              && (_DWORD)v24 != -1073741608 )
            {
              v8 = 1220638;
              goto LABEL_78;
            }
          }
          else
          {
            v7 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129FCAu);
            LOBYTE(v11) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v11, 0);
            if ( NtfsStatusDebugFlags )
            {
              v8 = 1220555;
              goto LABEL_78;
            }
          }
        }
        else
        {
          v7 = -1073741789;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x129FBBu);
          LOBYTE(v11) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v11, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1220540;
            goto LABEL_78;
          }
        }
      }
      else
      {
        v7 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x129FB1u);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1220530;
          goto LABEL_78;
        }
      }
    }
    else
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129FA7u);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1220520;
        goto LABEL_78;
      }
    }
    return v7;
  }
  v7 = -1073741202;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x129F9Au);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741202, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1220507;
    goto LABEL_78;
  }
  return v7;
}
