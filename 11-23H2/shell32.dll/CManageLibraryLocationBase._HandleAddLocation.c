/*
 * XREFs of ?_HandleAddLocation@CManageLibraryLocationBase@@IEAAXXZ
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnEvent@CManageLibraryDialog@@MEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??0?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1AddLibraryLocation@LibraryTelemetry@@QEAA@XZ
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartActivity@AddLibraryLocation@LibraryTelemetry@@QEAAXW4LocationChangeEntryPoint@2@@Z
 *     ?Stop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CLibraryLocationFileDialogEvent_CreateInstance
 *     GetLocationCollectionFromItem
 *     LaunchCFDForLibrary
 */

// Hidden C++ exception states: #wind=6
void __fastcall CManageLibraryLocationBase::_HandleAddLocation(CManageLibraryLocationBase *this)
{
  __int64 v2; // rdx
  int Instance; // ebx
  void *v4; // rbx
  struct IShellItem *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int i; // esi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, struct IShellItem **); // rdi
  int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v14; // [rsp+30h] [rbp-D0h] BYREF
  struct IShellItem *v15; // [rsp+38h] [rbp-C8h] BYREF
  void *v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v17[40]; // [rsp+50h] [rbp-B0h] BYREF

  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"AddLibraryLocation");
  v17[0] = (volatile signed __int32 *)&LibraryTelemetry::AddLibraryLocation::`vftable';
  LibraryTelemetry::AddLibraryLocation::StartActivity((__int64)v17, 2);
  v16[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
  Instance = CLibraryLocationFileDialogEvent_CreateInstance(*((_QWORD *)this + 41), v2, v16);
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v4 = v16[0];
    v5 = (struct IShellItem *)*((_QWORD *)this + 41);
    v6 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *))(*(_QWORD *)this + 128LL))(this);
    Instance = LaunchCFDForLibrary(v6, v5, (__int64)v4, (__int64)&v15);
    if ( Instance >= 0 )
    {
      v13 = 0LL;
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v13);
      Instance = GetLocationCollectionFromItem(v15, v7, &v13);
      if ( Instance >= 0 )
      {
        (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v12);
        for ( i = 0; i < v12; ++i )
        {
          v14 = 0LL;
          v9 = v13;
          v10 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v13 + 64LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
          Instance = v10(v9, i, &v14);
          if ( Instance >= 0 )
          {
            v11 = CManageLibraryLocationBase::_HandleAddLocationHelper(this, v14);
            if ( !Instance )
            {
              Instance = v11;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
        }
      }
      Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  }
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v17,
    Instance);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v16);
  LibraryTelemetry::AddLibraryLocation::~AddLibraryLocation(v17);
}
