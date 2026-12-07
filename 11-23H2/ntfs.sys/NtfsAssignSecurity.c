/*
 * XREFs of NtfsAssignSecurity
 * Callers:
 *     NtfsCreateNewFile
 * Callees:
 *     NtfsEffectiveMode
 *     NtfsLoadSecurityDescriptor
 *     NtfsRaiseStatusInternal
 *     NtfsSetFcbSecurityFromDescriptor
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsStoreSecurityDescriptor
 *     NtfsWriteLog
 */

void __fastcall NtfsAssignSecurity(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        char *a8)
{
  __int64 v12; // rax
  BOOLEAN IsDirectoryObject; // r15
  _SECURITY_SUBJECT_CONTEXT *v14; // r12
  ULONG v15; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  char *v20; // r14
  char v21; // r8
  __int64 v22; // rdx
  LARGE_INTEGER *v23; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  NewDescriptor = 0LL;
  if ( !*(_QWORD *)(a4 + 208) )
  {
    v12 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v12 + 16) & 1;
    v14 = *(_SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v12 + 8) + 8LL);
    if ( !*(_QWORD *)(a2 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
    }
    v15 = SeComputeAutoInheritByObjectType(
            IoFileObjectType,
            v14[2].ClientToken,
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
    if ( !NtfsEffectiveMode(a3) )
    {
      v15 |= 0x18u;
    }
    GenericMapping = IoGetFileObjectGenericMapping();
    v17 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            v14[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            v15 | 0x4000,
            v14 + 1,
            GenericMapping,
            PoolType);
    v18 = v17;
    if ( v17 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v17 < 0xFFFFFFED
        && v17 != STATUS_MORE_PROCESSING_REQUIRED
        && v17 != STATUS_END_OF_FILE
        && (unsigned int)(v17 + 2147483643) > 1
        && v17 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, v17, 0x1F033Fu);
      }
      NtfsRaiseStatusInternal((__int64)a1, v18, 0LL, 0LL, 2032447LL);
    }
    v19 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v19 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F0350u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 2032464LL);
    }
    NtfsSetFcbSecurityFromDescriptor((__int64)a1, a4, NewDescriptor, v19, 1, 1);
    SeDeassignSecurity(&NewDescriptor);
    v20 = a8;
    v21 = *a8;
    if ( !*a8 )
    {
      v22 = *(_QWORD *)(a4 + 96);
      if ( v19 > 128 << *(_DWORD *)(v22 + 488) )
      {
        v23 = a5;
        v23[1] = NtfsWriteLog(
                   (__int64)a1,
                   *(_QWORD *)(v22 + 48),
                   a6,
                   2,
                   (unsigned __int64 *)&a5->QuadPart,
                   a5[3].LowPart,
                   0,
                   0LL,
                   0,
                   a7,
                   0,
                   0,
                   *(_DWORD *)(v22 + 360));
        *v20 = 1;
        v21 = 1;
      }
    }
    NtfsStoreSecurityDescriptor(a1, a4, v21);
  }
}
