/*
 * XREFs of ?_RemoveProperties@CSummaryPage@@AEAAJXZ
 * Callers:
 *     ?_OnCommand@CSummaryPage@@AEAAXPEAUHWND__@@H0I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DataObj_GetFolderIDList
 *     FreeIDListArrayChild
 *     memset_0
 *     MessageBoxHelper::TaskDialogIndirectScaled_0
 *     SHCreateItemFromIDList
 *     SHFileOperationEx
 *     TaskDialogIndirect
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
  unsigned int v11[2]; // [rsp+60h] [rbp-A8h]
  LPVOID *v12; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+70h] [rbp-98h] BYREF
  TASKDIALOGCONFIG pTaskConfig_4; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v15; // [rsp+118h] [rbp+10h] BYREF

  FolderIDList = 0;
  if ( (int)CSummaryPage::_BuildPropertyChangeArray((HWND *)this, (struct IPropertyChangeArray **)&ppv) < 0 )
  {
    return (unsigned int)FolderIDList;
  }
  EnableWindow(*((HWND *)this + 10), 0);
  v3 = IsDlgButtonChecked(*((HWND *)this + 10), 274);
  v4 = (const struct _GUID *)ppv;
  if ( v3 == 1 )
  {
    FolderIDList = DataObj_GetFolderIDList(*((struct IDataObject **)this + 6), (struct _ITEMIDLIST_RELATIVE **)&pidl);
    if ( FolderIDList < 0 )
    {
      goto LABEL_22;
    }
    FolderIDList = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( FolderIDList >= 0 )
    {
      v9 = 0LL;
      FolderIDList = CFileOperationRecorder_CreateInstance(
                       (__int64)pidl,
                       1LL,
                       (__int64)&GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
                       (__int64)&v9);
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
            FolderIDList = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID **))(*(_QWORD *)v13 + 24LL))(
                             v13,
                             &v15,
                             &v12);
            if ( FolderIDList >= 0 )
            {
              v5 = v15;
              if ( v15 )
              {
                FolderIDList = STORAGE_SHCreateShellItemArray((__int64)pidl, 0LL, v15);
                if ( FolderIDList >= 0 )
                {
                  FolderIDList = SHFileOperationEx(6, *(__int64 *)v11, v4, 0LL, 0, *((HWND *)this + 4), 0LL);
                  if ( FolderIDList < 0 )
                  {
                    SHFileOperationEx(3, *(__int64 *)v11, 0LL, 0LL, 0x14u, *((HWND *)this + 4), 0LL);
                  }
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
                }
                v5 = v15;
              }
              FreeIDListArrayChild(v12, v5);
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
    {
      MessageBoxHelper::TaskDialogIndirectScaled_0(&pTaskConfig_4);
    }
    else
    {
      TaskDialogIndirect(&pTaskConfig_4, 0LL, 0LL, 0LL);
    }
  }
  EnableWindow(*((HWND *)this + 10), 1);
  if ( FolderIDList >= 0 )
  {
    CSummaryPage::_ClearDirtyFlags((HWND *)this);
  }
  (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v4->Data1 + 16LL))(v4);
  return (unsigned int)FolderIDList;
}
