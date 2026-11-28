/*
 * XREFs of ?GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802945E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_1ea291b705c2bb0b1ab6f9714f51a2c7___ @ 0x1802921C0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_1ea291b705c2bb0b1ab6f9714f51a2c7___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetMostRelevantPropertyList(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        void **a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF
  void **v5; // [rsp+38h] [rbp-30h] BYREF
  PSRWLOCK v6[3]; // [rsp+40h] [rbp-28h] BYREF

  v5 = a3;
  *a3 = 0LL;
  v6[1] = this + 3;
  v6[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v6[2] = this;
  v4[0] = this;
  v4[1] = a2;
  v4[2] = &v5;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_1ea291b705c2bb0b1ab6f9714f51a2c7___(v6, (__int64)v4);
}
