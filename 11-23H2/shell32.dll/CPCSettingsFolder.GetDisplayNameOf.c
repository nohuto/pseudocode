/*
 * XREFs of ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetString@CPropVariant@@QEBAPEBGXZ
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CPCSettingsFolder::GetDisplayNameOf(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  const PROPERTYKEY *v7; // rdx
  int PropertyFromIDList; // ebx
  const WCHAR *String; // rax
  int v10; // r9d
  struct _ITEMID_CHILD *v12; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-40h] BYREF

  v12 = a2;
  memset_0(a4, 0, sizeof(struct _STRRET));
  pvar.vt = 0;
  v7 = &PKEY_ParsingPath;
  if ( (a3 & 0x8000) == 0 )
  {
    v7 = &PKEY_ItemNameDisplay;
  }
  PropertyFromIDList = CItemIDFactory<PCSETTINGIDL,2226236028>::GetPropertyFromIDList(
                         (unsigned __int16 *)a2,
                         (__int64)v7,
                         &pvar);
  if ( PropertyFromIDList < 0 )
  {
    if ( (unsigned int)IsSelf(1, &v12) )
    {
      PropertyFromIDList = v10;
    }
  }
  else
  {
    String = CPropVariant::GetString((CPropVariant *)&pvar);
    a4->uType = 0;
    PropertyFromIDList = SHStrDupW(String, &a4->pOleStr);
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropertyFromIDList;
}
