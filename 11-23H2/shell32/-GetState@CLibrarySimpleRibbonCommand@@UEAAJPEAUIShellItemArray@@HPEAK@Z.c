/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18061E980
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x180023430 (ShouldNavPaneShowAllFolders.c)
 *     CanIncludeInLibrary @ 0x1800610FC (CanIncludeInLibrary.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18030B654 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     SHLoadLibraryFromItem @ 0x1803163BC (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x18061FEF4 (s_GetLibraryPinnedState.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x18061FFB4 (s_GetShellItemBasedOnSelectionModel.c)
 *     s_LSCTToFolderType @ 0x1806202C4 (s_LSCTToFolderType.c)
 *     IsInUsersLibrariesFolder @ 0x18062FD0C (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x180630DB8 (ShouldAllowLibraryEditing.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  int ShellItemBasedOnSelectionModel; // r12d
  struct IShellItem *v8; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 *p_rguid2; // rcx
  _BYTE v20[8]; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v21; // [rsp+38h] [rbp-48h] BYREF
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  GUID rguid1; // [rsp+48h] [rbp-38h] BYREF
  GUID rguid2; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v25; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 1;
  v6 = 0;
  v21 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((_QWORD *)this - 1),
                                     *((unsigned int *)this + 4),
                                     &v21);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    v8 = v21;
    SafeRelease<IShellItem>((__int64 *)this + 3);
    *((_QWORD *)this + 3) = v8;
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->AddRef)(v8);
    if ( *((_DWORD *)this + 4) == 7 )
    {
      if ( (unsigned int)CanIncludeInLibrary(v21) )
LABEL_4:
        *a4 = 0;
    }
    else
    {
      if ( !(unsigned int)ShouldAllowLibraryEditing(v21) )
        goto LABEL_5;
      if ( (int)GetKnownFolderId(v21, &v25, v10) < 0 )
      {
        v11 = 0LL;
        v12 = 1LL;
      }
      else
      {
        v11 = 1LL;
        v12 = 0LL;
      }
      v13 = *((_DWORD *)this + 4);
      if ( !v13 )
        goto LABEL_4;
      v14 = v13 - 1;
      if ( !v14 )
      {
        *a4 = v11;
        goto LABEL_5;
      }
      v15 = v14 - 1;
      if ( !v15 )
      {
        *a4 = v12;
        goto LABEL_5;
      }
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 && (v18 = v17 - 1) != 0 )
        {
          if ( v18 == 1 )
            goto LABEL_4;
          *a4 = 0;
          v22 = 0LL;
          if ( (int)SHLoadLibraryFromItem((__int64)v21, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v22) >= 0
            && (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v22 + 104LL))(v22, &rguid1) >= 0
            && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), &rguid2) >= 0
            && IsEqualGUID(&rguid1, &rguid2) )
          {
            *a4 |= 8u;
          }
          p_rguid2 = &v22;
        }
        else
        {
          *(_QWORD *)&rguid2.Data1 = 0LL;
          if ( (int)SHLoadLibraryFromItem((__int64)v21, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &rguid2) >= 0 )
          {
            *(_QWORD *)&rguid1.Data1 = 0LL;
            if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, GUID *))(**(_QWORD **)&rguid2.Data1 + 56LL))(
                   *(_QWORD *)&rguid2.Data1,
                   3LL,
                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   &rguid1) >= 0
              && (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)&rguid1.Data1 + 24LL))(
                   *(_QWORD *)&rguid1.Data1,
                   &v22) >= 0 )
            {
              LOBYTE(v6) = (unsigned int)v22 <= 1;
              *a4 = v6;
            }
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&rguid1);
          }
          p_rguid2 = (__int64 *)&rguid2;
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(p_rguid2);
        goto LABEL_5;
      }
      if ( (unsigned int)IsInUsersLibrariesFolder(v21, v11, v12) )
      {
        if ( !(unsigned int)ShouldNavPaneShowAllFolders() )
        {
          ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v21, v20);
          if ( ShellItemBasedOnSelectionModel >= 0 )
            *a4 = v20[0] != 0 ? 8 : 0;
        }
      }
    }
  }
LABEL_5:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v21);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
