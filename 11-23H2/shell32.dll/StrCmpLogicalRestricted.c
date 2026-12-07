/*
 * XREFs of ?StrCmpLogicalRestricted@@YAHPEBG0@Z
 * Callers:
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z
 *     ?OnCompareCategory@CDetailCategorizer@@MEAAHKK@Z
 *     s_ComparePropInfo
 * Callees:
 *     SHRestricted
 */

int __fastcall StrCmpLogicalRestricted(PCWSTR psz1, PCWSTR psz2)
{
  if ( SHRestricted(REST_NOSTRCMPLOGICAL) )
  {
    return StrCmpIW(psz1, psz2);
  }
  else
  {
    return StrCmpLogicalW(psz1, psz2);
  }
}
