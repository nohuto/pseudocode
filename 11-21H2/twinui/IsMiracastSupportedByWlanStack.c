/*
 * XREFs of IsMiracastSupportedByWlanStack @ 0x1803FB6AC
 * Callers:
 *     ?IsMiracastSupported@@YA_NXZ @ 0x1803FB644 (-IsMiracastSupported@@YA_NXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

bool IsMiracastSupportedByWlanStack()
{
  bool v0; // bl
  HMODULE Library; // rax
  HMODULE v2; // rdi
  unsigned int (*ProcAddress)(void); // rax

  v0 = 0;
  Library = LoadLibraryExW(L"WiFiDisplay.dll", 0LL, 0x800u);
  v2 = Library;
  if ( Library )
  {
    ProcAddress = (unsigned int (*)(void))GetProcAddress(Library, "IsMiracastSupportedByWlan");
    if ( ProcAddress )
      v0 = ProcAddress() != 0;
    FreeLibrary(v2);
  }
  return v0;
}
