/*
 * XREFs of ?_LibraryAddLocation@CLibraryAddLocationTask@@QEAAXXZ
 * Callers:
 *     ?s_LibraryAddLocation@CLibraryAddLocationTask@@SAKPEAX@Z
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?CreateForExistingLibrary@CLibrarySaveOperation@@SAJPEAUIShellItem@@PEAPEAV1@@Z
 *     ?CreateForNewLibrary@CLibrarySaveOperation@@SAJPEBGW4CNLIFLAGS@@PEAUIShellItem@@PEAPEAV1@@Z
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CLibraryLocationFileDialogEvent_CreateInstance
 *     CommitLibraryChanges
 *     CreateProgressDialog
 *     EnumShellBrowsers
 *     INamedPropertyStore_GetBool
 *     LaunchCFDForLibrary
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=2
void __fastcall CLibraryAddLocationTask::_LibraryAddLocation(CLibraryAddLocationTask *this, __int64 a2)
{
  _DWORD *v3; // r8
  int Instance; // ebx
  const ITEMIDLIST *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const ITEMIDLIST *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct CLibrarySaveOperation *v15; // [rsp+38h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-31h] BYREF
  BOOL v19; // [rsp+58h] [rbp-29h] BYREF
  _OWORD v20[2]; // [rsp+68h] [rbp-19h] BYREF
  __int128 v21; // [rsp+88h] [rbp+7h] BYREF
  __int64 v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+A0h] [rbp+1Fh]
  __int64 v24; // [rsp+A8h] [rbp+27h]
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+B8h] [rbp+37h] BYREF

  v3 = (_DWORD *)*((_QWORD *)this + 11);
  if ( *v3 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v20,
      (CLibraryAddLocationTask *)((char *)this + 40),
      (const struct wil::details::StoredCallContextInfo *)(v3 + 10));
  }
  else
  {
    memset(v20, 0, sizeof(v20));
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0;
    v24 = 0LL;
  }
  v15 = 0LL;
  Instance = -2147418113;
  v5 = (const ITEMIDLIST *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    Instance = SHCreateItemFromIDList(v5, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( Instance < 0 )
    {
      goto LABEL_32;
    }
    Instance = CLibrarySaveOperation::CreateForExistingLibrary((IUnknown *)ppv, &v15);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  else
  {
    v7 = *((_QWORD *)this + 1);
    if ( !v7 )
    {
      goto LABEL_32;
    }
    Instance = CLibrarySaveOperation::CreateForNewLibrary(v7, a2, (__int64)v3, (IUnknown **)&v15);
  }
  if ( Instance >= 0 )
  {
    ppv = 0LL;
    v8 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
    if ( v8 )
    {
      Instance = SHCreateItemFromIDList(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    }
    else
    {
      Instance = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)v15 + 3), v6, (void **)&punk);
      if ( Instance < 0 )
      {
LABEL_31:
        (*(void (__fastcall **)(struct CLibrarySaveOperation *))(*(_QWORD *)v15 + 16LL))(v15);
        goto LABEL_32;
      }
      Instance = LaunchCFDForLibrary(*(_QWORD *)this, *((struct IShellItem **)v15 + 3), (__int64)punk, (__int64)&ppv);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( Instance >= 0 )
    {
      Instance = CreateProgressDialog(0x8770u, 0x8777u, v9, (__int64)&punk);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD))punk->lpVtbl[1].QueryInterface)(
                     punk,
                     *(_QWORD *)this,
                     0LL,
                     32LL,
                     0LL);
        if ( Instance >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(v10, &PerfTrack_LibraryLocation_AddedToLib_Start, v11, 1u, &v25);
          }
          v19 = 1;
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)v15 + 3) + 24LL))(
                 *((_QWORD *)v15 + 3),
                 0LL,
                 &BHID_SFObject,
                 &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
                 &v18) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)v18 + 96LL))(
                   v18,
                   0LL,
                   &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                   &v25) >= 0 )
            {
              INamedPropertyStore_GetBool(v25.Ptr, v12, &v19);
              (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v25.Ptr + 16LL))(v25.Ptr);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
          }
          Instance = CommitLibraryChanges(punk, (__int64)v15, (struct IShellItem *)ppv);
          if ( Instance >= 0 )
          {
            CLibraryAddLocationTask::_ExpandInNavigationPane(this, *((struct IShellItem **)v15 + 3));
            if ( !v19 )
            {
              EnumShellBrowsers(
                (__int64 (__fastcall *)(LONGLONG, __int64))ResetViewSettingsCallback,
                *((_QWORD *)v15 + 3));
            }
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(v13, &PerfTrack_LibraryLocation_AddedToLib_Stop, v14, 1u, &v25);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    goto LABEL_31;
  }
LABEL_32:
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)this + 5,
    Instance);
  if ( v23 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v21);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v20);
}
