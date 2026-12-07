/*
 * XREFs of ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RemoveLibraryLocation@LibraryTelemetry@@QEAA@XZ
 *     ??_GCRemoveLocationTask@@QEAAPEAXI@Z
 *     ?StartActivity@RemoveLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     LibraryEnsureSaveLocation
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SaveLibraryToItem
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRemoveLocationTask::s_RemoveLocation(LPCITEMIDLIST *lpThreadParameter, __int64 a2, __int64 a3)
{
  int v4; // ebx
  struct CLibrarySaveOperation *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  struct ILibraryDescription *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  void *v15; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v16[40]; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+1A0h] [rbp+A0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Library_RemoveLocationThread_Start,
      a3,
      1u,
      &v17);
  }
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"RemoveLibraryLocation");
  v16[0] = (volatile signed __int32 *)&LibraryTelemetry::RemoveLibraryLocation::`vftable';
  LibraryTelemetry::RemoveLibraryLocation::StartActivity((__int64)v16, 1);
  v4 = SHCreateItemFromIDList(lpThreadParameter[1], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFObject,
           &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
           &v12);
    if ( v4 >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, _EVENT_DATA_DESCRIPTOR *))(*(_QWORD *)ppv + 32LL))(ppv, &v17);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(ULONGLONG, _QWORD, const GUID *, GUID *))(*(_QWORD *)v17.Ptr + 24LL))(
               v17.Ptr,
               0LL,
               &BHID_SFObject,
               &GUID_86187c37_e662_4d1e_a122_7478676d7e6e);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(struct ILibraryDescription *, __int64))(*(_QWORD *)v10 + 136LL))(v10, v12);
          if ( v4 >= 0 )
          {
            LibraryEnsureSaveLocation(v10);
            v4 = SHCreateItemFromIDList(*lpThreadParameter, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v15);
            if ( v4 >= 0 )
            {
              v11 = 0LL;
              if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v12 + 112LL))(
                     v12,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     &v14) >= 0 )
              {
                STORAGE_SHCreateShellItemArrayFromShellItem(
                  v14,
                  (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  (__int64)&v11);
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              }
              v4 = SaveLibraryToItem(v5, (struct IUnknown *)v10, (IUnknown *)v15, v6, (__int64)&v10, v11);
              if ( v4 >= 0 )
              {
                SHChangeNotify(16, 0x3000u, lpThreadParameter[1], 0LL);
              }
              SafeRelease<IShellItemArray>(&v11);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          (*(void (__fastcall **)(struct ILibraryDescription *))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v17.Ptr + 16LL))(v17.Ptr);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  CRemoveLocationTask::`scalar deleting destructor'((LPVOID *)lpThreadParameter);
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v16, v4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &ShellTask_Library_RemoveLocationThread_Stop, v8, 1u, &v17);
  }
  LibraryTelemetry::RemoveLibraryLocation::~RemoveLibraryLocation(v16);
  return 0LL;
}
