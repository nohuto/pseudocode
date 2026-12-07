/*
 * XREFs of ?GenerateId@SC_DISK@@AEAAJXZ
 * Callers:
 *     ?Initialize@SC_DISK@@UEAAJXZ
 * Callees:
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall SC_DISK::GenerateId(SC_DISK *this)
{
  __int64 (__fastcall *v2)(SC_DISK *, __int64, _QWORD, _QWORD, _BYTE *, int); // rax
  NTSTATUS result; // eax
  struct _GUID *v4; // rcx
  _BYTE v5[40]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(__int64 (__fastcall **)(SC_DISK *, __int64, _QWORD, _QWORD, _BYTE *, int))(*(_QWORD *)this + 16LL);
  memset(v5, 0, sizeof(v5));
  result = v2(this, 2953348LL, 0LL, 0LL, v5, 40);
  v4 = (struct _GUID *)((char *)this + 272);
  if ( result < 0 )
  {
    return SC_ENV::CreateGuid(v4);
  }
  *v4 = *(struct _GUID *)&v5[20];
  return result;
}
