/*
 * XREFs of ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@UIAssignedAccessController@AssignedAccess@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIAssignedAccessController@AssignedAccess@Internal@1@@Z
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@_N@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@_N@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WaitForSwitchToDesktop@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AutoLaunchIfNeeded(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        unsigned __int8 *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rcx
  int DoesAssignedAccessConfigExist; // ebx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  DWORD v12; // edx
  int v13; // r8d
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rdi
  bool v17; // [rsp+20h] [rbp-40h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-38h] BYREF
  __int64 *v19; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v17 = 0;
  DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                    this,
                                    &v17);
  if ( DoesAssignedAccessConfigExist < 0 )
  {
    v7 = 141LL;
  }
  else
  {
    if ( !v17 )
    {
      return 0LL;
    }
    DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::WaitForSwitchToDesktop(v4);
    if ( DoesAssignedAccessConfigExist < 0 )
    {
      v7 = 148LL;
      goto LABEL_6;
    }
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6));
    DoesAssignedAccessConfigExist = v8;
    if ( v8 >= 0 )
    {
      v19 = 0LL;
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.AssignedAccess.AssignedAccessController",
        0x39u,
        0x38u);
      v9 = Windows::Foundation::ActivateInstance<Windows::Internal::AssignedAccess::IAssignedAccessController>(
             v21,
             &v19);
      DoesAssignedAccessConfigExist = v9;
      if ( v9 >= 0 )
      {
        v18 = 0LL;
        v10 = *v19;
        v18 = 0LL;
        v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(v10 + 72))(
                v19,
                &v18);
        DoesAssignedAccessConfigExist = v11;
        if ( v11 >= 0 )
        {
          v16 = v18;
          DoesAssignedAccessConfigExist = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<bool> *>(
                                            v18,
                                            v12,
                                            v13);
          if ( DoesAssignedAccessConfigExist >= 0 )
          {
            DoesAssignedAccessConfigExist = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), unsigned __int8 *))(*v16)[8])(
                                              v16,
                                              a2);
          }
          if ( DoesAssignedAccessConfigExist >= 0 )
          {
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v18);
            DoesAssignedAccessConfigExist = 0;
            goto LABEL_20;
          }
          v14 = (unsigned int)DoesAssignedAccessConfigExist;
          v15 = 156LL;
        }
        else
        {
          v14 = (unsigned int)v11;
          v15 = 155LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
          (const char *)v14);
        wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v18);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          153LL,
          (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
          (const char *)(unsigned int)v9);
      }
LABEL_20:
      wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v19);
      return (unsigned int)DoesAssignedAccessConfigExist;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      251LL,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)v8);
    v7 = 151LL;
  }
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)DoesAssignedAccessConfigExist);
  return (unsigned int)DoesAssignedAccessConfigExist;
}
