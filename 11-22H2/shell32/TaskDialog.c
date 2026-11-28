/*
 * XREFs of TaskDialog @ 0x18068CB28
 * Callers:
 *     ShowElevationPromptSuppressedError @ 0x1802A6C9C (ShowElevationPromptSuppressedError.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008E804 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall TaskDialog(
        HWND hwndOwner,
        HINSTANCE hInstance,
        PCWSTR pszWindowTitle,
        PCWSTR pszMainInstruction,
        PCWSTR pszContent,
        TASKDIALOG_COMMON_BUTTON_FLAGS dwCommonButtons,
        PCWSTR pszIcon,
        int *pnButton)
{
  __int64 (__fastcall *v8)(HWND, HINSTANCE, __int64); // rax

  v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, __int64))qword_180824D60;
  if ( qword_180824D60 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180824D60, "TaskDialog");
    v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, __int64))qword_180824D60;
  }
  if ( v8 )
    return v8(hwndOwner, hInstance, 32963LL);
  else
    return -2147467259;
}
