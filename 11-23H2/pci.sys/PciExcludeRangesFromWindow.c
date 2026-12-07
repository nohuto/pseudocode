/*
 * XREFs of PciExcludeRangesFromWindow
 * Callers:
 *     PciProgramIoArbiter
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciExcludeRangesFromWindow(
        unsigned __int64 a1,
        ULONGLONG a2,
        struct _RTL_RANGE_LIST *a3,
        struct _RTL_RANGE_LIST *a4)
{
  ULONGLONG Start; // rdx
  bool v8; // cf
  NTSTATUS result; // eax
  PRTL_RANGE Range; // [rsp+40h] [rbp-38h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+48h] [rbp-30h] BYREF

  Range = 0LL;
  memset(&Iterator, 0, sizeof(Iterator));
  RtlGetFirstRange(a4, &Iterator, &Range);
  while ( 1 )
  {
    result = (int)Range;
    if ( !Range )
    {
      return result;
    }
    if ( Range->Owner )
    {
      goto LABEL_9;
    }
    Start = Range->Start;
    v8 = a1 < Range->Start;
    if ( a1 > Range->Start )
    {
      if ( Range->End < a1 )
      {
        goto LABEL_9;
      }
      v8 = a1 < Start;
    }
    if ( !v8 || a2 >= Start )
    {
      result = RtlAddRange(a3, Start, Range->End, 0, 1u, 0LL, 0LL);
      if ( result < 0 )
      {
        return result;
      }
    }
LABEL_9:
    RtlGetNextRange(&Iterator, &Range, 1u);
  }
}
