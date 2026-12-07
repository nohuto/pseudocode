/*
 * XREFs of ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7f495aae324bb4c10edd94e73e617897___
 */

__int64 __fastcall CFolderTypeDescription::GetLayout(RTL_SRWLOCK *this, enum tagLAYOUTTYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum tagLAYOUTTYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  PSRWLOCK v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 1;
  v5[1] = this + 3;
  v5[0] = (PSRWLOCK)&CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_7f495aae324bb4c10edd94e73e617897___(v5, (__int64)v3);
}
