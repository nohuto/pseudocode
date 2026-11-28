/*
 * XREFs of sub_180072868 @ 0x180072868
 * Callers:
 *     sub_180030E30 @ 0x180030E30 (sub_180030E30.c)
 * Callees:
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

NTSTATUS __fastcall sub_180072868(void *a1, __int64 a2)
{
  NTSTATUS result; // eax
  ULONG *v4; // rcx
  ULONG ResultLength; // [rsp+48h] [rbp+10h] BYREF

  result = NtQueryKey(a1, KeyNameInformation, *(PVOID *)(a2 + 8), *(unsigned __int16 *)(a2 + 2), &ResultLength);
  if ( result >= 0 )
  {
    v4 = *(ULONG **)(a2 + 8);
    ResultLength = *v4;
    memmove(v4, v4 + 1, ResultLength);
    *(_WORD *)a2 = ResultLength;
    return 0;
  }
  return result;
}
