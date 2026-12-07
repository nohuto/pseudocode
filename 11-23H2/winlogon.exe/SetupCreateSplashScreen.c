/*
 * XREFs of ?SetupCreateSplashScreen@@YAXPEAUHDESK__@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall SetupCreateSplashScreen(HDESK a1)
{
  HMODULE Library; // rax

  Library = LoadLibraryExW(L"oobe\\WinLGDep.dll", 0LL, 0);
  hLibModule = Library;
  if ( Library )
  {
    qword_1400E4E10 = (__int64)GetProcAddress(Library, "CreateSplashWindows");
    if ( qword_1400E4E10
      && (qword_1400E4E08 = (__int64 (*)(void))GetProcAddress(hLibModule, "DestroySplashWindows")) != 0LL )
    {
      ((void (__fastcall *)(HDESK))qword_1400E4E10)(a1);
    }
    else
    {
      FreeLibrary(hLibModule);
      hLibModule = 0LL;
    }
  }
}
