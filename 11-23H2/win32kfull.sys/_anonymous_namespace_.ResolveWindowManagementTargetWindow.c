/*
 * XREFs of _anonymous_namespace_::ResolveWindowManagementTargetWindow
 * Callers:
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 * Callees:
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 */

struct tagWND *__fastcall anonymous_namespace_::ResolveWindowManagementTargetWindow(int a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  MOVESIZEDATA *v4; // rcx

  v1 = 0LL;
  v2 = *(_QWORD *)(gptiCurrent + 464LL);
  if ( !v2 || !*(_QWORD *)(v2 + 288) )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    return *(struct tagWND **)(v2 + 328);
  }
  if ( a1 == 1 )
  {
    v4 = *(MOVESIZEDATA **)(gptiCurrent + 680LL);
    if ( v4 )
    {
      return MOVESIZEDATA::SHData_GetCustomDockTargetWindow(v4);
    }
  }
  return (struct tagWND *)v1;
}
