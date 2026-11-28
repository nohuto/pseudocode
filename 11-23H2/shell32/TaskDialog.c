/*
 * XREFs of TaskDialog @ 0x18068C0E8
 * Callers:
 *     ShowElevationPromptSuppressedError @ 0x1802A6AFC (ShowElevationPromptSuppressedError.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CA228 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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

  v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, __int64))qword_180824DA0;
  if ( qword_180824DA0 == -1 )
  {
    GetProcFromComCtl32(&qword_180824DA0, "TaskDialog");
    v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, __int64))qword_180824DA0;
  }
  if ( v8 )
    return v8(hwndOwner, hInstance, 32963LL);
  else
    return -2147467259;
}
