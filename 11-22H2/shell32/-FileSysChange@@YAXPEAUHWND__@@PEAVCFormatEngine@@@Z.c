/*
 * XREFs of ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A86D8
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802A8B20 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A9B94 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1800EEFD8 (__report_rangecheckfailure.c)
 *     SHFormatMessageArgAlloc @ 0x1801DD3BC (SHFormatMessageArgAlloc.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802A76A8 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x1802A9314 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802A9390 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 */

void __fastcall FileSysChange(HWND a1, struct CFormatEngine *a2)
{
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v4; // r15
  WPARAM MaxVolumeLabelLength; // rax
  HWND *v6; // rdi
  WPARAM v7; // rbx
  unsigned __int64 v8; // rbx
  HWND DlgItem; // rax
  HWND v10; // r12
  int v11; // r14d
  unsigned int *i; // rbx
  WCHAR *v13; // rdx
  unsigned int v14; // ecx
  int v15; // eax
  int v16; // ebx
  HWND v17; // rax
  __int64 v18; // [rsp+28h] [rbp-D8h]
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v20[64]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR v21[64]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Buffer[64]; // [rsp+140h] [rbp+40h] BYREF
  WCHAR String[264]; // [rsp+1C0h] [rbp+C0h] BYREF

  CurrentEntry = GetCurrentEntry(a1, a2);
  v4 = CurrentEntry;
  if ( CurrentEntry )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength((LPCWSTR)CurrentEntry + 68);
    v6 = (HWND *)((char *)a2 + 104);
    v7 = MaxVolumeLabelLength;
    if ( MaxVolumeLabelLength )
      SendDlgItemMessageW(*v6, 28679, 0xC5u, MaxVolumeLabelLength, 0LL);
    if ( *((_WORD *)a2 + 74) )
    {
      StringCchCopyW((char *)String, 260LL, (char *)a2 + 148);
      if ( v7 )
      {
        v8 = v7;
        if ( v8 >= 260 )
          _report_rangecheckfailure();
        String[v8] = 0;
      }
      DlgItem = GetDlgItem(*v6, 28679);
      SetWindowTextW(DlgItem, String);
    }
    v10 = GetDlgItem(*v6, 28680);
    SendMessageW(v10, 0x14Bu, 0LL, 0LL);
    LoadStringW(g_hinst, 0x703Du, Buffer, 64);
    LoadStringW(g_hinst, 0x703Eu, v21, 64);
    LoadStringW(g_hinst, 0x703Cu, v20, 64);
    v11 = AddComboStringAndData(v10, (LPARAM)v20, 0);
    SendMessageW(v10, 0x14Eu, 0LL, 0LL);
    for ( i = (unsigned int *)((char *)v4 + 8); v11 != -1 && *i; ++i )
    {
      v13 = v21;
      v14 = *i;
      if ( *i <= 0x2000 )
        v13 = Buffer;
      else
        v14 = *i >> 10;
      LODWORD(v18) = v14;
      if ( (int)SHFormatMessageArgAlloc(1024, v13, 0, 0, (WCHAR *)hMem, v18) >= 0 )
      {
        v15 = AddComboStringAndData(v10, (LPARAM)hMem[0], *i);
        v11 = v15;
        if ( v15 != -1 && *i == *((_DWORD *)v4 + 1) )
          SendMessageW(v10, 0x14Eu, v15, 0LL);
        LocalFree(hMem[0]);
      }
    }
    CheckDlgButton(*v6, 28674, *((_DWORD *)a2 + 210));
    v16 = *((_DWORD *)a2 + 210);
    v17 = GetDlgItem(*v6, 28674);
    EnableWindow(v17, v16);
  }
}
