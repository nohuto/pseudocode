/*
 * XREFs of CCtrlMouseWheelHandler_CreateInstance @ 0x180433DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCtrlMouseWheelHandler_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  if ( a1 )
    return 2147746064LL;
  else
    return CTRefBase<CCtrlMouseWheelHandler,IDispatch,CTRefBase_NoModuleLifetimePolicy>::CreateInstance(a2, a3);
}
