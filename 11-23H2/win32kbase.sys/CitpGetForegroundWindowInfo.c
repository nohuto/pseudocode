/*
 * XREFs of ?CitpGetForegroundWindowInfo@@YAHPEAU_CIT_WINDOW_INFO@@PEAUtagPROCESSINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?CitpSetForegroundProcess@@YAHPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CitpGetForegroundWindowInfo(
        struct _CIT_WINDOW_INFO *a1,
        struct tagPROCESSINFO *a2,
        struct tagWND *a3)
{
  __int64 v6; // rbx

  if ( !qword_1C028D870 )
  {
    return 0LL;
  }
  if ( (int)qword_1C028D870() < 0 )
  {
    return 0LL;
  }
  if ( !a3 )
  {
    if ( !gptiForeground )
    {
      return 0LL;
    }
    if ( *((struct tagPROCESSINFO **)gptiForeground + 54) != a2 )
    {
      return 0LL;
    }
    v6 = *((_QWORD *)gptiForeground + 55);
    if ( !v6 )
    {
      return 0LL;
    }
    a3 = *(struct tagWND **)(v6 + 128);
    if ( !a3 )
    {
      return 0LL;
    }
  }
  if ( qword_1C028D878 )
  {
    qword_1C028D878(a3, a1);
  }
  return 1LL;
}
