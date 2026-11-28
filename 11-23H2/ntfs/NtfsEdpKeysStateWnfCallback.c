/*
 * XREFs of NtfsEdpKeysStateWnfCallback @ 0x1C024F4E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  ULONG_PTR v5; // r12
  void *v6; // rsp
  __int64 v8; // [rsp-20h] [rbp-2C0h] BYREF
  _BYTE v9[608]; // [rsp+10h] [rbp-290h] BYREF
  unsigned int v10; // [rsp+2A0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+2A8h] [rbp+8h]
  int v12; // [rsp+2B0h] [rbp+10h] BYREF
  int v13; // [rsp+2B4h] [rbp+14h] BYREF
  __int64 v14[3]; // [rsp+2B8h] [rbp+18h] BYREF
  _OWORD v15[2]; // [rsp+2D0h] [rbp+30h] BYREF
  __int64 v16; // [rsp+2F0h] [rbp+50h]
  __int128 v17; // [rsp+2F8h] [rbp+58h] BYREF

  v14[2] = a1;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  v4 = 0;
  BugCheckParameter2 = 0LL;
  v17 = 0LL;
  v12 = 0;
  v13 = 0;
  KeEnterCriticalRegion();
  v5 = NtfsInitializeTopLevelIrp((__int64)v15, 0, 0LL);
  v14[1] = v5;
  do
  {
    if ( *a2 == WNF_EDP_DPL_KEYS_STATE )
    {
      v12 = 16;
      v4 = ExQueryWnfStateData(a1, &v13, &v17, &v12);
      v10 = v4;
      if ( v4 >= 0 )
      {
        if ( v12 == 16 && v13 )
        {
          if ( !DWORD2(v17) )
            dword_1C00A81B8 &= ~0x10000000u;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3D01E8u);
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
          NtfsStatusTraceAndDebugInternal(0LL, v10, 0x3D01E2u);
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
        dword_1C00A81B8 |= 0x10000000u;
        v6 = alloca(656LL);
        BugCheckParameter2 = (ULONG_PTR)v9;
        v14[0] = (__int64)v9;
        if ( &v8 != (__int64 *)-48LL )
          memset(v9, 0, 0x220uLL);
        v4 = NtfsInitializeIrpContextInternal(0LL, 1, 0, v14);
        if ( !v4 )
          *(_WORD *)(v14[0] + 2) = 648;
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
            NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v4, 0x3D020Eu);
          }
          NtfsRaiseStatusInternal(BugCheckParameter2, v4, 0, 0, 3998222LL);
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
        4);
      NtfsCleanupIrpContext(BugCheckParameter2, 1);
    }
  }
  while ( v4 == -1073741608 || v4 == -1073741432 );
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
