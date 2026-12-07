/*
 * XREFs of ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VCWRLObjectWithGITSite@@@Details@23@VCImmersiveShellComponent@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::QueryInterface(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        struct _GUID *a2,
        void **a3)
{
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // r11
  _DWORD *v12; // r11
  __int64 v13; // rdi
  int CanCastTo; // ebx
  __int64 v15; // r9
  _DWORD *v16; // r11

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046, a3, this)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  if ( InlineIsEqualGUID(v7, v6)
    || InlineIsEqualGUID(v8, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90, v9, v10 + 8)
    || *v11 == 3
    && v11[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
    && v11[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
    && v11[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4]
    || InlineIsEqualGUID(v11, &GUID_00000038_0000_0000_c000_000000000046, v9, v10 + 32) )
  {
    *v9 = v10;
    CanCastTo = 0;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
    return (unsigned int)CanCastTo;
  }
  v13 = v10 + 8;
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,CImmersiveShellComponent>::CanCastTo(
                v10 + 8,
                v12,
                v9);
  if ( CanCastTo == -2147467262 )
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::CanCastTo(
                  v13 + 104,
                  v16,
                  v9,
                  v15);
  }
  if ( CanCastTo >= 0 )
  {
    goto LABEL_10;
  }
  return (unsigned int)CanCastTo;
}
