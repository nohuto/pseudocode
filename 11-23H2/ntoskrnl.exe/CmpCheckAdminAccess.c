/*
 * XREFs of CmpCheckAdminAccess
 * Callers:
 *     CmKeyBodyReplicateToVirtual
 *     CmpVEExecuteCreateLogic
 *     CmpVEPerformOpenAccessCheck
 * Callees:
 *     CmpBuildAdminInformation
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     SeAccessCheckFromState
 */

__int64 __fastcall CmpCheckAdminAccess(
        ACCESS_MASK DesiredAccess,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        __int64 *a3,
        BOOLEAN *a4)
{
  int v7; // edi
  NTSTATUS AccessStatus; // [rsp+50h] [rbp-28h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+54h] [rbp-24h] BYREF
  PTOKEN_ACCESS_INFORMATION PrimaryTokenInformation; // [rsp+58h] [rbp-20h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+60h] [rbp-18h] BYREF

  GrantedAccess = 0;
  AccessStatus = 0;
  PrimaryTokenInformation = 0LL;
  Privileges = 0LL;
  v7 = CmpBuildAdminInformation(&PrimaryTokenInformation, a3);
  if ( v7 >= 0 )
  {
    *a4 = SeAccessCheckFromState(
            SecurityDescriptor,
            PrimaryTokenInformation,
            0LL,
            DesiredAccess,
            0,
            &Privileges,
            (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
            1,
            &GrantedAccess,
            &AccessStatus);
    v7 = 0;
  }
  if ( Privileges )
  {
    ExFreePoolWithTag(Privileges, 0);
  }
  if ( PrimaryTokenInformation )
  {
    CmSiFreeMemory((PPRIVILEGE_SET)PrimaryTokenInformation);
  }
  return (unsigned int)v7;
}
