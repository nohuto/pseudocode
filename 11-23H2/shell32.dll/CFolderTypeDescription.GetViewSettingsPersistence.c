/*
 * XREFs of ?GetViewSettingsPersistence@CFolderTypeDescription@@UEAAJPEAW4FTVS_PERSIST_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_0985e26023f5c3c21f0e3c29fe9d50e0___
 */

__int64 __fastcall CFolderTypeDescription::GetViewSettingsPersistence(RTL_SRWLOCK *this, enum FTVS_PERSIST_TYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum FTVS_PERSIST_TYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 1;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_0985e26023f5c3c21f0e3c29fe9d50e0___(v5, (__int64)v3);
}
