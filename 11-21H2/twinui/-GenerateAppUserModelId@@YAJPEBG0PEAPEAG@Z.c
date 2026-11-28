/*
 * XREFs of ?GenerateAppUserModelId@@YAJPEBG0PEAPEAG@Z @ 0x1803FF798
 * Callers:
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x1801CA810 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x1802AEE20 (-GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStat.c)
 *     ?RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z @ 0x1802AF2C0 (-RemoveAccessForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1802AF420 (-RequestAccessForApplicationAsync@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperati.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall GenerateAppUserModelId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  void *v6; // rcx
  unsigned __int64 v7; // r9
  unsigned __int16 v9[136]; // [rsp+30h] [rbp-128h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v9, 130LL, L"%s!%s", a1);
  if ( (int)result >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v9[v7] );
    return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v9, v7, (__int64)a2, (void **)a3);
  }
  return result;
}
