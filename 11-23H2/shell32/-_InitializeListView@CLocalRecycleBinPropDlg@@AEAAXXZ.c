/*
 * XREFs of ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18059AEA0
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18059A9E0 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180063160 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_InitializeListView(HWND *this)
{
  HWND DlgItem; // rdi
  __int16 v2; // ax
  __int16 v3; // bx
  __int16 v4; // bx
  __int16 SystemMetrics; // ax
  HIMAGELIST phimlSmall; // [rsp+28h] [rbp-E0h] BYREF
  LPARAM phiml; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD phiml_8[6]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 Rect; // [rsp+68h] [rbp-A0h]
  tagRECT Rect_8; // [rsp+70h] [rbp-98h] BYREF
  WCHAR Buffer[256]; // [rsp+88h] [rbp-80h] BYREF

  DlgItem = GetDlgItem(this[1], 1006);
  Shell_GetImageLists((HIMAGELIST *)&phiml, &phimlSmall);
  SendMessageW(DlgItem, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  SendMessageW(DlgItem, 0x1003u, 0LL, phiml);
  SendMessageW(DlgItem, 0x108Eu, 1uLL, 0LL);
  SendMessageW(DlgItem, 0x1036u, 0x20uLL, 32LL);
  memset(phiml_8, 0, sizeof(phiml_8));
  LODWORD(phiml_8[0]) = 14;
  Rect = 0LL;
  memset_0(Buffer, 0, sizeof(Buffer));
  LoadStringW(g_hinst, 0x42FAu, Buffer, 256);
  LODWORD(phiml_8[1]) = 175;
  phiml_8[2] = Buffer;
  HIDWORD(phiml_8[3]) = 0;
  SendMessageW(DlgItem, 0x1061u, 0LL, (LPARAM)phiml_8);
  Buffer[0] = 0;
  LoadStringW(g_hinst, 0x42FBu, Buffer, 256);
  HIDWORD(phiml_8[3]) = 1;
  phiml_8[2] = Buffer;
  LODWORD(phiml_8[1]) = 116;
  SendMessageW(DlgItem, 0x1061u, 1uLL, (LPARAM)phiml_8);
  SendMessageW(DlgItem, 0x101Eu, 0LL, 65534LL);
  Rect_8 = 0LL;
  GetClientRect(DlgItem, &Rect_8);
  v2 = SendMessageW(DlgItem, 0x101Du, 0LL, 0LL);
  v3 = LOWORD(Rect_8.right) - v2;
  v4 = v3 - GetSystemMetrics(5);
  SystemMetrics = GetSystemMetrics(2);
  SendMessageW(DlgItem, 0x101Eu, 1uLL, (unsigned __int16)(v4 - SystemMetrics));
}
