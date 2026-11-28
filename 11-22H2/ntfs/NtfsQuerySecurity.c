/*
 * XREFs of NtfsQuerySecurity @ 0x1C00F7FA4
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDereferenceSharedSecurity @ 0x1C001D354 (NtfsDereferenceSharedSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146F04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C0146F54 (NtfsCacheSharedSecurityBySecurityId.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length)
{
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r8
  volatile signed __int32 *v11; // rax
  unsigned __int32 v12; // ebx
  __int64 v14; // r8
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
      v14 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v10 + 8) + 104LL) + 72LL);
      v11 = 0LL;
      if ( (_DWORD)v14 )
      {
        v9 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), v14);
        v16 = v9;
        v11 = v9 + 7;
        ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(v9 + 7);
      }
    }
  }
  if ( !v11 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    ObjectsSecurityDescriptor = (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a3 + 208) + 28LL);
  }
  v12 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v9 )
    NtfsDereferenceSharedSecurity(&v16);
  return v12;
}
