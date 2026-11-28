/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x1C0112480
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146FC4 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  BOOLEAN IsDirectoryObject; // r15
  __int64 v6; // r14
  ULONG v7; // ebx
  ULONG AutoInheritFlags; // ebx
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v10; // eax
  int v11; // ebx
  ULONG v12; // eax
  int v13; // r9d
  __int64 v14; // rsi
  PSECURITY_DESCRIPTOR v15; // rdi
  __int64 v16; // rbx
  void *v17; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h]

  NewDescriptor = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v4 + 16) & 1;
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  v20 = v6;
  if ( !*(_QWORD *)(a2 + 208) )
    NtfsLoadSecurityDescriptor(a1, a2);
  v7 = SeComputeAutoInheritByObjectType(
         IoFileObjectType,
         *(PSECURITY_DESCRIPTOR *)(v6 + 64),
         (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
  if ( (unsigned __int8)NtfsEffectiveMode(*(_QWORD *)(a1 + 104)) )
    AutoInheritFlags = v7 | 0x6000;
  else
    AutoInheritFlags = v7 | 0x4018;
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
      && v10 != -1073741802
      && v10 != -1073741807
      && (unsigned int)(v10 + 2147483643) > 1
      && v10 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v10, 0x1F192Fu);
    }
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 2038063LL);
  }
  v12 = RtlLengthSecurityDescriptor(NewDescriptor);
  if ( !v12 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F193Cu);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2038076LL);
  }
  LOBYTE(v13) = 1;
  v14 = NtfsCacheSharedSecurityByDescriptor(a1, (_DWORD)NewDescriptor, v12, v13, 1);
  v15 = NewDescriptor;
  v16 = *(_QWORD *)(v6 + 72);
  v17 = *(void **)(v16 + 48);
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  *(_QWORD *)(v16 + 48) = v15;
  return v14;
}
