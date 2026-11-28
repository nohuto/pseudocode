/*
 * XREFs of NtfsEdpKeysStateWnfCallback @ 0x1C02462C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsForEachVcb @ 0x1C0112A60 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  int v4; // ebx
  ULONG_PTR v5; // r13
  void *v6; // rsp
  __int64 v8; // [rsp-20h] [rbp-2C0h] BYREF
  _BYTE v9[576]; // [rsp+20h] [rbp-280h] BYREF
  unsigned int v10; // [rsp+2A0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+2A8h] [rbp+8h]
  int v12; // [rsp+2B0h] [rbp+10h] BYREF
  int v13; // [rsp+2B4h] [rbp+14h] BYREF
  _BYTE *v14; // [rsp+2B8h] [rbp+18h] BYREF
  __int64 v15; // [rsp+2C0h] [rbp+20h]
  ULONG_PTR v16; // [rsp+2C8h] [rbp+28h]
  __int64 v17; // [rsp+2D0h] [rbp+30h]
  _OWORD v18[2]; // [rsp+2D8h] [rbp+38h] BYREF
  __int64 v19; // [rsp+2F8h] [rbp+58h]
  __int128 v20; // [rsp+300h] [rbp+60h] BYREF

  v3 = a1;
  v15 = a1;
  v17 = a1;
  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  v4 = 0;
  BugCheckParameter2 = 0LL;
  v20 = 0LL;
  v12 = 0;
  v13 = 0;
  KeEnterCriticalRegion();
  v5 = NtfsInitializeTopLevelIrp((__int64)v18, 0, 0LL);
  v16 = v5;
  do
  {
    if ( *a2 == WNF_EDP_DPL_KEYS_STATE )
    {
      v12 = 16;
      v4 = ExQueryWnfStateData(v3, &v13, &v20, &v12);
      v10 = v4;
      if ( v4 >= 0 )
      {
        if ( v12 == 16 && v13 )
        {
          if ( !DWORD2(v20) )
            dword_1C00A41D0 &= ~0x10000000u;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3D01EAu);
          v4 = -1073741811;
          v10 = -1073741811;
        }
      }
      else
      {
        v4 = v10;
        if ( NtfsStatusDebugFlags
          && v10 < 0xFFFFFFED
          && v10 != -1073741802
          && v10 != -1073741807
          && v10 + 2147483643 > 1
          && v10 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v10, 0x3D01E4u);
        }
      }
    }
    else if ( *a2 == WNF_EDP_DPL_KEYS_DROPPING )
    {
      if ( BugCheckParameter2 )
      {
        if ( v4 == -1073741432 )
          NtfsCheckpointForLogFileFull(BugCheckParameter2);
      }
      else
      {
        dword_1C00A41D0 |= 0x10000000u;
        v6 = alloca(640LL);
        BugCheckParameter2 = (ULONG_PTR)v9;
        v14 = v9;
        if ( &v8 != (__int64 *)-64LL )
          memset(v9, 0, 0x218uLL);
        v4 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v14);
        if ( !v4 )
          *((_WORD *)v14 + 1) = 640;
        v10 = v4;
        if ( v4 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v4 < 0xFFFFFFED
            && v4 != -1073741802
            && v4 != -1073741807
            && (unsigned int)(v4 + 2147483643) > 1
            && v4 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v4, 0x3D0210u);
          }
          NtfsRaiseStatusInternal(BugCheckParameter2, v4, 0, 0, 3998224LL);
        }
        NtfsUpdateIrpContextWithTopLevel(BugCheckParameter2, v5);
      }
      if ( BugCheckParameter2 )
        NtfsPreRequestProcessingExtend(BugCheckParameter2, v4);
      v4 = 0;
      v10 = 0;
      NtfsForEachVcb(
        BugCheckParameter2,
        0LL,
        0LL,
        (void (__fastcall *)(__int64, __int64 *, __int64))NtfsEdpClearKeysFromMemoryWorker,
        0LL,
        0,
        0);
      NtfsCleanupIrpContext(BugCheckParameter2, 1);
      v3 = v15;
    }
  }
  while ( v4 == -1073741608 || v4 == -1073741432 );
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
