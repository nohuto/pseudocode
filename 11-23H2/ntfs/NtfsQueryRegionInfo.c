/*
 * XREFs of NtfsQueryRegionInfo @ 0x1C02384B8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer @ 0x1C0054DE8 (McTemplateU0ppwwdpiwd_EtwWriteTransfer.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0229800 (NtfsCallQueryTieringRegionIoctl.c)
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
  unsigned __int16 *v17; // r14
  size_t Size; // [rsp+70h] [rbp-68h] BYREF
  __int64 v20; // [rsp+78h] [rbp-60h] BYREF
  __int64 v21; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v22[10]; // [rsp+88h] [rbp-50h] BYREF
  char v23; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v24; // [rsp+F0h] [rbp+18h] BYREF
  void *Src; // [rsp+F8h] [rbp+20h] BYREF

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
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v17 = (unsigned __int16 *)(v20 + 16);
      if ( !v20 )
        v17 = 0LL;
      v22[1] = *(_QWORD *)(v24 + 248) + 32LL;
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v17 >> 1, &fsctrl_c40737, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x129F31u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1220402;
      goto LABEL_77;
    }
    return v7;
  }
  v6 = *(_DWORD *)(v24 + 4);
  if ( (v6 & 0x8000021) == 1 )
    goto LABEL_14;
  if ( (v6 & 0x20) != 0 )
  {
    v7 = -1073741431;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x129F41u);
    LOBYTE(v5) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741431, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1220418;
LABEL_77:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    return v7;
  }
  if ( (v6 & 0x8000001) == 1 )
  {
LABEL_14:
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
              NtfsStatusTraceAndDebugInternal(a1, v24, 0x129FD0u);
            }
            LOBYTE(v14) = a2 != 0;
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v16, v14, v16 >= 0);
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
              v8 = 1220561;
              goto LABEL_77;
            }
          }
          else
          {
            v7 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129F7Du);
            LOBYTE(v11) = a2 != 0;
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v11, 0);
            if ( NtfsStatusDebugFlags )
            {
              v8 = 1220478;
              goto LABEL_77;
            }
          }
        }
        else
        {
          v7 = -1073741789;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x129F6Eu);
          LOBYTE(v11) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v11, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1220463;
            goto LABEL_77;
          }
        }
      }
      else
      {
        v7 = -1073741789;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x129F64u);
        LOBYTE(v5) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          v8 = 1220453;
          goto LABEL_77;
        }
      }
    }
    else
    {
      v7 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x129F5Au);
      LOBYTE(v5) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        v8 = 1220443;
        goto LABEL_77;
      }
    }
    return v7;
  }
  v7 = -1073741202;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x129F4Du);
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741202, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v8 = 1220430;
    goto LABEL_77;
  }
  return v7;
}
