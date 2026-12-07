/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CanIncludeInLibrary
 *     IsEqualGUID
 *     IsInUsersLibrariesFolder
 *     s_GetLibraryPinnedState
 *     s_GetShellItemBasedOnSelectionModel
 *     s_LSCTToFolderType
 *     SHLoadLibraryFromItem
 *     ShouldAllowLibraryEditing
 *     ShouldNavPaneShowAllFolders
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
  unsigned int v11; // edx
  unsigned int v12; // r8d
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 *v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-60h]
  char v21[8]; // [rsp+30h] [rbp-50h] BYREF
  struct IShellItem *v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24[2]; // [rsp+48h] [rbp-38h] BYREF
  GUID v25; // [rsp+58h] [rbp-28h] BYREF
  struct _GUID v26; // [rsp+68h] [rbp-18h] BYREF

  *a4 = 1;
  v6 = 0;
  v22 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((struct IUnknown **)this - 1),
                                     *((_DWORD *)this + 4),
                                     &v22,
                                     v20);
  if ( ShellItemBasedOnSelectionModel >= 0 )
  {
    v8 = v22;
    SafeRelease<IShellItem>((__int64 *)this + 3);
    *((_QWORD *)this + 3) = v8;
    ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->AddRef)(v8);
    if ( *((_DWORD *)this + 4) == 7 )
    {
      if ( (unsigned int)CanIncludeInLibrary(v22) )
      {
LABEL_4:
        *a4 = 0;
      }
    }
    else
    {
      if ( !(unsigned int)ShouldAllowLibraryEditing(v22) )
      {
        goto LABEL_5;
      }
      if ( (int)GetKnownFolderId(v22, &v26, v10) < 0 )
      {
        v11 = 0;
        v12 = 1;
      }
      else
      {
        v11 = 1;
        v12 = 0;
      }
      v13 = *((_DWORD *)this + 4);
      if ( !v13 )
      {
        goto LABEL_4;
      }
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
          {
            goto LABEL_4;
          }
          *a4 = 0;
          v23 = 0LL;
          if ( (int)SHLoadLibraryFromItem((__int64)v22, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v23) >= 0
            && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v23 + 104LL))(v23, v24) >= 0
            && (int)s_LSCTToFolderType(*((_DWORD *)this + 4), &v25) >= 0
            && IsEqualGUID(v24, &v25) )
          {
            *a4 |= 8u;
          }
          v19 = &v23;
        }
        else
        {
          *(_QWORD *)&v25.Data1 = 0LL;
          if ( (int)SHLoadLibraryFromItem((__int64)v22, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v25) >= 0 )
          {
            v24[0] = 0LL;
            if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**(_QWORD **)&v25.Data1 + 56LL))(
                   *(_QWORD *)&v25.Data1,
                   3LL,
                   &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                   v24) >= 0
              && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24[0] + 24LL))(v24[0], &v23) >= 0 )
            {
              LOBYTE(v6) = (unsigned int)v23 <= 1;
              *a4 = v6;
            }
            ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(v24);
          }
          v19 = (__int64 *)&v25;
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v19);
        goto LABEL_5;
      }
      if ( IsInUsersLibrariesFolder((__int64)v22) && !(unsigned int)ShouldNavPaneShowAllFolders() )
      {
        ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState((__int64)v22, v21);
        if ( ShellItemBasedOnSelectionModel >= 0 )
        {
          *a4 = v21[0] != 0 ? 8 : 0;
        }
      }
    }
  }
LABEL_5:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v22);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
