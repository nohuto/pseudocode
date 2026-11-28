/*
 * XREFs of NtfsProcessRollbackListPriv @ 0x1C00D2B98
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C0156880 (NtfsWriteCompensationLogRecord.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsIsRollbackStructForFcb @ 0x1C000CD14 (NtfsIsRollbackStructForFcb.c)
 *     NtfsProcessRollbackStruct @ 0x1C00F7AC0 (NtfsProcessRollbackStruct.c)
 */

char __fastcall NtfsProcessRollbackListPriv(__int64 a1, _QWORD **a2, unsigned int a3, __int64 a4)
{
  _UNKNOWN **v4; // rax
  _QWORD *v5; // rbx
  __int64 v10; // rdx
  __int64 v11; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v4 = &retaddr;
  v5 = *a2;
  while ( v5 != a2 )
  {
    v10 = (__int64)(v5 - 1);
    v5 = (_QWORD *)*v5;
    LOBYTE(v4) = NtfsIsRollbackStructForFcb(a1, v10, a4);
    if ( (_BYTE)v4 )
      LOBYTE(v4) = NtfsProcessRollbackStruct(a1, v11, a3);
  }
  return (char)v4;
}
