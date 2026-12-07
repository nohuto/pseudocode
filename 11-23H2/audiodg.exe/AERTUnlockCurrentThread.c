/*
 * XREFs of ?AERTUnlockCurrentThread@@YAJXZ
 * Callers:
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 AERTUnlockCurrentThread(void)
{
  NTSTATUS v0; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  NTSTATUS v4; // ebx
  int v6; // [rsp+40h] [rbp-28h]

  v0 = RtlUnlockCurrentThread();
  v4 = v0;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v2, v1, v3, 13, 0, 0, 0, 0, v6, 0, v0);
  }
  return v4 | 0x10000000u;
}
