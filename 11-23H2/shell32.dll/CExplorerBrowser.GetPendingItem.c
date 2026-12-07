/*
 * XREFs of ?GetPendingItem@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList
 */

HRESULT __fastcall CExplorerBrowser::GetPendingItem(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  const ITEMIDLIST *v4; // rcx

  *a3 = 0LL;
  result = -2147467259;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 37);
  if ( v4 )
  {
    return SHCreateItemFromIDList(v4, a2, a3);
  }
  return result;
}
