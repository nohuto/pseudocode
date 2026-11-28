/*
 * XREFs of MessageBoxHelper::TaskDialogIndirectScaled_1 @ 0x18011E8EC
 * Callers:
 *     ?_ShowElevationDialog@CMtPtLocal@@AEAAJXZ @ 0x1804462F8 (-_ShowElevationDialog@CMtPtLocal@@AEAAJXZ.c)
 *     ?_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z @ 0x18047A664 (-_ShowElevationDialog@CFilePropSheetPage@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowElevationDialog@@YAJPEAUHWND__@@@Z @ 0x1805A6834 (-_ShowElevationDialog@@YAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DCC20 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     TaskDialogIndirect @ 0x18068CBC4 (TaskDialogIndirect.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::TaskDialogIndirectScaled_1(
        TASKDIALOGCONFIG *pTaskConfig,
        int *pnButton,
        int *pnRadioButton)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HMODULE v11; // [rsp+30h] [rbp-28h] BYREF

  LibraryW = LoadLibraryW(L"comctl32.dll");
  v11 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "TaskDialogInternal")) != 0LL )
    v8 = ((__int64 (__fastcall *)(TASKDIALOGCONFIG *, __int64, int *, int *, _QWORD))ProcAddress)(
           pTaskConfig,
           1LL,
           pnButton,
           pnRadioButton,
           0LL);
  else
    v8 = TaskDialogIndirect(pTaskConfig, pnButton, pnRadioButton, 0LL);
  v9 = v8;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v11);
  return v9;
}
