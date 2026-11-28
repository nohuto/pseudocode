/*
 * XREFs of ?_InitCustomEvent@CAutoPlayParams@@AEAA_NPEBG0@Z @ 0x18030BBCC
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180308C04 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

char __fastcall CAutoPlayParams::_InitCustomEvent(char **this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char v5; // di
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  __int64 nSize; // [rsp+20h] [rbp-448h]
  WCHAR ReturnedString[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  memset_0(pszPathOut, 0, 0x208uLL);
  v5 = 0;
  if ( PathCchCombine(pszPathOut, 0x104uLL, a2, L"autorun.inf") >= 0 )
  {
    memset_0(ReturnedString, 0, 0x208uLL);
    GetPrivateProfileStringW(L"AutoRun", L"CustomEvent", &pszStart, ReturnedString, 0x104u, pszPathOut);
    if ( ReturnedString[0] )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( ReturnedString[v7] );
      return (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)ReturnedString, v6, ReturnedString, v7, nSize, this + 4) >= 0;
    }
  }
  return v5;
}
