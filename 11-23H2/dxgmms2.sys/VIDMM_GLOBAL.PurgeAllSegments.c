/*
 * XREFs of ?PurgeAllSegments@VIDMM_GLOBAL@@QEAAXU_VIDMM_PURGE_FLAGS@@PEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     VidMmPurgeAllSegments
 * Callees:
 *     ?AddData@VIDMM_PURGE_TELEMETRY@@QEAAX_K0@Z
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     ?QueueSystemCommandAndWait@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N@Z
 *     __security_check_cookie
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_GLOBAL::PurgeAllSegments(_DWORD *a1, unsigned int a2, __int64 a3)
{
  char v6; // bp
  ULONG LowPart; // edi
  int v8; // eax
  ULONG TimeIncrement; // eax
  _QWORD v10[12]; // [rsp+30h] [rbp-A8h] BYREF
  unsigned __int64 v11[2]; // [rsp+90h] [rbp-48h] BYREF

  if ( a1[10042] )
  {
    v6 = 0;
    LowPart = 0;
    if ( (a2 & 0x26) != 0 )
    {
      LowPart = SharedUserData.TickCount.LowPart;
      v6 = 1;
    }
    *(_OWORD *)v11 = 0LL;
    memset(v10, 0, 0x58uLL);
    v10[7] = v11;
    v10[0] = -4294967194LL;
    LODWORD(v10[5]) = a2;
    v10[6] = a3;
    v8 = VIDMM_GLOBAL::QueueSystemCommandAndWait((VIDMM_GLOBAL *)a1, (struct _VIDMM_SYSTEM_COMMAND *)v10, 1);
    if ( v8 < 0 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 23LL, v8, (__int64)a1, 0LL);
    }
    if ( v6 )
    {
      if ( v11[0] )
      {
        TimeIncrement = KeQueryTimeIncrement();
        VIDMM_PURGE_TELEMETRY::AddData(
          (VIDMM_PURGE_TELEMETRY *)(a1 + 10312),
          v11[0],
          (SharedUserData.TickCount.LowPart - LowPart) * TimeIncrement);
      }
    }
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(0);
  }
  else
  {
    WdLogSingleEntry3(3LL, (__int64)a1, a2, a3);
  }
}
