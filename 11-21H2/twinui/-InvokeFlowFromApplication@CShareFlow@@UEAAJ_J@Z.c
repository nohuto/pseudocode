/*
 * XREFs of ?InvokeFlowFromApplication@CShareFlow@@UEAAJ_J@Z @ 0x180395A80
 * Callers:
 *     <none>
 * Callees:
 *     ?_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180392C34 (-_BaseInvokeFlowFromApplication@CFlowBase@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CShareFlow::InvokeFlowFromApplication(CShareFlow *this, HWND a2, const struct _GUID *a3)
{
  int v3; // ebx

  v3 = CFlowBase::_BaseInvokeFlowFromApplication((CShareFlow *)((char *)this + 16), a2, a3);
  if ( v3 >= 0 && (unsigned int)WinSqmIsOptedIn() )
    WinSqmIncrementDWORD(0LL, 11241LL, 1LL);
  return (unsigned int)v3;
}
