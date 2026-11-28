/*
 * XREFs of ?StrCmpLogicalRestricted@@YAHPEBG0@Z @ 0x18025AE60
 * Callers:
 *     ?OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z @ 0x18028B8A0 (-OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z.c)
 *     s_ComparePropInfo @ 0x1804BB5D0 (s_ComparePropInfo.c)
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z @ 0x1804E0EB4 (-CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_.c)
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 */

int __fastcall StrCmpLogicalRestricted(PCWSTR psz1, PCWSTR psz2)
{
  if ( SHRestricted(REST_NOSTRCMPLOGICAL) )
    return StrCmpIW(psz1, psz2);
  else
    return StrCmpLogicalW(psz1, psz2);
}
