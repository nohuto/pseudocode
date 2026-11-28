/*
 * XREFs of IsDomainJoined @ 0x140011B00
 * Callers:
 *     IsCloudDomainJoined @ 0x14001212C (IsCloudDomainJoined.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?LsaClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140009AB8 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-LsaClose@@YAJ0@ZU-$integral_constant@_K$.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140095DF8 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 IsDomainJoined()
{
  NTSTATUS v0; // eax
  unsigned int v1; // r8d
  NTSTATUS v2; // eax
  unsigned int v3; // r8d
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
  v9.SecurityQualityOfService = v10;
  PolicyHandle = 0LL;
  v0 = LsaOpenPolicy(0LL, &v9, 1u, &PolicyHandle);
  if ( v0 < 0 )
  {
    wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x3B, v1, (const char *)(unsigned int)v0, (int)Buffer);
    v5 = 0;
  }
  else
  {
    Buffer = 0LL;
    v2 = LsaQueryInformationPolicy(PolicyHandle, PolicyDnsDomainInformation, &Buffer);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x43, v3, (const char *)(unsigned int)v2, (int)Buffer);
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
      LsaFreeMemory(v4);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long LsaClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&PolicyHandle);
  return v5;
}
