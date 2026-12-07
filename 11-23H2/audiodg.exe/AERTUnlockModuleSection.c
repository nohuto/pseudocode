/*
 * XREFs of ?AERTUnlockModuleSection@@YAJPEAX@Z
 * Callers:
 *     ?Stop@CAudioPump@@UEAAJXZ
 * Callees:
 *     McTemplateU0pqpqqqqqq_EventWriteTransfer
 */

__int64 __fastcall AERTUnlockModuleSection(void *a1)
{
  NTSTATUS v1; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  NTSTATUS v5; // ebx
  int v7; // [rsp+40h] [rbp-28h]

  v1 = RtlUnlockModuleSection(CAudioPump::DummyRoutineForLockingRtCodeSection);
  v5 = v1;
  if ( (byte_1400D09C1 & 4) != 0 )
  {
    McTemplateU0pqpqqqqqq_EventWriteTransfer(v3, v2, v4, 11, 0, 0, 0, 0, v7, 0, v1);
  }
  return v5 | 0x10000000u;
}
