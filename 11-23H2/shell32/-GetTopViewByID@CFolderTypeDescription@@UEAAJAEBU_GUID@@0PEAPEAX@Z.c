/*
 * XREFs of ?GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180294DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___ @ 0x1802925E8 (CSRWLockResourceGuardBase--ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___.c)
 */

__int64 __fastcall CFolderTypeDescription::GetTopViewByID(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD v5[4]; // [rsp+20h] [rbp-58h] BYREF
  void **v6; // [rsp+40h] [rbp-38h] BYREF
  PSRWLOCK v7[3]; // [rsp+48h] [rbp-30h] BYREF

  v6 = a4;
  *a4 = 0LL;
  v7[1] = this + 3;
  v7[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v7[2] = this;
  v5[0] = this;
  v5[1] = a2;
  v5[3] = &v6;
  v5[2] = a3;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_5b7b2e6dc99a97fd042a63edc6823cbd___(v7, (__int64)v5);
}
