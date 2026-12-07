/*
 * XREFs of ?UtilRegisterErrorReportingDialog@@YAHPEAUHWND__@@KPEAI@Z
 * Callers:
 *     ReportHangInternal
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     FreeLibrary_0
 *     GetProcAddress_0
 *     IsChangeWindowMessageFilterExPresent
 *     IsRegisterWindowMessageWPresent
 *     LoadLibraryExW_0
 *     SetLastError_0
 */

__int64 __fastcall UtilRegisterErrorReportingDialog(HWND hwnd, unsigned int a2, unsigned int *a3)
{
  HMODULE Library; // rbx
  DWORD v6; // ecx
  UINT v7; // eax
  unsigned int v8; // edi
  FARPROC RegisterErrorReportingDialog; // rax

  if ( !hwnd || !a2 )
  {
    return 0;
  }
  if ( !IsRegisterWindowMessageWPresent() || !IsChangeWindowMessageFilterExPresent() )
  {
    v6 = 127;
    goto LABEL_14;
  }
  Library = LoadLibraryExW_0(L"user32.dll", 0LL, 0x800u);
  if ( !Library )
  {
    v6 = 126;
LABEL_14:
    v8 = 0;
    SetLastError_0(v6);
    return v8;
  }
  v7 = RegisterWindowMessageW(L"WerHangRepMessage");
  if ( v7 )
  {
    v8 = ChangeWindowMessageFilterEx(hwnd, v7, 1u, 0LL);
    if ( !v8 )
    {
      goto LABEL_12;
    }
    RegisterErrorReportingDialog = GetProcAddress_0(Library, "RegisterErrorReportingDialog");
    if ( RegisterErrorReportingDialog )
    {
      v8 = RegisterErrorReportingDialog(hwnd, a2);
      goto LABEL_12;
    }
  }
  v8 = 0;
LABEL_12:
  FreeLibrary_0(Library);
  return v8;
}
