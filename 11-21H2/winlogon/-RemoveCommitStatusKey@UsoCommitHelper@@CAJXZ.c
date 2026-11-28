/*
 * XREFs of ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x140035544
 * Callers:
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z @ 0x1400355A8 (-IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x140095FA8 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140014218 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400710B8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 UsoCommitHelper::RemoveCommitStatusKey(void)
{
  unsigned int v0; // ebx
  unsigned __int32 v1; // eax
  const char *v2; // r9
  __int64 v4; // rdx
  unsigned __int32 v5; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY v8; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  v8 = 0LL;
  v1 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0x2001Fu, &v8);
  v2 = (const char *)v1;
  if ( v1 - 2 > 1 )
  {
    if ( v1 )
    {
      v4 = 195LL;
    }
    else
    {
      v5 = RegDeleteKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0);
      if ( v5 - 2 <= 1 || !v5 )
        goto LABEL_2;
      v2 = (const char *)v5;
      v4 = 208LL;
    }
    v0 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v4,
           (unsigned int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
           v2,
           phkResult);
  }
LABEL_2:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v8);
  return v0;
}
