/*
 * XREFs of ?InstallNewAppxThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801556A4
 * Callers:
 *     ?OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x180155FB0 (-OnThemePackageInstalled@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VThemeExt.c)
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801596BC (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180228164 (-FindAllThemes@ThemeAppModelWrapper@@QEAAJPEAPEAU-$IVectorView@PEAVAppExtension@StateRepository@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::InstallNewAppxThemes(HANDLE *this)
{
  int AllThemes; // edi
  __int64 v3; // rdx
  HANDLE v5; // rcx
  __int64 *v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rcx
  HANDLE v9; // rsi
  const char *v10; // r9
  unsigned int LastError; // ebx
  __int64 v12; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v14; // [rsp+40h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 42) && this[2] )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, this + 2, &v14);
  AllThemes = *((_DWORD *)this + 40);
  if ( AllThemes < 0 )
  {
    v3 = 1090LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)AllThemes);
    return (unsigned int)AllThemes;
  }
  v5 = this[113];
  if ( v5 )
  {
    this[113] = 0LL;
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v5 + 16LL))(v5);
  }
  AllThemes = ThemeAppModelWrapper::FindAllThemes(this + 101, this + 113);
  if ( AllThemes < 0 )
  {
    v3 = 1091LL;
    goto LABEL_6;
  }
  v6 = (__int64 *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0LL;
    v8 = *v6;
    v9 = this[25];
    if ( (HANDLE)*v6 != v9 )
    {
      if ( v9 )
      {
        (*(void (__fastcall **)(HANDLE))(*(_QWORD *)v9 + 8LL))(this[25]);
        v8 = *v7;
      }
      *v7 = (__int64)v9;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v7[1] = (__int64)this[27];
    if ( SHCreateThread(SystemSettings::Personalization::STAThreadProc, v7, 0x4000u, 0LL) )
      return 0LL;
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x44A,
                  (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
                  v10);
    v12 = *v7;
    if ( *v7 )
    {
      *v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    operator delete(v7);
  }
  else
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x447,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)0x8007000ELL);
  }
  return LastError;
}
