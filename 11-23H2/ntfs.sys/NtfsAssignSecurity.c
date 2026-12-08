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
        PIRP a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        char *a8)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  BOOLEAN IsDirectoryObject; // r15
  _SECURITY_SUBJECT_CONTEXT *v14; // r12
  ULONG v15; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v17; // eax
  unsigned int v18; // ebx
  ULONG v19; // eax
  unsigned int v20; // ebx
  char *v21; // r14
  char v22; // r8
  __int64 v23; // rdx
  LARGE_INTEGER *v24; // rbx
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  NewDescriptor = 0LL;
  if ( !*(_QWORD *)(a4 + 208) )
  {
    CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
    IsDirectoryObject = CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter & 1;
    v14 = *(_SECURITY_SUBJECT_CONTEXT **)(CurrentStackLocation->Parameters.WMI.ProviderId + 8);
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
    v20 = v19;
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
    v21 = a8;
    v22 = *a8;
    if ( !*a8 )
    {
      v23 = *(_QWORD *)(a4 + 96);
      if ( v20 > 128 << *(_DWORD *)(v23 + 488) )
      {
        v24 = a5;
        v24[1] = NtfsWriteLog(
                   (__int64)a1,
                   *(_QWORD *)(v23 + 48),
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
                   *(_DWORD *)(v23 + 360));
        *v21 = 1;
        v22 = 1;
      }
    }
    NtfsStoreSecurityDescriptor(a1, a4, v22);
  }
}
