/*
 * XREFs of NtfsRestartVolume
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     __security_check_cookie
 *     AnalysisPass
 *     InitializeRestartState
 *     LfsResetUndoTotal
 *     memset
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     OpenAttributesForRestart
 *     RedoPass
 *     ReleaseRestartState
 *     UndoPass
 */

char __fastcall NtfsRestartVolume(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  char v6; // di
  void *v8; // [rsp+38h] [rbp-130h] BYREF
  LARGE_INTEGER v9; // [rsp+40h] [rbp-128h] BYREF
  LARGE_INTEGER v10[3]; // [rsp+48h] [rbp-120h] BYREF
  _BYTE v11[224]; // [rsp+60h] [rbp-108h] BYREF

  v10[1].QuadPart = a2;
  v6 = 0;
  v9.QuadPart = 0LL;
  v10[0].QuadPart = 0LL;
  v8 = 0LL;
  memset(v11, 0, sizeof(v11));
  InitializeRestartState((__int64)a1, a2, (__int64)v11, &v8, &v9, a3);
  if ( v9.QuadPart )
  {
    if ( !NtfsDisableRestart && (*(_DWORD *)(a2 + 4) & 0x20000000) == 0 )
    {
      AnalysisPass(a1, a2, v9.QuadPart, (_ERESOURCE *)v11, v10);
    }
    if ( *(_WORD *)(*(_QWORD *)&v11[208] + 4LL) || *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
      {
        LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1E0159u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC00000A2, 0LL, 0LL, 1966425LL);
      }
      v6 = 1;
      if ( *(_DWORD *)(a2 + 4892) < 2u )
      {
        OpenAttributesForRestart((__int64)a1, a2, (__int64)v11);
      }
      RedoPass((__int64)a1, a2, v10[0].QuadPart, (__int64)v11);
      UndoPass(a1, a2);
    }
  }
  LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2, 8304);
  ReleaseRestartState(a2, (_ERESOURCE *)v11, v8, 1);
  return v6;
}
