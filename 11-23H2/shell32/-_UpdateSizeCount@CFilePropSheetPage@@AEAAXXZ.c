/*
 * XREFs of ?_UpdateSizeCount@CFilePropSheetPage@@AEAAXXZ @ 0x18047A43C
 * Callers:
 *     ?_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479534 (-_MultiplePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479F50 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000A32C (ShellConstructMessageStringW.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x180062B44 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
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
  v4 = (const WCHAR *)ShellConstructMessageStringW(
                        (__int64)g_hinst,
                        4119LL - (*(_QWORD *)(*((_QWORD *)this + 161) + 16LL) != 0LL),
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
  v9 = (const WCHAR *)ShellConstructMessageStringW(
                        (__int64)g_hinst,
                        4119LL - (*(_QWORD *)(*((_QWORD *)this + 161) + 24LL) != 0LL),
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
  v13 = (const WCHAR *)ShellConstructMessageStringW((__int64)g_hinst, 8711LL, v12, v11);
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
