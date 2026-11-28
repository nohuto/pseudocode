/*
 * XREFs of sub_1C0042B18 @ 0x1C0042B18
 * Callers:
 *     sub_1C003C230 @ 0x1C003C230 (sub_1C003C230.c)
 * Callees:
 *     <none>
 */

PVOID sub_1C0042B18()
{
  PVOID result; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"ExAllocateTimer");
  result = MmGetSystemRoutineAddress(&DestinationString);
  qword_1C0049600 = (__int64)result;
  if ( result )
  {
    RtlInitUnicodeString(&DestinationString, L"ExDeleteTimer");
    result = MmGetSystemRoutineAddress(&DestinationString);
    qword_1C0049608 = (__int64)result;
    if ( result )
    {
      RtlInitUnicodeString(&DestinationString, L"ExSetTimer");
      result = MmGetSystemRoutineAddress(&DestinationString);
      qword_1C0049610 = (__int64)result;
      if ( result )
      {
        RtlInitUnicodeString(&DestinationString, L"ExCancelTimer");
        result = MmGetSystemRoutineAddress(&DestinationString);
        qword_1C0049618 = (__int64)result;
        if ( result )
          byte_1C00497AC = 1;
      }
    }
  }
  return result;
}
