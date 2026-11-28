/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x180253EC4
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x180255438 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?IsVarTypeValid@@YAHG@Z @ 0x1803EDC3C (-IsVarTypeValid@@YAHG@Z.c)
 * Callees:
 *     <none>
 */

wchar_t __fastcall CRGTypeSizes::operator[](__int64 a1, __int16 a2)
{
  __int64 v2; // rdx
  wchar_t result; // ax

  v2 = a2 & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return *((_WORD *)&CRGTypeSizes::m_ucTypeSizesA + v2);
  if ( (unsigned int)(v2 - 64) <= 9 )
    return aSystemStructur_4[v2 + 32];
  result = 32;
  if ( (_DWORD)v2 == 4095 )
    return 4112;
  return result;
}
