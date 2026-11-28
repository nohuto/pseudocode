/*
 * XREFs of sub_180182F48 @ 0x180182F48
 * Callers:
 *     sub_180182FF4 @ 0x180182FF4 (sub_180182FF4.c)
 *     sub_180183040 @ 0x180183040 (sub_180183040.c)
 * Callees:
 *     GetComputerNameExW @ 0x180027B20 (GetComputerNameExW.c)
 */

WCHAR *__fastcall sub_180182F48(COMPUTER_NAME_FORMAT NameType)
{
  WCHAR *v1; // rbx
  WCHAR *Heap; // rax
  DWORD nSize; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0LL;
  nSize = 0;
  if ( !GetComputerNameExW(NameType, 0LL, &nSize) && NtCurrentTeb()->LastErrorValue == 234 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, 2LL * nSize);
    v1 = Heap;
    if ( Heap )
    {
      if ( !GetComputerNameExW(NameType, Heap, &nSize) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
        return 0LL;
      }
    }
  }
  return v1;
}
