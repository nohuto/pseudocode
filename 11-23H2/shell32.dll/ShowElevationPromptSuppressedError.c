/*
 * XREFs of ShowElevationPromptSuppressedError
 * Callers:
 *     ?_DiskToolsCommand@@YAHPEAUDRIVEPROPSHEETPAGE@@_K_J@Z
 *     ?MountThreadProc@@YAKPEAX@Z
 * Callees:
 *     ?get@Shell32Instance@@QEAAPEAUHINSTANCE__@@XZ
 *     __security_check_cookie
 *     TaskDialog
 */

// Hidden C++ exception states: #wind=1
DWORD __fastcall ShowElevationPromptSuppressedError(HWND hwndOwner)
{
  DWORD result; // eax
  HINSTANCE v3; // rax
  PCWSTR v4; // r8
  PCWSTR v5; // r9
  TASKDIALOG_COMMON_BUTTON_FLAGS nSize; // [rsp+28h] [rbp-250h]
  const WCHAR *v7; // [rsp+30h] [rbp-248h]
  int *v8; // [rsp+38h] [rbp-240h]
  HMODULE hLibModule[2]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-228h] BYREF

  result = FormatMessageW(0x1000u, 0LL, 0x4ECu, 0x400u, Buffer, 0x104u, 0LL);
  if ( result )
  {
    hLibModule[0] = 0LL;
    v3 = Shell32Instance::get((Shell32Instance *)hLibModule);
    result = TaskDialog(hwndOwner, v3, v4, v5, Buffer, nSize, v7, v8);
    if ( hLibModule[0] )
    {
      return FreeLibrary(hLibModule[0]);
    }
  }
  return result;
}
