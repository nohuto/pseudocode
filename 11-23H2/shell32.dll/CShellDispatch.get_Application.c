/*
 * XREFs of ?get_Application@CShellDispatch@@UEAAJPEAPEAUIDispatch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::get_Application(CShellDispatch *this, struct IDispatch **a2)
{
  if ( a2 )
  {
    return QISearch(this, &stru_1806E33C0, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
  }
  else
  {
    return -2147024809;
  }
}
