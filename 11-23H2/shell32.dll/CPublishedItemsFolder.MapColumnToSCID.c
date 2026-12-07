/*
 * XREFs of ?MapColumnToSCID@CPublishedItemsFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureMetadataList@CPublishedItemsFolder@@AEAAJXZ
 *     ?MapColumnToSCIDFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@IPEAU_tagpropertykey@@@Z
 */

__int64 __fastcall CPublishedItemsFolder::MapColumnToSCID(
        struct IPropertyDescriptionList **this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  __int64 result; // rax

  result = CPublishedItemsFolder::_EnsureMetadataList((CPublishedItemsFolder *)(this - 10));
  if ( (int)result >= 0 )
  {
    return MapColumnToSCIDFromPropertyDescriptionList(this[19], a2, a3);
  }
  return result;
}
