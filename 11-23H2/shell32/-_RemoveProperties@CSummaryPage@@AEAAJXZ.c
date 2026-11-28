/*
 * XREFs of ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x1804273B4
 * Callers:
 *     ?_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z @ 0x1804265F0 (-_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180091840 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled_0 @ 0x1801159A4 (MessageBoxHelper--TaskDialogIndirectScaled_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHFileOperationEx @ 0x1802A5458 (SHFileOperationEx.c)
 *     FreeIDListArrayChild @ 0x1802B9120 (FreeIDListArrayChild.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x180425F3C (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x1804261CC (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     DataObj_GetFolderIDList @ 0x1806432A0 (DataObj_GetFolderIDList.c)
 *     TaskDialogIndirect @ 0x18068C184 (TaskDialogIndirect.c)
 */

__int64 __fastcall CSummaryPage::_RemoveProperties(CSummaryPage *this)
{
  int FolderIDList; // ebx
  UINT v3; // eax
  const struct _GUID *v4; // r14
  unsigned int v5; // edx
  UINT v6; // eax
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  void *ppv; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v11[2]; // [rsp+60h] [rbp-A8h] BYREF
  LPCITEMIDLIST *v12; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+70h] [rbp-98h] BYREF
  TASKDIALOGCONFIG pTaskConfig_4; // [rsp+78h] [rbp-90h] BYREF
  UINT v15; // [rsp+118h] [rbp+10h] BYREF

  FolderIDList = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray((HWND *)this, (struct IPropertyChangeArray **)&ppv) < 0 )
    return (unsigned int)FolderIDList;
  EnableWindow(*((HWND *)this + 10), 0);
  v3 = IsDlgButtonChecked(*((HWND *)this + 10), 274);
  v4 = (const struct _GUID *)ppv;
  if ( v3 == 1 )
  {
    FolderIDList = DataObj_GetFolderIDList(*((_QWORD *)this + 6), &pidl);
    if ( FolderIDList < 0 )
      goto LABEL_22;
    FolderIDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( FolderIDList >= 0 )
    {
      v9 = 0LL;
      FolderIDList = CFileOperationRecorder_CreateInstance(pidl, 1LL, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, &v9);
      if ( FolderIDList >= 0 )
      {
        FolderIDList = SHFileOperationEx(2, *((_QWORD *)this + 6), 0LL, (__int64)ppv, 0x58u, *((HWND *)this + 4), v9);
        if ( FolderIDList >= 0 )
        {
          FolderIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v9)(
                           v9,
                           &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37,
                           &v13);
          if ( FolderIDList >= 0 )
          {
            FolderIDList = (*(__int64 (__fastcall **)(__int64, UINT *, LPCITEMIDLIST **))(*(_QWORD *)v13 + 24LL))(
                             v13,
                             &v15,
                             &v12);
            if ( FolderIDList >= 0 )
            {
              v5 = v15;
              if ( v15 )
              {
                FolderIDList = STORAGE_SHCreateShellItemArray(pidl, 0LL, v15, v12, (IShellItemArray **)v11);
                if ( FolderIDList >= 0 )
                {
                  FolderIDList = SHFileOperationEx(6, *(__int64 *)v11, v4, 0LL, 0, *((HWND *)this + 4), 0LL);
                  if ( FolderIDList < 0 )
                    SHFileOperationEx(3, *(__int64 *)v11, 0LL, 0LL, 0x14u, *((HWND *)this + 4), 0LL);
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
                }
                v5 = v15;
              }
              FreeIDListArrayChild((LPVOID *)v12, v5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  else
  {
    FolderIDList = SHFileOperationEx(
                     6,
                     *((_QWORD *)this + 6),
                     (const struct _GUID *)ppv,
                     0LL,
                     0x40u,
                     *((HWND *)this + 4),
                     0LL);
  }
  if ( FolderIDList < 0 )
  {
LABEL_22:
    memset_0(&pTaskConfig_4, 0, sizeof(pTaskConfig_4));
    pTaskConfig_4.hwndParent = (HWND)*((_QWORD *)this + 10);
    pTaskConfig_4.hInstance = g_hinst;
    pTaskConfig_4.cbSize = 160;
    pTaskConfig_4.dwCommonButtons = 32;
    pTaskConfig_4.pszWindowTitle = (PCWSTR)16534;
    pTaskConfig_4.pszMainInstruction = (PCWSTR)16535;
    v6 = IsDlgButtonChecked(pTaskConfig_4.hwndParent, 274);
    pTaskConfig_4.hMainIcon = (HICON)0xFFFF;
    pTaskConfig_4.pszContent = (PCWSTR)(16537LL - (v6 != 1));
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
      MessageBoxHelper::TaskDialogIndirectScaled_0(&pTaskConfig_4);
    else
      TaskDialogIndirect(&pTaskConfig_4, 0LL, 0LL, 0LL);
  }
  EnableWindow(*((HWND *)this + 10), 1);
  if ( FolderIDList >= 0 )
    CSummaryPage::_ClearDirtyFlags((HWND *)this);
  (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v4->Data1 + 16LL))(v4);
  return (unsigned int)FolderIDList;
}
