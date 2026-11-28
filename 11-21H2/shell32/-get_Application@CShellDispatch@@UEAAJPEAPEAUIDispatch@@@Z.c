/*
 * XREFs of ?get_Application@CShellDispatch@@UEAAJPEAPEAUIDispatch@@@Z @ 0x1805B33C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::get_Application(CShellDispatch *this, struct IDispatch **a2)
{
  if ( a2 )
    return QISearch(this, &stru_180625610, &GUID_00020400_0000_0000_c000_000000000046, (void **)a2);
  else
    return -2147024809;
}
