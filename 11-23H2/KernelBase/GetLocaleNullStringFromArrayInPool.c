/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x18000474C
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x18003B430 (Internal_EnumCalendarInfo.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180040950 (MakeLocHashNodeFromSystemLocale.c)
 *     MakeLocHashNode @ 0x180040FAC (MakeLocHashNode.c)
 *     GetDurationFormatWorker @ 0x18013FD48 (GetDurationFormatWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLocaleNullStringFromArrayInPool(__int64 a1, unsigned int a2, int a3)
{
  if ( a2 )
    return a1 + 2 * (*(unsigned int *)(a1 + 2 * (a2 + 2LL * a3) + 2) + 1LL);
  else
    return a1;
}
