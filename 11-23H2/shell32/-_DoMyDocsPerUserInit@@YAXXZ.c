/*
 * XREFs of ?_DoMyDocsPerUserInit@@YAXXZ @ 0x1802F9410
 * Callers:
 *     DllInstall @ 0x1802F9A30 (DllInstall.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void _DoMyDocsPerUserInit(void)
{
  HMODULE LibraryW; // rax
  HMODULE v1; // rbx
  void (*ProcAddress)(void); // rax

  LibraryW = LoadLibraryW(L"mydocs.dll");
  v1 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = (void (*)(void))GetProcAddress(LibraryW, "PerUserInit");
    if ( ProcAddress )
      ProcAddress();
    FreeLibrary(v1);
  }
}
