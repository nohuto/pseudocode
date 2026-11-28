/*
 * XREFs of ?GetPerceivedType@CFolderTypeDescription@@UEAAJPEAW4tagPERCEIVED@@@Z @ 0x180294770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_c9d292977c1c0ec0841786c64ebd8dc7___ @ 0x180292C94 (CSRWLockResourceGuardBase--ExecuteReader__lambda_c9d292977c1c0ec0841786c64ebd8dc7___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetPerceivedType(RTL_SRWLOCK *this, enum tagPERCEIVED *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum tagPERCEIVED *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *a2 = PERCEIVED_TYPE_UNSPECIFIED;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_c9d292977c1c0ec0841786c64ebd8dc7___(v5, (__int64)v3);
}
