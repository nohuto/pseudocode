/*
 * XREFs of ??ACRGTypeSizes@@QEAAGH@Z @ 0x180302D98
 * Callers:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x1803088D0 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRGTypeSizes::operator[](__int64 a1, __int16 a2)
{
  __int64 v2; // rdx
  __int64 result; // rax

  v2 = a2 & 0xFFF;
  if ( (unsigned int)v2 <= 0x1F )
    return *((unsigned __int16 *)&CRGTypeSizes::m_ucTypeSizesA + v2);
  if ( (unsigned int)(v2 - 64) <= 9 )
    return *(unsigned __int16 *)&GUID_522e34a4_07f7_40a1_94d0_1bfe832efc3a.Data4[2 * v2];
  result = 4112LL;
  if ( (_DWORD)v2 != 4095 )
    return 32LL;
  return result;
}
