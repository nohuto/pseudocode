/*
 * XREFs of SeAccessCheckFromState
 * Callers:
 *     CmpCheckAdminAccess
 *     EtwpAccessCheckFromState
 * Callees:
 *     __security_check_cookie
 *     memset
 *     SeAccessCheckFromStateEx
 *     SepTokenFromAccessInformation
 */

BOOLEAN __stdcall SeAccessCheckFromState(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PTOKEN_ACCESS_INFORMATION PrimaryTokenInformation,
        PTOKEN_ACCESS_INFORMATION ClientTokenInformation,
        ACCESS_MASK DesiredAccess,
        ACCESS_MASK PreviouslyGrantedAccess,
        PPRIVILEGE_SET *Privileges,
        PGENERIC_MAPPING GenericMapping,
        KPROCESSOR_MODE AccessMode,
        PACCESS_MASK GrantedAccess,
        PNTSTATUS AccessStatus)
{
  _BYTE *v14; // r8
  _BYTE v16[1184]; // [rsp+50h] [rbp-998h] BYREF
  _BYTE PrimaryToken[1184]; // [rsp+4F0h] [rbp-4F8h] BYREF

  memset(PrimaryToken, 0, 0x498uLL);
  memset(v16, 0, 0x498uLL);
  SepTokenFromAccessInformation((__int64)PrimaryTokenInformation, (__int64)PrimaryToken);
  v14 = 0LL;
  if ( ClientTokenInformation )
  {
    SepTokenFromAccessInformation((__int64)ClientTokenInformation, (__int64)v16);
    v14 = v16;
  }
  return SeAccessCheckFromStateEx(
           SecurityDescriptor,
           PrimaryToken,
           v14,
           DesiredAccess,
           PreviouslyGrantedAccess,
           Privileges,
           GenericMapping,
           AccessMode,
           GrantedAccess,
           AccessStatus);
}
