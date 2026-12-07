/*
 * XREFs of ?GetDetailsOf@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ
 *     ?DetailsOfFromDetailsEx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?GetDetailsOfFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_SHELLDETAILS@@@Z
 */

__int64 __fastcall CPublishedItemsFolder::GetDetailsOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  struct IPropertyDescriptionList **v4; // r14
  __int64 result; // rax

  v4 = (struct IPropertyDescriptionList **)(this - 80);
  result = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 80));
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      return DetailsOfFromDetailsEx((struct IShellFolder2 *)(this & -(__int64)(v4 != 0LL)), a2, a3, a4);
    }
    else
    {
      return GetDetailsOfFromPropertyDescriptionList(*(struct IPropertyDescriptionList **)(this + 152), a3, a4);
    }
  }
  return result;
}
