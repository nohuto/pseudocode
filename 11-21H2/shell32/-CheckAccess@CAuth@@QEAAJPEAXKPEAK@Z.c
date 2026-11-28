/*
 * XREFs of ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x180036308
 * Callers:
 *     ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x1800361DC (-SHCheckPathPermissions@@YAJPEBGHKPEAK@Z.c)
 * Callees:
 *     ?_Init@CAuth@@AEAAJXZ @ 0x1800363E4 (-_Init@CAuth@@AEAAJXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CAuth::CheckAccess(HANDLE *this, void *a2, ACCESS_MASK a3, unsigned int *a4)
{
  __int64 result; // rax
  HANDLE v9; // rdx
  ACCESS_MASK AccessMask; // [rsp+40h] [rbp-30h] BYREF
  DWORD PrivilegeSetLength; // [rsp+44h] [rbp-2Ch] BYREF
  DWORD GrantedAccess; // [rsp+48h] [rbp-28h] BYREF
  BOOL AccessStatus; // [rsp+4Ch] [rbp-24h] BYREF
  _PRIVILEGE_SET PrivilegeSet; // [rsp+50h] [rbp-20h] BYREF

  result = CAuth::_Init(this);
  if ( (int)result >= 0 )
  {
    AccessMask = a3;
    RtlMapGenericMask(&AccessMask, (PGENERIC_MAPPING)&GenericMapping);
    v9 = *this;
    PrivilegeSetLength = 20;
    memset(&PrivilegeSet, 0, sizeof(PrivilegeSet));
    if ( AccessCheck(
           a2,
           v9,
           AccessMask,
           (PGENERIC_MAPPING)&GenericMapping,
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
