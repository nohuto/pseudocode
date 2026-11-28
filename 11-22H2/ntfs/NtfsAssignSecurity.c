/*
 * XREFs of NtfsAssignSecurity @ 0x1C01639FC
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0146F04 (NtfsLoadSecurityDescriptor.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01B1BC8 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0259E3C (NtfsStoreSecurityDescriptor.c)
 */

_UNKNOWN **__fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        _BYTE *a8)
{
  _UNKNOWN **result; // rax
  __int64 v13; // rax
  BOOLEAN IsDirectoryObject; // r15
  struct _SECURITY_SUBJECT_CONTEXT *v15; // r12
  ULONG v16; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v18; // eax
  int v19; // ebx
  ULONG v20; // ebx
  _BYTE *v21; // r14
  __int64 v22; // r8
  __int64 v23; // rdx
  LARGE_INTEGER *v24; // rbx
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  result = &retaddr;
  NewDescriptor = 0LL;
  if ( !*(_QWORD *)(a4 + 208) )
  {
    v13 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v13 + 16) & 1;
    v15 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v13 + 8) + 8LL);
    if ( !*(_QWORD *)(a2 + 208) )
      NtfsLoadSecurityDescriptor(a1, a2);
    v16 = SeComputeAutoInheritByObjectType(
            IoFileObjectType,
            v15[2].ClientToken,
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL));
    if ( !NtfsEffectiveMode(a3) )
      v16 |= 0x18u;
    GenericMapping = IoGetFileObjectGenericMapping();
    v18 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            v15[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            v16 | 0x4000,
            v15 + 1,
            GenericMapping,
            PoolType);
    v19 = v18;
    if ( v18 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v18 < 0xFFFFFFED
        && v18 != -1073741802
        && v18 != -1073741807
        && (unsigned int)(v18 + 2147483643) > 1
        && v18 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v18, 0x1F033Cu);
      }
      NtfsRaiseStatusInternal(a1, v19, 0, 0, 2032444LL);
    }
    v20 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F034Du);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032461LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v20, 1, 1);
    SeDeassignSecurity(&NewDescriptor);
    v21 = a8;
    LOBYTE(v22) = *a8;
    if ( !*a8 )
    {
      v23 = *(_QWORD *)(a4 + 96);
      if ( v20 > 128 << *(_DWORD *)(v23 + 488) )
      {
        v24 = a5;
        v24[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v23 + 48),
                   a6,
                   2,
                   (__int64 *)a5,
                   a5[3].LowPart,
                   0,
                   0LL,
                   0,
                   a7,
                   0,
                   0,
                   *(_DWORD *)(v23 + 360));
        *v21 = 1;
        LOBYTE(v22) = 1;
      }
    }
    return (_UNKNOWN **)NtfsStoreSecurityDescriptor(a1, a4, v22);
  }
  return result;
}
