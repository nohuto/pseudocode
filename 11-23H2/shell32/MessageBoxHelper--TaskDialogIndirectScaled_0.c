/*
 * XREFs of MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x1801159A4
 * Callers:
 *     TestHook_SimpleShellMessageBox @ 0x1803353B0 (TestHook_SimpleShellMessageBox.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x18038C2DC (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180426C1C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x1804273B4 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_ShowShutdownError@CProgressDialogUI@@AEAAJXZ @ 0x1804D2A90 (-_ShowShutdownError@CProgressDialogUI@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     TaskDialogIndirect @ 0x18068C184 (TaskDialogIndirect.c)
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
    v4 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, _QWORD))ProcAddress)(pTaskConfig, 1LL, 0LL);
  else
    v4 = TaskDialogIndirect(pTaskConfig, 0LL, 0LL, 0LL);
  v5 = v4;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v7);
  return v5;
}
