/*
 * XREFs of CreateLookasidePath @ 0x1800F8400
 * Callers:
 *     DaxLookasideOpenImpl @ 0x1800F8642 (DaxLookasideOpenImpl.c)
 *     GetLookasidePathMachine @ 0x1800F895E (GetLookasidePathMachine.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CreateLookasidePath(
        USHORT a1,
        const UNICODE_STRING *a2,
        const UNICODE_STRING *a3,
        unsigned __int16 a4,
        unsigned __int16 *a5,
        const UNICODE_STRING *a6,
        PUNICODE_STRING Destination)
{
  unsigned __int64 v10; // rdi
  WCHAR *Heap; // rax
  NTSTATUS result; // eax
  unsigned __int16 v13; // ax
  UNICODE_STRING Source; // [rsp+20h] [rbp-28h] BYREF

  v10 = a4;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
  if ( !Heap )
    return -1073741670;
  Destination->Buffer = Heap;
  Destination->Length = 0;
  Destination->MaximumLength = a1;
  result = RtlAppendUnicodeStringToString(Destination, a2);
  if ( result >= 0 )
  {
    result = RtlAppendUnicodeStringToString(Destination, a3);
    if ( result >= 0 )
    {
      v13 = *a5;
      if ( *a5 <= (unsigned __int16)v10
        || (Source.Length = v13 - v10,
            Source.MaximumLength = v13 - v10,
            Source.Buffer = (PWCH)(*((_QWORD *)a5 + 1) + 2 * (v10 >> 1)),
            result = RtlAppendUnicodeStringToString(Destination, &Source),
            result >= 0)
        && (result = RtlAppendUnicodeStringToString(Destination, &stru_180221AA8), result >= 0) )
      {
        result = RtlAppendUnicodeStringToString(Destination, a6);
        if ( result >= 0 )
        {
          Destination->Buffer[((unsigned __int64)Destination->MaximumLength >> 1) - 1] = 0;
          return 0;
        }
      }
    }
  }
  return result;
}
