/*
 * XREFs of ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x18047AC5C
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479D54 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18047A770 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x180008A40 (ShellConstructMessageStringW.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180061684 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CFilePropSheetPage::_UpdateSizeCount(CFilePropSheetPage *this)
{
  unsigned __int16 *v2; // rbx
  PWSTR v3; // rax
  const WCHAR *v4; // rax
  HWND *v5; // rdi
  WCHAR *v6; // rbx
  unsigned __int16 *v7; // rbx
  PWSTR v8; // rax
  const WCHAR *v9; // rax
  WCHAR *v10; // rbx
  unsigned __int16 *v11; // rbx
  unsigned __int16 *v12; // rax
  const WCHAR *v13; // rax
  WCHAR *v14; // rbx
  WCHAR pszBuf[32]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 v16[64]; // [rsp+60h] [rbp-98h] BYREF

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
  v12 = AddCommas64(*(unsigned int *)(*((_QWORD *)this + 161) + 32LL), pszBuf, 0x20u);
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
