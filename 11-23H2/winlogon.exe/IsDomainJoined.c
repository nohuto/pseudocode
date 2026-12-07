/*
 * XREFs of IsDomainJoined
 * Callers:
 *     IsCloudDomainJoined
 * Callees:
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_BOOL8 IsDomainJoined()
{
  NTSTATUS v0; // eax
  __int64 v1; // r8
  NTSTATUS v2; // eax
  __int64 v3; // r8
  PVOID v4; // rcx
  bool v5; // bl
  PVOID Buffer; // [rsp+20h] [rbp-68h] BYREF
  LSA_HANDLE PolicyHandle; // [rsp+28h] [rbp-60h] BYREF
  OBJECT_ATTRIBUTES v9; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v10[4]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v10[2] = 1;
  v10[0] = 12;
  v10[1] = 2;
  memset(&v9, 0, 40);
  v9.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)v10;
  PolicyHandle = 0LL;
  v0 = LsaOpenPolicy(0LL, &v9, 1u, &PolicyHandle);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x3B, v1, (const char *)(unsigned int)v0);
    v5 = 0;
  }
  else
  {
    Buffer = 0LL;
    v2 = LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x43, v3, (const char *)(unsigned int)v2);
      v5 = 0;
      v4 = Buffer;
    }
    else
    {
      v4 = Buffer;
      v5 = *((_WORD *)Buffer + 8) || *((_WORD *)Buffer + 16) || *((_QWORD *)Buffer + 8);
    }
    Buffer = 0LL;
    if ( v4 )
    {
      LsaFreeMemory(v4);
    }
  }
  if ( PolicyHandle )
  {
    LsaClose(PolicyHandle);
  }
  return v5;
}
