/*
 * XREFs of GetSystemDirectoryW @ 0x18006D920
 * Callers:
 *     IsValidCodePage @ 0x18003A1D0 (IsValidCodePage.c)
 *     VerFindFileW @ 0x180123BD0 (VerFindFileW.c)
 *     GetCodePageDLLPathName @ 0x180141508 (GetCodePageDLLPathName.c)
 *     ??R?$__func@V_lambda_7c31f4b771a944a04be3eb69c7761320_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x18015F570 (--R-$__func@V_lambda_7c31f4b771a944a04be3eb69c7761320_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_180376ED8 + 2 )
    return ((unsigned __int16)xmmword_180376ED8 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_180376ED8 + 1), (unsigned __int16)xmmword_180376ED8);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_180376ED8 >> 1] = 0;
  return (unsigned __int16)xmmword_180376ED8 >> 1;
}
