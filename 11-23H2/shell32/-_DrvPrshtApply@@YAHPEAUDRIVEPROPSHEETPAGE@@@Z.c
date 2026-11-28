/*
 * XREFs of ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180396CD8
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B4DC0 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18005D6B8 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180061738 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18008A83C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?set_nothrow@?$unique_string_value@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@QEAAJPEBG@Z @ 0x18008BA70 (-set_nothrow@-$unique_string_value@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x1803955FC (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180397010 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x1803975C8 (-_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1804594CC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     CFilePropSheetPage_Create @ 0x18047B018 (CFilePropSheetPage_Create.c)
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 */

_BOOL8 __fastcall _DrvPrshtApply(struct DRIVEPROPSHEETPAGE *a1)
{
  UINT v2; // eax
  HWND v3; // rcx
  _OWORD *v4; // r13
  _OWORD *v5; // r15
  __int64 v6; // r14
  __int64 v7; // rdi
  WCHAR *v8; // rdx
  CFilePropSheetPage *v9; // rbx
  CFilePropSheetPage *v10; // rdi
  int v11; // eax
  __int64 v12; // xmm1_8
  HWND DlgItem; // rbx
  BOOL v15; // r14d
  CMountPoint *v16; // rdi
  int (__fastcall *v17)(CMountPoint *, HWND, WCHAR *); // rbx
  HWND Parent; // rax
  CFilePropSheetPage *v19[2]; // [rsp+38h] [rbp-59h] BYREF
  WCHAR szVolumeName[56]; // [rsp+48h] [rbp-49h] BYREF

  v2 = IsDlgButtonChecked(*((HWND *)a1 + 16), 13105);
  v3 = (HWND)*((_QWORD *)a1 + 16);
  *((_DWORD *)a1 + 49) = v2 == 1;
  v4 = (_OWORD *)((char *)a1 + 180);
  v5 = (_OWORD *)((char *)a1 + 152);
  *((_DWORD *)a1 + 48) = IsDlgButtonChecked(v3, 13158) == 1;
  if ( memcmp_0((char *)a1 + 152, (char *)a1 + 180, 0x1CuLL) )
  {
    v6 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x420, *((HWND *)a1 + 16), (DLGPROC)DriveAttribsDlgProc, (LPARAM)a1);
    if ( !v6 || (int)CFilePropSheetPage_Create(v19) < 0 )
      return 0LL;
    v7 = *((_QWORD *)a1 + 14);
    if ( *((_DWORD *)a1 + 55) )
    {
      memset_0(szVolumeName, 0, 0x64uLL);
      GetVolumeNameForVolumeMountPointW(*(LPCWSTR *)(v7 + 8), szVolumeName, 0x32u);
      v8 = szVolumeName;
    }
    else
    {
      v8 = *(WCHAR **)(v7 + 8);
    }
    v9 = v19[0];
    wil::unique_string_value<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::set_nothrow(
      (_QWORD *)v19[0] + 3,
      (__int64)v8);
    if ( (int)CFilePropSheetPage::GetFolderContentsInfo(v9, v19) >= 0 )
    {
      v10 = v19[0];
      *((_QWORD *)v9 + 2) = *((_QWORD *)a1 + 16);
      *(_OWORD *)((char *)v9 + 1304) = *v5;
      *((_QWORD *)v9 + 165) = *((_QWORD *)a1 + 21);
      *((_DWORD *)v9 + 332) = *((_DWORD *)a1 + 44);
      *(_OWORD *)((char *)v9 + 1332) = *v4;
      *(_QWORD *)((char *)v9 + 1348) = *(_QWORD *)((char *)a1 + 196);
      *((_DWORD *)v9 + 339) = *((_DWORD *)a1 + 51);
      *((_DWORD *)v10 + 165) = *((_DWORD *)a1 + 52);
      *((_QWORD *)v10 + 83) = *(_QWORD *)(*((_QWORD *)a1 + 15) + 16LL) - *(_QWORD *)(*((_QWORD *)a1 + 15) + 24LL);
      *((_DWORD *)v9 + 11) = *((_DWORD *)a1 + 53);
      *((_DWORD *)v9 + 324) = *((_DWORD *)a1 + 54);
      *((_DWORD *)v9 + 325) = 1;
      v6 = (int)CFilePropSheetPage::ApplySingleFileAttributes(v9);
      if ( *((_QWORD *)a1 + 14) )
      {
        _DrvPrshtCreateSizeThread(a1);
        _DrvPrshtSetDriveType(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
      }
      if ( v6 )
      {
        v11 = *((_DWORD *)a1 + 51);
        v12 = *(_QWORD *)((char *)a1 + 196);
        *v5 = *v4;
        *((_QWORD *)a1 + 21) = v12;
        *((_DWORD *)a1 + 44) = v11;
      }
      CFolderContentsInfo::Release(v10);
    }
    CFilePropSheetPage::Release(v9);
    if ( !v6 )
      return 0LL;
  }
  DlgItem = GetDlgItem(*((HWND *)a1 + 16), 14401);
  v15 = 1;
  if ( (unsigned int)SendMessageW(DlgItem, 0xB8u, 0LL, 0LL) )
  {
    v15 = 0;
    GetWindowTextW(DlgItem, szVolumeName, 33);
    if ( (int)CMountPoint::GetMountPoint(*(const WCHAR **)(*((_QWORD *)a1 + 14) + 8LL), 1u, v19) >= 0 )
    {
      v16 = v19[0];
      v17 = *(int (__fastcall **)(CMountPoint *, HWND, WCHAR *))(*(_QWORD *)v19[0] + 128LL);
      Parent = GetParent(*((HWND *)a1 + 16));
      v15 = v17(v16, Parent, szVolumeName) >= 0;
      CMountPoint::Release(v16);
    }
  }
  return v15;
}
