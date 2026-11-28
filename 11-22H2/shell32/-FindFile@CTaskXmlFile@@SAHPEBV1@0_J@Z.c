/*
 * XREFs of ?FindFile@CTaskXmlFile@@SAHPEBV1@0_J@Z @ 0x1805428A0
 * Callers:
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z @ 0x180542AE0 (-Search@-$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskXmlFile::FindFile(const struct CTaskXmlFile *a1, const WCHAR *a2, const WCHAR *a3)
{
  return (unsigned int)(CompareStringOrdinal(a2, -1, a3, -1, 1) - 2);
}
