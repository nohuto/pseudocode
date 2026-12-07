/*
 * XREFs of MessageBoxHelper::TaskDialogIndirectScaled_0
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z
 *     TestHook_SimpleShellMessageBox
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     TaskDialogIndirect
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::TaskDialogIndirectScaled_0(TASKDIALOGCONFIG *pTaskConfig)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  HMODULE v7; // [rsp+30h] [rbp-18h] BYREF

  LibraryW = LoadLibraryW(L"comctl32.dll");
  v7 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
  {
    v4 = ProcAddress(pTaskConfig, 1LL, 0LL);
  }
  else
  {
    v4 = TaskDialogIndirect(pTaskConfig, 0LL, 0LL, 0LL);
  }
  v5 = v4;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v7);
  return v5;
}
