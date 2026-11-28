/*
 * XREFs of ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x1800548A0
 * Callers:
 *     <none>
 * Callees:
 *     CSRWLockResourceGuardBase::ExecuteReader__lambda_7f495aae324bb4c10edd94e73e617897___ @ 0x180054BC0 (CSRWLockResourceGuardBase--ExecuteReader__lambda_7f495aae324bb4c10edd94e73e617897___.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderTypeDescription::GetLayout(CFolderTypeDescription *this, enum tagLAYOUTTYPE *a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-48h] BYREF
  enum tagLAYOUTTYPE *v4; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v5[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  *(_DWORD *)a2 = 1;
  v5[1] = (char *)this + 24;
  v5[0] = &CFolderTypeDescription::CFolderTypeInfoResourceGuard::`vftable';
  v5[2] = this;
  v3[1] = this;
  v3[0] = &v4;
  return CSRWLockResourceGuardBase::ExecuteReader__lambda_7f495aae324bb4c10edd94e73e617897___(v5, v3);
}
