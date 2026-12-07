/*
 * XREFs of SHFusionLoadLibrary
 * Callers:
 *     DelayLoadCC
 *     FilterSpecFromMultiSz
 * Callees:
 *     SHActivateContext
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !SHActivateContext(&ulCookie) )
  {
    return 0LL;
  }
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  if ( ulCookie )
  {
    DeactivateActCtx(0, ulCookie);
  }
  return Library;
}
