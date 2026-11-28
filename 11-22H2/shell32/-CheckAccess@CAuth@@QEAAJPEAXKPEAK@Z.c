/*
 * XREFs of ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x1805E3DEC
 * Callers:
 *     ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x1805E6F90 (-SHCheckPathPermissions@@YAJPEBGHKPEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_Init@CAuth@@AEAAJXZ @ 0x1805EA338 (-_Init@CAuth@@AEAAJXZ.c)
 */

int __fastcall CAuth::CheckAccess(HANDLE *this, void *a2, ACCESS_MASK a3, unsigned int *a4)
{
  int result; // eax
  HANDLE v9; // rdx
  ACCESS_MASK AccessMask; // [rsp+40h] [rbp-30h] BYREF
  DWORD PrivilegeSetLength; // [rsp+44h] [rbp-2Ch] BYREF
  DWORD GrantedAccess; // [rsp+48h] [rbp-28h] BYREF
  BOOL AccessStatus; // [rsp+4Ch] [rbp-24h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+50h] [rbp-20h] BYREF

  result = CAuth::_Init(this);
  if ( result >= 0 )
  {
    AccessMask = a3;
    RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)&stru_1807917A0);
    v9 = *this;
    PrivilegeSetLength = 20;
    memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
    if ( AccessCheck(
           a2,
           v9,
           AccessMask,
           (PGENERIC_MAPPING)&stru_1807917A0,
           &PrivilegeSet,
           &PrivilegeSetLength,
           &GrantedAccess,
           &AccessStatus) )
    {
      *a4 = GrantedAccess;
      return !AccessStatus;
    }
    else
    {
      return ResultFromKnownLastError();
    }
  }
  return result;
}
