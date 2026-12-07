/*
 * XREFs of ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z
 *     ?InvokeCommand@CDiscImageMountVerb@@AEAAJPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CDiscImageMountVerb::Invoke(IUnknown **this, IUnknown *a2, struct IBindCtx *a3)
{
  int v5; // esi
  unsigned int v6; // edi
  CDiscImageMountVerb *i; // rbx
  __int64 v8; // r8

  IUnknown_Set(this - 1, a2);
  v5 = 0;
  v6 = 0;
  for ( i = (CDiscImageMountVerb *)(this - 14);
        v6 < (unsigned int)CExecuteCommandBase::_SelectionCount(i);
        v5 = CDiscImageMountVerb::CheckSmartScreen(i, v6++) )
  {
    if ( v5 < 0 )
    {
      return 0LL;
    }
  }
  if ( v5 >= 0 )
  {
    CDiscImageMountVerb::InvokeCommand(i, (struct IShellItemArray *)a2, v8);
  }
  return 0LL;
}
