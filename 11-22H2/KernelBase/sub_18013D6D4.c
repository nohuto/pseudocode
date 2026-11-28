/*
 * XREFs of sub_18013D6D4 @ 0x18013D6D4
 * Callers:
 *     sub_180144D68 @ 0x180144D68 (sub_180144D68.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall sub_18013D6D4(ULONG NormForm, PCWSTR SourceString, LONG SourceStringLength, PVOID *a4)
{
  int v8; // ebx
  WCHAR *Heap; // rax
  NTSTATUS v10; // esi
  LONG DestinationStringLength; // [rsp+68h] [rbp+20h] BYREF

  DestinationStringLength = 0;
  *a4 = 0LL;
  if ( RtlNormalizeString(NormForm, SourceString, SourceStringLength, 0LL, &DestinationStringLength) >= 0 )
  {
    v8 = 0;
    while ( 1 )
    {
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (DestinationStringLength + 1));
      *a4 = Heap;
      if ( !Heap )
        break;
      v10 = RtlNormalizeString(NormForm, SourceString, SourceStringLength, Heap, &DestinationStringLength);
      if ( v10 >= 0 )
        return (unsigned int)DestinationStringLength;
      if ( *a4 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
      *a4 = 0LL;
      if ( v10 == -1073741789 && ++v8 < 6 )
        continue;
      return 0xFFFFFFFFLL;
    }
    RtlSetLastWin32Error(0xEu);
  }
  return 0xFFFFFFFFLL;
}
