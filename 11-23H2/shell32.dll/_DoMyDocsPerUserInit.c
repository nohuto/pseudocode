/*
 * XREFs of ?_DoMyDocsPerUserInit@@YAXXZ
 * Callers:
 *     DllInstall
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
    {
      ProcAddress();
    }
    FreeLibrary(v1);
  }
}
