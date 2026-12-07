/*
 * XREFs of ?OnPointerCursorOperation@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?RenderCursor@@YAXAEBUtagPOINTERCURSORDATA@@@Z
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     ?xxxRestoreMouseCursors@Feedback@@YAXXZ
 *     ?xxxSwitchCursors@@YAXHH@Z
 *     TransitionCursorSuppressionState
 */

void OnPointerCursorOperation(void)
{
  signed __int32 v0; // eax
  signed __int32 v1; // ett
  __int16 v2; // bx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  const struct tagPOINTERCURSORDATA *v10; // rbx
  Feedback *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  BOOL v16; // ecx
  int v17; // edx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 *v27; // [rsp+30h] [rbp+8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v27, "PointerCursorOperation", 0LL);
  _m_prefetchw(&Feedback::gdwPointerCursorOps);
  v0 = Feedback::gdwPointerCursorOps;
  do
  {
    v1 = v0;
    v0 = _InterlockedCompareExchange((volatile signed __int32 *)&Feedback::gdwPointerCursorOps, 0, v0);
  }
  while ( v1 != v0 );
  v2 = v0;
  if ( (v0 & 1) != 0 )
  {
    EnterCrit(1LL, 0LL);
    Feedback::xxxRestoreMouseCursors(v11);
    UserSessionSwitchLeaveCrit(v13, v12, v14, v15);
  }
  if ( (v2 & 0x700) != 0 )
  {
    EnterCrit(1LL, 0LL);
    if ( (v2 & 0x100) != 0 )
    {
      v16 = 1;
      v17 = 1;
    }
    else
    {
      v16 = (v2 & 0x400) != 0;
      v17 = 0;
    }
    xxxSwitchCursors(v16, v17);
    Feedback::gfInRange = 0;
    UserSessionSwitchLeaveCrit(v19, v18, v20, v21);
  }
  if ( (v2 & 2) != 0 )
  {
    EnterCrit(1LL, 0LL);
    if ( gCursorSuppressionState == 4 )
    {
      v26 = 8LL;
    }
    else if ( gCursorSuppressionState == 5 )
    {
      v26 = 1LL;
    }
    else
    {
      v25 = (unsigned int)(gCursorSuppressionState - 6);
      if ( gCursorSuppressionState == 6 )
      {
        v26 = 2LL;
      }
      else
      {
        if ( gCursorSuppressionState != 7 )
        {
LABEL_25:
          UserSessionSwitchLeaveCrit(v25, v22, v23, v24);
          goto LABEL_7;
        }
        v26 = 3LL;
      }
    }
    TransitionCursorSuppressionState(v26, 0LL);
    goto LABEL_25;
  }
LABEL_7:
  if ( (v2 & 4) != 0 )
  {
    EnterCrit(1LL, 0LL);
    xxxEnsureAllDpiCursors(v4, v3, v5);
    UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  }
  v10 = (const struct tagPOINTERCURSORDATA *)_InterlockedExchange64((volatile __int64 *)&Feedback::gppcdLatest, 0LL);
  if ( v10 )
  {
    RenderCursor(v10);
    _InterlockedCompareExchange64(
      (volatile signed __int64 *)&(&Feedback::gppcdFree)[(v10 - (const struct tagPOINTERCURSORDATA *)&Feedback::gpcd)
                                                       / 0xCuLL],
      (signed __int64)v10,
      0LL);
  }
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v27);
}
