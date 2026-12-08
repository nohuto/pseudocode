/*
 * XREFs of NtfsWriteCheck
 * Callers:
 *     NtfsOpenAttribute
 * Callees:
 *     NtfsEffectiveMode
 *     NtfsLoadSecurityDescriptor
 *     TxfAccessCheck
 */

char __fastcall NtfsWriteCheck(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _SECURITY_SUBJECT_CONTEXT *v8; // r14
  KPROCESSOR_MODE v9; // bl
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  char v11; // bl
  int v13; // [rsp+C0h] [rbp+18h] BYREF
  int v14; // [rsp+C8h] [rbp+20h] BYREF

  v13 = 0;
  v14 = 0;
  v8 = *(_SECURITY_SUBJECT_CONTEXT **)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 8LL) + 8LL);
  if ( !*(_QWORD *)(a3 + 208) )
  {
    NtfsLoadSecurityDescriptor(a1, a3);
  }
  v9 = NtfsEffectiveMode((PIRP)a4);
  SeLockSubjectContext(v8 + 1);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  v11 = TxfAccessCheck(
          a1,
          a2,
          a3,
          (__int64)&v8[1],
          1u,
          0,
          0x120116u,
          0,
          0LL,
          (__int64)FileObjectGenericMapping,
          v9,
          (__int64)&v14,
          0LL,
          (__int64)&v13,
          (__int64)v8);
  SeUnlockSubjectContext(v8 + 1);
  return v11;
}
