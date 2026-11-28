/*
 * XREFs of ?GetCanonicalName@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180293AA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_ec05cbefe9eab414a6e98031c43aadc0___ @ 0x180292F44 (CSRWLockResourceGuardBase--ExecuteReader__lambda_ec05cbefe9eab414a6e98031c43aadc0___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetCanonicalName(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  LPWSTR **v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 **v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CCanonicalNameResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = (LPWSTR **)this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_ec05cbefe9eab414a6e98031c43aadc0___(v5, v3);
}
