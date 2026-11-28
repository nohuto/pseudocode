/*
 * XREFs of ?GetPendingItem@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18032E4A0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 */

HRESULT __fastcall CExplorerBrowser::GetPendingItem(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax
  const ITEMIDLIST *v4; // rcx

  *a3 = 0LL;
  result = -2147467259;
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 37);
  if ( v4 )
    return SHCreateItemFromIDList(v4, a2, a3);
  return result;
}
