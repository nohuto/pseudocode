/*
 * XREFs of ?RuntimeClassInitialize@ThemeExtensionPackageEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x18022EA1C
 * Callers:
 *     ??$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@012@$$QEAPEAUHSTRING__@@1@Z @ 0x180226A00 (--$MakeAndInitialize@VThemeExtensionPackageEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Micro.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ThemeExtensionPackageEventArgs::RuntimeClassInitialize(HSTRING *this, HSTRING a2, HSTRING a3)
{
  HSTRING *v3; // rbx
  HRESULT v7; // ebx
  __int64 v8; // rdx
  HSTRING *v10; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = this + 8;
  if ( !a2 || a2 != *v3 )
  {
    WindowsDeleteString(*v3);
    *v3 = 0LL;
    v7 = WindowsDuplicateString(a2, v3);
    if ( v7 < 0 )
    {
      v8 = 12LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeextensionpackageeventargs.cpp",
        (const char *)(unsigned int)v7);
      return (unsigned int)v7;
    }
  }
  v10 = this + 9;
  if ( !a3 || a3 != *v10 )
  {
    WindowsDeleteString(*v10);
    *v10 = 0LL;
    v7 = WindowsDuplicateString(a3, this + 9);
    if ( v7 < 0 )
    {
      v8 = 13LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
