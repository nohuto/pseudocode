/*
 * XREFs of GetSystemDirectoryW @ 0x18006E300
 * Callers:
 *     IsValidCodePage @ 0x180051940 (IsValidCodePage.c)
 *     VerFindFileW @ 0x1800F6190 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x18010E7F4 (GetCodePageDLLPathName.c)
 *     ??R?$__func@V_lambda_7c31f4b771a944a04be3eb69c7761320_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180130DA0 (--R-$__func@V_lambda_7c31f4b771a944a04be3eb69c7761320_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180338E38 + 2 )
    return ((unsigned __int16)xmmword_180338E38 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180338E38 + 1), (unsigned __int16)xmmword_180338E38);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_180338E38 >> 1] = 0;
  return (unsigned __int16)xmmword_180338E38 >> 1;
}
