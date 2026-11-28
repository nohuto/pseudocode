/*
 * XREFs of TaskDialog @ 0x1805DF200
 * Callers:
 *     ShowElevationPromptSuppressedError @ 0x18026429C (ShowElevationPromptSuppressedError.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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

  v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, __int64))qword_180755D98;
  if ( qword_180755D98 == -1 )
  {
    GetProcFromComCtl32(&qword_180755D98, "TaskDialog");
    v8 = (__int64 (__fastcall *)(HWND, HINSTANCE, __int64))qword_180755D98;
  }
  if ( v8 )
    return v8(hwndOwner, hInstance, 32963LL);
  else
    return -2147467259;
}
