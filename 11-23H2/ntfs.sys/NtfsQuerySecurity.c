/*
 * XREFs of NtfsQuerySecurity
 * Callers:
 *     NtfsCommonQuerySecurityInfo
 * Callees:
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsDereferenceSharedSecurity
 *     NtfsLoadSecurityDescriptor
 *     NtfsReferenceSharedSecurity
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQuerySecurity(
        _LIST_ENTRY *a1,
        __int64 a2,
        _QWORD *a3,
        ULONG *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length)
{
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r8
  volatile signed __int32 *v11; // rax
  int v12; // r8d
  unsigned __int32 v13; // ebx
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v16; // [rsp+58h] [rbp+10h] BYREF

  ObjectsSecurityDescriptor = 0LL;
  v9 = 0LL;
  v16 = 0LL;
  v10 = *(_QWORD *)(a2 + 80);
  v11 = 0LL;
  if ( v10 )
  {
    if ( *(_DWORD *)(v10 + 36) )
    {
      v12 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
      v11 = 0LL;
      if ( v12 )
      {
        v9 = NtfsCacheSharedSecurityBySecurityId(a1, a3[12], v12);
        v16 = v9;
        v11 = v9 + 7;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
      }
    }
  }
  if ( !v11 )
  {
    if ( !a3[26] )
    {
      NtfsLoadSecurityDescriptor(a1, (__int64)a3);
    }
    ExAcquirePushLockSharedEx(a3 + 27, 0);
    v9 = (volatile signed __int32 *)a3[26];
    v16 = v9;
    NtfsReferenceSharedSecurity(v9);
    ExReleasePushLockEx((__int64)(a3 + 27), 0LL);
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
  }
  v13 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v9 )
  {
    NtfsDereferenceSharedSecurity(&v16);
  }
  return v13;
}
