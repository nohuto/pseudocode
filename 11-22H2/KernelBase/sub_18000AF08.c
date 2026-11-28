/*
 * XREFs of sub_18000AF08 @ 0x18000AF08
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_1800A8F40 @ 0x1800A8F40 (sub_1800A8F40.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     sub_18016492C @ 0x18016492C (sub_18016492C.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

__int64 __fastcall sub_18000AF08(HKEY *a1, const WCHAR *a2, __int64 a3, HKEY *a4)
{
  __int64 result; // rax

  if ( (unsigned __int64)*a4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*a4);
  *a4 = 0LL;
  result = RegOpenKeyExInternalW(*a1, a2, (__int64)a4, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
