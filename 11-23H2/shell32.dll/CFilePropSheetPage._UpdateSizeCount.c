/*
 * XREFs of ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     __security_check_cookie
 *     ShellConstructMessageStringW
 */

void __fastcall CFilePropSheetPage::_UpdateSizeCount(CFilePropSheetPage *this)
{
  char *v2; // rbx
  PWSTR v3; // rax
  const WCHAR *v4; // rax
  HWND *v5; // rdi
  WCHAR *v6; // rbx
  char *v7; // rbx
  PWSTR v8; // rax
  const WCHAR *v9; // rax
  WCHAR *v10; // rbx
  char *v11; // rbx
  char *v12; // rax
  const WCHAR *v13; // rax
  WCHAR *v14; // rbx
  WCHAR pszBuf[32]; // [rsp+20h] [rbp-D8h] BYREF
  char v16[128]; // [rsp+60h] [rbp-98h] BYREF

  v2 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 161) + 16LL), v16, 0x40u);
  v3 = StrFormatByteSizeW(*(_QWORD *)(*((_QWORD *)this + 161) + 16LL), pszBuf, 0x20u);
  v4 = ShellConstructMessageStringW(
         g_hinst,
         (const WCHAR *)(4119LL - (*(_QWORD *)(*((_QWORD *)this + 161) + 16LL) != 0LL)),
         v3,
         v2);
  v5 = (HWND *)((char *)this + 16);
  v6 = (WCHAR *)v4;
  if ( v4 )
  {
    SetDlgItemTextW(*v5, 13064, v4);
    LocalFree(v6);
  }
  v7 = AddCommas64(*(_QWORD *)(*((_QWORD *)this + 161) + 24LL), v16, 0x40u);
  v8 = StrFormatByteSizeW(*(_QWORD *)(*((_QWORD *)this + 161) + 24LL), pszBuf, 0x20u);
  v9 = ShellConstructMessageStringW(
         g_hinst,
         (const WCHAR *)(4119LL - (*(_QWORD *)(*((_QWORD *)this + 161) + 24LL) != 0LL)),
         v8,
         v7);
  v10 = (WCHAR *)v9;
  if ( v9 )
  {
    SetDlgItemTextW(*v5, 13106, v9);
    LocalFree(v10);
  }
  v11 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 161) + 36LL), v16, 0x40u);
  v12 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 161) + 32LL), (char *)pszBuf, 0x20u);
  v13 = ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x2207, v12, v11);
  v14 = (WCHAR *)v13;
  if ( v13 )
  {
    if ( !*((_DWORD *)this + 2) )
    {
      SetDlgItemTextW(*v5, 13087, v13);
      LocalFree(v14);
    }
  }
}
