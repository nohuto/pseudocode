/*
 * XREFs of ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z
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
  unsigned __int16 v9[136]; // [rsp+30h] [rbp-128h] BYREF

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
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v7, (__int64)a2, a3);
  }
  return result;
}
