/*
 * XREFs of NtfsEdpKeysStateWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsForEachVcb
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(__int64 a1, _QWORD *a2)
{
  int WnfStateData; // ebx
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
  WnfStateData = 0;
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
      WnfStateData = ExQueryWnfStateData(a1, (__int64)&v13, (__int64)&v17, (__int64)&v12);
      v10 = WnfStateData;
      if ( WnfStateData >= 0 )
      {
        if ( v12 == 16 && v13 )
        {
          if ( !DWORD2(v17) )
          {
            dword_1C00A81B8 &= ~0x10000000u;
          }
        }
        else
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3D01E8u);
          }
          WnfStateData = -1073741811;
          v10 = -1073741811;
        }
      }
      else
      {
        WnfStateData = v10;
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
        if ( WnfStateData == -1073741432 )
        {
          NtfsCheckpointForLogFileFull((_LIST_ENTRY *)BugCheckParameter2);
        }
      }
      else
      {
        dword_1C00A81B8 |= 0x10000000u;
        v6 = alloca(656LL);
        BugCheckParameter2 = (ULONG_PTR)v9;
        v14[0] = (__int64)v9;
        if ( &v8 != (__int64 *)-48LL )
        {
          memset(v9, 0, 0x220uLL);
        }
        WnfStateData = NtfsInitializeIrpContextInternal(0LL, 1, 0, v14);
        if ( !WnfStateData )
        {
          *(_WORD *)(v14[0] + 2) = 648;
        }
        v10 = WnfStateData;
        if ( WnfStateData < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)WnfStateData < 0xFFFFFFED
            && WnfStateData != -1073741802
            && WnfStateData != -1073741807
            && (unsigned int)(WnfStateData + 2147483643) > 1
            && WnfStateData != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)BugCheckParameter2, WnfStateData, 0x3D020Eu);
          }
          NtfsRaiseStatusInternal(BugCheckParameter2, WnfStateData, 0LL, 0LL, 3998222LL);
        }
        NtfsUpdateIrpContextWithTopLevel(BugCheckParameter2, v5);
      }
      if ( BugCheckParameter2 )
      {
        NtfsPreRequestProcessingExtend(BugCheckParameter2, WnfStateData);
      }
      WnfStateData = 0;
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
  while ( WnfStateData == -1073741608 || WnfStateData == -1073741432 );
  KeLeaveCriticalRegion();
  return (unsigned int)WnfStateData;
}
