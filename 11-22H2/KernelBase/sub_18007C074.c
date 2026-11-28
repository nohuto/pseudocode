/*
 * XREFs of sub_18007C074 @ 0x18007C074
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 * Callees:
 *     <none>
 */

__int64 sub_18007C074()
{
  __int64 result; // rax
  __int64 SystemInformation; // [rsp+30h] [rbp+8h] BYREF

  Heap = NtCurrentPeb()->ProcessHeap;
  if ( !qword_180383400 )
  {
    NtQuerySystemInformation(SystemRangeStartInformation, &SystemInformation, 8u, 0LL);
    qword_180383400 = SystemInformation;
  }
  RtlInitializeHandleTable(0xFFFFu, 0x10u, &HandleTable);
  *(_QWORD *)&xmmword_180381EE0 = Heap;
  result = qword_180383400;
  qword_180381EF0 = qword_180383400;
  *((_QWORD *)&xmmword_180381EE0 + 1) = &HandleTable;
  return result;
}
