/*
 * XREFs of ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x18001D620
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800104C8 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001D840 (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800662A4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z @ 0x1801624EC (--$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Wind.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x1801629F4 (--$WaitForCompletion@PEAU-$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU-$IAsyncO.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AutoLaunchIfNeeded(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        unsigned __int8 *a2)
{
  int DoesAssignedAccessConfigExist; // ebx
  __int64 v6; // rdx
  HANDLE v7; // rax
  const char *v8; // r9
  int v9; // eax
  int v10; // eax
  __int64 v11; // rax
  int v12; // eax
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rsi
  int v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  __int64 *v18; // [rsp+30h] [rbp-40h] BYREF
  HANDLE v19; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  LOBYTE(v16) = 0;
  DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                    this,
                                    (bool *)&v16);
  if ( DoesAssignedAccessConfigExist < 0 )
  {
    v6 = 141LL;
  }
  else
  {
    if ( !(_BYTE)v16 )
      return 0LL;
    v7 = OpenEventW(0x100000u, 0, L"ShellDesktopSwitchEvent");
    v19 = v7;
    if ( v7 == (HANDLE)-1LL )
    {
      DoesAssignedAccessConfigExist = wil::details::in1diag3::Return_GetLastError(
                                        retaddr,
                                        (void *)0x103,
                                        (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedacces"
                                                      "scontrollerproxy.cpp",
                                        v8);
    }
    else
    {
      WaitForSingleObject(v7, 0x7530u);
      DoesAssignedAccessConfigExist = 0;
    }
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(&v19);
    if ( DoesAssignedAccessConfigExist < 0 )
    {
      v6 = 148LL;
      goto LABEL_6;
    }
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    DoesAssignedAccessConfigExist = v9;
    if ( v9 >= 0 )
    {
      v18 = 0LL;
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.AssignedAccess.AssignedAccessController",
        0x39u,
        0x38u);
      v10 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(
              v21,
              &v18);
      DoesAssignedAccessConfigExist = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x99,
          (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
          (const char *)(unsigned int)v10,
          v16);
LABEL_24:
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v18);
        return (unsigned int)DoesAssignedAccessConfigExist;
      }
      v17 = 0LL;
      v11 = *v18;
      v17 = 0LL;
      v12 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v11 + 72))(v18, &v17);
      DoesAssignedAccessConfigExist = v12;
      if ( v12 >= 0 )
      {
        v15 = v17;
        DoesAssignedAccessConfigExist = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<bool> *>(v17);
        if ( DoesAssignedAccessConfigExist >= 0 )
          DoesAssignedAccessConfigExist = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *))(*(_QWORD *)v15 + 64LL))(
                                            v15,
                                            a2);
        if ( DoesAssignedAccessConfigExist >= 0 )
        {
          DoesAssignedAccessConfigExist = 0;
          goto LABEL_23;
        }
        v13 = (unsigned int)DoesAssignedAccessConfigExist;
        v14 = 156LL;
      }
      else
      {
        v13 = (unsigned int)v12;
        v14 = 155LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)v13,
        v16);
LABEL_23:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v17);
      goto LABEL_24;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFB,
      (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)v9,
      v16);
    v6 = 151LL;
  }
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)DoesAssignedAccessConfigExist,
    v16);
  return (unsigned int)DoesAssignedAccessConfigExist;
}
