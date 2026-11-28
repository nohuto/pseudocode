/*
 * XREFs of ?_InsertItemsIntoListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18059B9F0
 * Callers:
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x18059B2C0 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetStockIconInfo @ 0x1802BA0D0 (SHGetStockIconInfo.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x18059AFEC (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 */

void __fastcall CLocalRecycleBinPropDlg::_InsertItemsIntoListView(HWND *this)
{
  HWND DlgItem; // rbx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  struct IRecycleBin **Ptr; // r14
  int v7; // eax
  int v8; // r15d
  BOOL DiskFreeSpace; // eax
  int lParam; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD lParam_4[5]; // [rsp+24h] [rbp-DCh] BYREF
  WCHAR *v12; // [rsp+38h] [rbp-C8h]
  int iSysImageIndex; // [rsp+44h] [rbp-BCh]
  struct IRecycleBin **v14; // [rsp+48h] [rbp-B8h]
  LPARAM v15; // [rsp+80h] [rbp-80h] BYREF
  int v16; // [rsp+88h] [rbp-78h]
  WCHAR *v17; // [rsp+98h] [rbp-68h]
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+E0h] [rbp-20h] BYREF
  SHSTOCKICONINFO psii; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR DirectoryName[264]; // [rsp+310h] [rbp+210h] BYREF

  DlgItem = GetDlgItem(this[1], 1006);
  memset_0(lParam_4, 0, 0x54uLL);
  lParam = 7;
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DPA *)this[7];
    if ( v4 )
    {
      v5 = *(_DWORD *)v4;
    }
    else
    {
      v5 = 0;
      v4 = 0LL;
    }
    if ( i >= v5 )
      break;
    Ptr = (struct IRecycleBin **)DPA_GetPtr(v4, i);
    memset_0(DirectoryName, 0, 0x208uLL);
    GetLocationDisplayName(*Ptr, (char *)DirectoryName);
    v12 = DirectoryName;
    v7 = SendMessageW(DlgItem, 0x1004u, 0LL, 0LL);
    psii.cbSize = 544;
    lParam_4[0] = v7;
    memset_0(&psii.hIcon, 0, 0x218uLL);
    SHGetStockIconInfo(SIID_FOLDER, 0x4000u, &psii);
    iSysImageIndex = psii.iSysImageIndex;
    v14 = Ptr;
    v8 = SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)&lParam);
    if ( v8 != -1 )
    {
      DirectoryName[0] = 0;
      if ( (*(int (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)*Ptr + 160LL))(
             *Ptr,
             DirectoryName,
             260LL) >= 0 )
      {
        DiskFreeSpace = GetDiskFreeSpaceExW(DirectoryName, 0LL, &TotalNumberOfBytes, 0LL);
        TotalNumberOfBytes.QuadPart &= -(__int64)DiskFreeSpace;
        StrFormatByteSizeW(TotalNumberOfBytes.QuadPart, DirectoryName, 0x104u);
      }
      v17 = DirectoryName;
      v16 = 1;
      SendMessageW(DlgItem, 0x1074u, v8, (LPARAM)&v15);
    }
  }
  lParam_4[0] = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
  lParam = 8;
  lParam_4[3] = 3;
  lParam_4[2] = 3;
  if ( lParam_4[0] != -1 )
  {
    SendMessageW(DlgItem, 0x104Cu, 0LL, (LPARAM)&lParam);
    SendMessageW(DlgItem, 0x1013u, lParam_4[0], 0LL);
  }
}
