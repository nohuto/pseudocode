/*
 * XREFs of NtfsCacheSharedSecurityForCreate @ 0x1C00E3680
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsCacheSharedSecurityForCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  BOOLEAN IsDirectoryObject; // r12
  __int64 v6; // r15
  __int64 v7; // r8
  ULONG v8; // edi
  int v9; // ebx
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v11; // eax
  int v12; // ebx
  __int64 v13; // rsi
  PSECURITY_DESCRIPTOR v14; // rdi
  __int64 v15; // rbx
  void *v16; // rcx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+80h] [rbp+8h] BYREF
  __int64 v19; // [rsp+88h] [rbp+10h]

  NewDescriptor = 0LL;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  IsDirectoryObject = *(_BYTE *)(v4 + 16) & 1;
  v6 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  v19 = v6;
  v7 = *(_QWORD *)(a2 + 208);
  if ( !v7 )
  {
    NtfsLoadSecurityDescriptor(a1, a2);
    v7 = *(_QWORD *)(a2 + 208);
  }
  v8 = SeComputeAutoInheritByObjectType(
         IoFileObjectType,
         *(PSECURITY_DESCRIPTOR *)(v6 + 64),
         (PSECURITY_DESCRIPTOR)(v7 + 28));
  v9 = (unsigned __int8)NtfsEffectiveMode(*(_QWORD *)(a1 + 104)) != 0 ? 0x2000 : 24;
  GenericMapping = IoGetFileObjectGenericMapping();
  v11 = SeAssignSecurityEx(
          (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
          *(PSECURITY_DESCRIPTOR *)(v6 + 64),
          &NewDescriptor,
          0LL,
          IsDirectoryObject,
          v9 | v8,
          (PSECURITY_SUBJECT_CONTEXT)(v6 + 32),
          GenericMapping,
          PoolType);
  v12 = v11;
  if ( v11 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && (unsigned int)(v11 + 2147483643) > 1
      && v11 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v11, 0x1F18E9u);
    }
    NtfsRaiseStatusInternal(a1, v12, 0, 0, 2037993LL);
  }
  if ( !RtlLengthSecurityDescriptor(NewDescriptor) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F18F6u);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2038006LL);
  }
  v13 = NtfsCacheSharedSecurityByDescriptor(a1);
  v14 = NewDescriptor;
  v15 = *(_QWORD *)(v6 + 72);
  v16 = *(void **)(v15 + 48);
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  *(_QWORD *)(v15 + 48) = v14;
  return v13;
}
