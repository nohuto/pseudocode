/*
 * XREFs of ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z
 * Callers:
 *     CreateTryHarderPinnedLibrary
 * Callees:
 *     ?Init@CTryHarderItem@@QEAAJW4TRYHARDERSCOPES@@IPEBG11PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     __security_check_cookie
 *     SHGetIDListFromObject
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::Init(
        IUnknown **this,
        IUnknown *a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  HRESULT v9; // ebx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF

  IUnknown_Set(this + 9, a2);
  v9 = SHGetIDListFromObject(a2, &ppidl);
  if ( v9 >= 0 )
  {
    v9 = CTryHarderItem::Init((__int64)this, 7, a3, a4, a4, a5, (struct _ITEMIDLIST_RELATIVE *)ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v9;
}
