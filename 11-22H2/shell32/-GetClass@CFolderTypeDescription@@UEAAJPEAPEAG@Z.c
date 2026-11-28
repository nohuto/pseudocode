/*
 * XREFs of ?GetClass@CFolderTypeDescription@@UEAAJPEAPEAG@Z @ 0x180293D60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7dddb3f6955d5935a972b3169d7d405c___ @ 0x180292AC0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_7dddb3f6955d5935a972b3169d7d405c___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetClass(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 **v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = 0LL;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[0] = this;
  v3[1] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_7dddb3f6955d5935a972b3169d7d405c___(v5, (__int64)v3);
}
