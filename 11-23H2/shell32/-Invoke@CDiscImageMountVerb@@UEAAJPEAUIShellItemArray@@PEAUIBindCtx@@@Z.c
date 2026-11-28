/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18048E4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ @ 0x18044F4C8 (-_SelectionCount@CExecuteCommandBase@@IEAAKXZ.c)
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x18048D45C (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z @ 0x18048E560 (-InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(IUnknown **this, IUnknown *a2, struct IBindCtx *a3)
{
  int v5; // esi
  unsigned int v6; // edi
  IUnknown **i; // rbx

  IUnknown_Set(this - 1, a2);
  v5 = 0;
  v6 = 0;
  for ( i = this - 14;
        v6 < (unsigned int)CExecuteCommandBase::_SelectionCount((CExecuteCommandBase *)i);
        v5 = CDiscImageMountVerb::CheckSmartScreen(i, v6++) )
  {
    if ( v5 < 0 )
      return 0LL;
  }
  if ( v5 >= 0 )
    CDiscImageMountVerb::InvokeCommand((CDiscImageMountVerb *)i, (struct IShellItemArray *)a2);
  return 0LL;
}
