/*
 * XREFs of MonitorRebuildMonitorModeListCache
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?DmmGetNextVideoPresentTarget@@YAJQEAXIPEAI@Z
 *     ?RebuildMonitorModeListCacheHelper@@YAJPEAVDXGADAPTER@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 */

__int64 __fastcall MonitorRebuildMonitorModeListCache(
        struct DXGADAPTER *a1,
        unsigned int a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  unsigned int i; // edx
  int NextVideoPresentTarget; // eax
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v5 = WdLogNewEntry5_WdTrace(a1);
  v6 = 0;
  *(_QWORD *)(v5 + 24) = a1;
  *(_QWORD *)(v5 + 32) = 4294967293LL;
  if ( a1 )
  {
    if ( *((_QWORD *)a1 + 365) )
    {
      v10 = 0;
      for ( i = -1; ; i = v10 )
      {
        NextVideoPresentTarget = DmmGetNextVideoPresentTarget(a1, i, &v10);
        if ( NextVideoPresentTarget < 0 )
        {
          break;
        }
        RebuildMonitorModeListCacheHelper(a1, v10, a3);
      }
      if ( NextVideoPresentTarget != -1073741275 )
      {
        return (unsigned int)NextVideoPresentTarget;
      }
    }
    return v6;
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3221225485LL;
  }
}
