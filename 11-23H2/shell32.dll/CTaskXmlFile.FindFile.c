/*
 * XREFs of ?FindFile@CTaskXmlFile@@SAHPEBV1@0_J@Z
 * Callers:
 *     ?Search@?$CDSA_Base@VCTaskXmlFile@@@@QEBAHPEBVCTaskXmlFile@@HP6AH00_J@Z1I@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CTaskXmlFile::FindFile(const struct CTaskXmlFile *a1, const WCHAR *a2, const WCHAR *a3)
{
  return (unsigned int)(CompareStringOrdinal(a2, -1, a3, -1, 1) - 2);
}
