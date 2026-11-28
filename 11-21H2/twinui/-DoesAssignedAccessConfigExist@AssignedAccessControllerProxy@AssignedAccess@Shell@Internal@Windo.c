/*
 * XREFs of ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001D840
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x18001D250 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x18001D620 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 *     ?GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x180162E60 (-GetAssignedAccessType@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAA.c)
 * Callees:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18001D87C (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x18001DA68 (-DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        bool *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v3; // rcx
  int DoesTargetProfileExist; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  if ( Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesCachedProfileExist(this) )
  {
    *a2 = 1;
    return 0LL;
  }
  DoesTargetProfileExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
                             v3,
                             a2);
  v5 = DoesTargetProfileExist;
  if ( DoesTargetProfileExist >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xE9,
    (unsigned int)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)DoesTargetProfileExist,
    v7);
  return v5;
}
