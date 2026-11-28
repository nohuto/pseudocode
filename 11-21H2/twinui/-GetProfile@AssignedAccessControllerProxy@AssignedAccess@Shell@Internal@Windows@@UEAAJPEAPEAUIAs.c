/*
 * XREFs of ?GetProfile@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x180163060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAPEAUIAssignedAccessProfile@245@@Z @ 0x1801630E0 (-GetProfileFromController@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@A.c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfile(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        struct Windows::Internal::AssignedAccess::IAssignedAccessProfile **a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rcx
  int ProfileFromController; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  ProfileFromController = (*(__int64 (__fastcall **)(Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *, int *))(*(_QWORD *)this + 56LL))(
                            this,
                            &v8);
  if ( ProfileFromController < 0 )
  {
    v5 = 129LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)ProfileFromController);
    return (unsigned int)ProfileFromController;
  }
  if ( v8 )
  {
    ProfileFromController = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetProfileFromController(
                              v3,
                              a2);
    if ( ProfileFromController < 0 )
    {
      v5 = 132LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
