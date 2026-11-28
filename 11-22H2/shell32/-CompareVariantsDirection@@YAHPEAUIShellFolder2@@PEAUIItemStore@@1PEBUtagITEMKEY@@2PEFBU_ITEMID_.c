/*
 * XREFs of ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x18057A8DC
 * Callers:
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18057AE00 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?StrCmpLogicalRestricted@@YAHPEBG0@Z @ 0x18029CCEC (-StrCmpLogicalRestricted@@YAHPEBG0@Z.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804925E0 (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 */

__int64 __fastcall CompareVariantsDirection(
        struct IShellFolder *a1,
        struct IItemStore *a2,
        struct IItemStore *a3,
        const struct tagITEMKEY *a4,
        const struct tagITEMKEY *a5,
        const ITEMIDLIST *a6,
        const ITEMIDLIST *a7,
        PROPERTYKEY *propkey,
        int a9,
        struct IViewStateInfo *a10,
        int a11)
{
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v16; // [rsp+28h] [rbp-D8h]
  __int64 v17; // [rsp+28h] [rbp-D8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+40h] [rbp-C0h]
  PROPVARIANT propvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT propvar2; // [rsp+68h] [rbp-98h] BYREF
  WCHAR psz2[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszText[264]; // [rsp+290h] [rbp+190h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  ItemStore_GetProperty(a2, a4, &propkey->fmtid, 0, (__int64)a10, v16, a1, a6, v18, &propvar);
  memset(&propvar2, 0, sizeof(propvar2));
  ItemStore_GetProperty(a3, a5, &propkey->fmtid, 0, (__int64)a10, v17, a1, a7, v19, &propvar2);
  if ( a11 )
  {
    PSFormatForDisplay(propkey, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
    PSFormatForDisplay(propkey, &propvar2, PDFF_DEFAULT, psz2, 0x104u);
    v13 = StrCmpLogicalRestricted(pwszText, psz2);
  }
  else
  {
    v13 = PropVariantCompareEx(&propvar, &propvar2, PVCU_DEFAULT, 0);
  }
  v14 = -v13;
  if ( a9 != -1 )
    v14 = v13;
  PropVariantClear(&propvar);
  PropVariantClear(&propvar2);
  return v14;
}
