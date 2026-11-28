/*
 * XREFs of SHFusionLoadLibrary @ 0x18008B488
 * Callers:
 *     DelayLoadCC @ 0x18008B444 (DelayLoadCC.c)
 *     FilterSpecFromMultiSz @ 0x18068B864 (FilterSpecFromMultiSz.c)
 * Callees:
 *     SHActivateContext @ 0x18008B4EC (SHActivateContext.c)
 */

HMODULE __fastcall SHFusionLoadLibrary(LPCWSTR lpLibFileName)
{
  HMODULE Library; // rbx
  ULONG_PTR ulCookie; // [rsp+38h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( !(unsigned int)SHActivateContext(&ulCookie) )
    return 0LL;
  Library = LoadLibraryExW(lpLibFileName, 0LL, 0x4000u);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return Library;
}
