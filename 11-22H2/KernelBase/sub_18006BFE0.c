/*
 * XREFs of sub_18006BFE0 @ 0x18006BFE0
 * Callers:
 *     sub_18006BC5C @ 0x18006BC5C (sub_18006BC5C.c)
 *     sub_18006BDA0 @ 0x18006BDA0 (sub_18006BDA0.c)
 * Callees:
 *     <none>
 */

PVOID sub_18006BFE0()
{
  PVOID result; // rax

  dword_1803821D4 = 1;
  dword_1803821D8 = 1;
  if ( qword_180383750 && qword_180383750 != &qword_1803821C8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, qword_180383750);
  qword_180383750 = &qword_1803821C8;
  result = RtlEncodePointer(sub_1801739F0);
  qword_1803821C8 = (__int64)result;
  return result;
}
