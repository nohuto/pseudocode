/*
 * XREFs of QueryIdleProcessorCycleTimeEx @ 0x1801814D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall QueryIdleProcessorCycleTimeEx(USHORT Group, PULONG BufferLength, PULONG64 ProcessorIdleCycleTime)
{
  int v4; // eax
  BOOL v5; // ebx
  USHORT InputBuffer; // [rsp+40h] [rbp+8h] BYREF

  InputBuffer = Group;
  v4 = NtQuerySystemInformationEx(
         SystemProcessorIdleCycleTimeInformation,
         &InputBuffer,
         2u,
         ProcessorIdleCycleTime,
         *BufferLength,
         BufferLength);
  v5 = 0;
  if ( v4 >= 0 || !ProcessorIdleCycleTime )
    return 1;
  sub_18002BF60(v4);
  return v5;
}
