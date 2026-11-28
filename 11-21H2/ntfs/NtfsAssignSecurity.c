/*
 * XREFs of NtfsAssignSecurity @ 0x1C0152390
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsSetFcbSecurityFromDescriptor @ 0x1C01A9230 (NtfsSetFcbSecurityFromDescriptor.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02523E0 (NtfsStoreSecurityDescriptor.c)
 */

_UNKNOWN **__fastcall NtfsAssignSecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        void *a6,
        __int64 a7,
        char *a8)
{
  _UNKNOWN **result; // rax
  __int64 v13; // rax
  BOOLEAN IsDirectoryObject; // r15
  struct _SECURITY_SUBJECT_CONTEXT *v15; // r12
  __int64 v16; // r8
  ULONG AutoInheritFlags; // r14d
  GENERIC_MAPPING *GenericMapping; // rax
  NTSTATUS v19; // eax
  int v20; // ebx
  ULONG v21; // ebx
  char *v22; // r14
  char v23; // r8
  __int64 v24; // rdx
  LARGE_INTEGER *v25; // rbx
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+B8h] [rbp+20h] BYREF

  result = &retaddr;
  NewDescriptor = 0LL;
  if ( !*(_QWORD *)(a4 + 208) )
  {
    v13 = *(_QWORD *)(a3 + 184);
    IsDirectoryObject = *(_BYTE *)(v13 + 16) & 1;
    v15 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(v13 + 8) + 8LL);
    v16 = *(_QWORD *)(a2 + 208);
    if ( !v16 )
    {
      NtfsLoadSecurityDescriptor(a1, a2);
      v16 = *(_QWORD *)(a2 + 208);
    }
    AutoInheritFlags = SeComputeAutoInheritByObjectType(
                         IoFileObjectType,
                         v15[2].ClientToken,
                         (PSECURITY_DESCRIPTOR)(v16 + 28));
    if ( !NtfsEffectiveMode(a3) )
      AutoInheritFlags |= 0x18u;
    GenericMapping = IoGetFileObjectGenericMapping();
    v19 = SeAssignSecurityEx(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(a2 + 208) + 28LL),
            v15[2].ClientToken,
            &NewDescriptor,
            0LL,
            IsDirectoryObject,
            AutoInheritFlags,
            v15 + 1,
            GenericMapping,
            PoolType);
    v20 = v19;
    if ( v19 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v19 < 0xFFFFFFED
        && v19 != -1073741802
        && v19 != -1073741807
        && (unsigned int)(v19 + 2147483643) > 1
        && v19 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v19, 0x1F038Du);
      }
      NtfsRaiseStatusInternal(a1, v20, 0, 0, 2032525LL);
    }
    v21 = RtlLengthSecurityDescriptor(NewDescriptor);
    if ( !v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1F039Eu);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 2032542LL);
    }
    NtfsSetFcbSecurityFromDescriptor(a1, a4, (_DWORD)NewDescriptor, v21, 1);
    SeDeassignSecurity(&NewDescriptor);
    v22 = a8;
    v23 = *a8;
    if ( !*a8 )
    {
      v24 = *(_QWORD *)(a4 + 96);
      v23 = 0;
      if ( v21 > 128 << *(_DWORD *)(v24 + 488) )
      {
        v25 = a5;
        v25[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v24 + 48),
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
                   *(_DWORD *)(v24 + 360));
        *v22 = 1;
        v23 = 1;
      }
    }
    return (_UNKNOWN **)NtfsStoreSecurityDescriptor(a1, a4, v23);
  }
  return result;
}
