/*
 * XREFs of ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x18035EC04
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x18035BD54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     IsPathSafeForAutoplay @ 0x18010E830 (IsPathSafeForAutoplay.c)
 */

bool __fastcall CAutoPlayParams::_InitCustomEvent(char **this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  bool v5; // di
  BOOL v6; // eax
  __int64 v7; // rdx
  unsigned __int64 v8; // r9
  __int64 nSize; // [rsp+20h] [rbp-448h]
  WCHAR ReturnedString[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  v5 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf") < 0 )
  {
LABEL_7:
    LOBYTE(v6) = v5;
    return v6;
  }
  v6 = IsPathSafeForAutoplay(pszPathOut);
  if ( v6 )
  {
    memset_0(ReturnedString, 0, 0x208uLL);
    GetPrivateProfileStringW(L"AutoRun", L"CustomEvent", &pszStart, ReturnedString, 0x104u, pszPathOut);
    if ( ReturnedString[0] )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( ReturnedString[v8] );
      v5 = (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)ReturnedString, v7, ReturnedString, v8, nSize, this + 4) >= 0;
    }
    goto LABEL_7;
  }
  return v6;
}
