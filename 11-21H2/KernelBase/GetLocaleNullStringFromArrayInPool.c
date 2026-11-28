/*
 * XREFs of GetLocaleNullStringFromArrayInPool @ 0x180006DD4
 * Callers:
 *     MakeLocHashNode @ 0x180035D58 (MakeLocHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x1800360EC (MakeLocHashNodeFromSystemLocale.c)
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x180054310 (Internal_EnumCalendarInfo.c)
 *     GetDurationFormatWorker @ 0x18010CEB8 (GetDurationFormatWorker.c)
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
