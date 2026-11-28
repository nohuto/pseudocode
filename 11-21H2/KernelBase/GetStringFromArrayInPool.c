/*
 * XREFs of GetStringFromArrayInPool @ 0x180051AD0
 * Callers:
 *     GetCalendarInfoWorker @ 0x18004DFE0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     GetLocaleInfoNativeDigits @ 0x1801034B8 (GetLocaleInfoNativeDigits.c)
 *     GetEraNameCountedString @ 0x1801042D0 (GetEraNameCountedString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2LL * *(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2);
  else
    return a1;
}
