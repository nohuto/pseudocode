/*
 * XREFs of ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?InitializePreinstallTile@CApplicationTileInformation@@UEAAJPEBGPEAUIPropertyStore@@H@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall GenerateAppUserModelId(const unsigned __int16 *a1, const unsigned __int16 *a2, char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-138h]
  WCHAR v9[136]; // [rsp+30h] [rbp-128h] BYREF

  v8 = (int)a2;
  *a3 = 0LL;
  result = StringCchPrintfW(v9, 130LL, L"%s!%s", a1);
  if ( (int)result >= 0 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( v9[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v7, v8, a3);
  }
  return result;
}
