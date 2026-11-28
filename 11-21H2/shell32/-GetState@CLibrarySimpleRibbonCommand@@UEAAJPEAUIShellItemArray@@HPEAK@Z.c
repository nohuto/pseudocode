/*
 * XREFs of ?GetState@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180570A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180005E24 (-GetKnownFolderId@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ShouldNavPaneShowAllFolders @ 0x180008900 (ShouldNavPaneShowAllFolders.c)
 *     CanIncludeInLibrary @ 0x180035B8C (CanIncludeInLibrary.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHLoadLibraryFromItem @ 0x1802BE698 (SHLoadLibraryFromItem.c)
 *     s_GetLibraryPinnedState @ 0x180572084 (s_GetLibraryPinnedState.c)
 *     s_GetShellItemBasedOnSelectionModel @ 0x180572144 (s_GetShellItemBasedOnSelectionModel.c)
 *     s_LSCTToFolderType @ 0x1805724A0 (s_LSCTToFolderType.c)
 *     IsInUsersLibrariesFolder @ 0x180581B34 (IsInUsersLibrariesFolder.c)
 *     ShouldAllowLibraryEditing @ 0x180582BE0 (ShouldAllowLibraryEditing.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLibrarySimpleRibbonCommand::GetState(
        CLibrarySimpleRibbonCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v6; // esi
  int ShellItemBasedOnSelectionModel; // r12d
  struct IShellItem *v8; // rdi
  int v10; // r8d
  int v11; // ecx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rax
  _BYTE v15[8]; // [rsp+30h] [rbp-39h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-31h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-21h] BYREF
  __int64 v19[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-9h] BYREF
  struct _GUID v21; // [rsp+70h] [rbp+7h] BYREF

  *a4 = 1;
  v6 = 0;
  v16 = 0LL;
  ShellItemBasedOnSelectionModel = s_GetShellItemBasedOnSelectionModel(
                                     a2,
                                     *((_QWORD *)this - 1),
                                     *((unsigned int *)this + 4),
                                     &v16);
  if ( ShellItemBasedOnSelectionModel < 0 )
    goto LABEL_5;
  v8 = v16;
  SafeRelease<IShellItem>((__int64 *)this + 3);
  *((_QWORD *)this + 3) = v8;
  ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->AddRef)(v8);
  if ( *((_DWORD *)this + 4) != 7 )
  {
    if ( !(unsigned int)ShouldAllowLibraryEditing(v16) )
      goto LABEL_5;
    if ( (int)GetKnownFolderId(v16, &v21, v10) < 0 )
    {
      v11 = 0;
      v12 = 1LL;
    }
    else
    {
      v11 = 1;
      v12 = 0LL;
    }
    v13 = *((_DWORD *)this + 4);
    if ( !v13 )
      goto LABEL_4;
    if ( v13 != 1 )
    {
      if ( v13 == 2 )
      {
        *a4 = v12;
        goto LABEL_5;
      }
      if ( v13 != 3 )
      {
        if ( v13 > 3 )
        {
          if ( v13 <= 5 )
          {
            v17 = 0LL;
            if ( (int)SHLoadLibraryFromItem((__int64)v16, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v17) >= 0 )
            {
              v19[0] = 0LL;
              if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v17 + 56LL))(
                     v17,
                     3LL,
                     &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                     v19) >= 0
                && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19[0] + 24LL))(v19[0], &v18) >= 0 )
              {
                LOBYTE(v6) = v18 <= 1;
                *a4 = v6;
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(v19);
            }
            goto LABEL_30;
          }
          if ( v13 == 6 )
            goto LABEL_4;
        }
        *a4 = 0;
        v17 = 0LL;
        if ( (int)SHLoadLibraryFromItem((__int64)v16, 0, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v17) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 104LL))(v17, v19) >= 0
          && (int)s_LSCTToFolderType(*((unsigned int *)this + 4), v20) >= 0 )
        {
          v14 = v19[0] - v20[0];
          if ( v19[0] == v20[0] )
            v14 = v19[1] - v20[1];
          if ( !v14 )
            *a4 |= 8u;
        }
LABEL_30:
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
        goto LABEL_5;
      }
      if ( !(unsigned int)IsInUsersLibrariesFolder(v16, v12) )
        goto LABEL_5;
      if ( (unsigned int)ShouldNavPaneShowAllFolders() )
        goto LABEL_5;
      ShellItemBasedOnSelectionModel = s_GetLibraryPinnedState(v16, v15);
      if ( ShellItemBasedOnSelectionModel < 0 )
        goto LABEL_5;
      v11 = v15[0] != 0 ? 8 : 0;
    }
    *a4 = v11;
    goto LABEL_5;
  }
  if ( (unsigned int)CanIncludeInLibrary(v16) )
LABEL_4:
    *a4 = 0;
LABEL_5:
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
  return (unsigned int)ShellItemBasedOnSelectionModel;
}
