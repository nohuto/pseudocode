/*
 * XREFs of NtfsCacheSharedSecurityForCreate
 * Callers:
 *     NtfsCreateNewFile
 * Callees:
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsEffectiveMode
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

volatile signed __int32 *__fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  BOOLEAN IsDirectoryObject; // r15
  __int64 v6; // r14
  ULONG v7; // ebx
  ULONG AutoInheritFlags; // ebx
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  ULONG v12; // eax
  volatile signed __int32 *v13; // rsi
  PSECURITY_DESCRIPTOR v14; // rdi
  __int64 v15; // rbx
  void *v16; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+70h] [rbp+8h] BYREF
  __int64 v19; // [rsp+78h] [rbp+10h]

  NewDescriptor = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v4 + 16) & 1;
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  v19 = v6;
  if ( !*(_QWORD *)(a2 + 208) )
  {
    NtfsLoadSecurityDescriptor((_LIST_ENTRY *)a1, a2);
  }
  v7 = SeComputeAutoInheritByObjectType(
         IoFileObjectType,
         *(PSECURITY_DESCRIPTOR *)(v6 + 64),
         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
  if ( NtfsEffectiveMode(*(_QWORD *)(a1 + 104)) )
  {
    AutoInheritFlags = v7 | 0x6000;
  }
  else
  {
    AutoInheritFlags = v7 | 0x4018;
  }
  GenericMapping = IoGetFileObjectGenericMapping();
  v10 = SeAssignSecurityEx(
          (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
          *(PSECURITY_DESCRIPTOR *)(v6 + 64),
          &NewDescriptor,
          0LL,
          IsDirectoryObject,
          AutoInheritFlags,
          (PSECURITY_SUBJECT_CONTEXT)(v6 + 32),
          GenericMapping,
          PoolType);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v10 < 0xFFFFFFED
      && v10 != STATUS_MORE_PROCESSING_REQUIRED
      && v10 != STATUS_END_OF_FILE
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v10, 0x1F194Cu);
    }
    NtfsRaiseStatusInternal(a1, v11, 0LL, 0LL, 2038092LL);
  }
  v12 = RtlLengthSecurityDescriptor(NewDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1F1959u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 2038105LL);
  }
  v13 = NtfsCacheSharedSecurityByDescriptor(a1, NewDescriptor, v12, 1, 1);
  v14 = NewDescriptor;
  v15 = *(_QWORD *)(v6 + 72);
  v16 = *(void **)(v15 + 48);
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  *(_QWORD *)(v15 + 48) = v14;
  return v13;
}
