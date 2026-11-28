/*
 * XREFs of IsValidCalendarType @ 0x180054A00
 * Callers:
 *     Internal_EnumCalendarInfo @ 0x180054310 (Internal_EnumCalendarInfo.c)
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 * Callees:
 *     GetLocaleInfoHelper @ 0x18004E6C0 (GetLocaleInfoHelper.c)
 *     NlsIsUserDefaultLocale @ 0x180054A70 (NlsIsUserDefaultLocale.c)
 */

__int64 __fastcall IsValidCalendarType(__int64 a1, int a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rdx
  unsigned __int16 *v6; // rcx
  int v7; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned int)NlsIsUserDefaultLocale()
    && a2
    && (unsigned int)GetLocaleInfoHelper((unsigned __int16 *)a1, 536875017, &v7, 2)
    && v7 == a2 )
  {
    return (unsigned __int16)a2;
  }
  v5 = (unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 40) + 124LL));
  v6 = &v5[*v5];
  while ( ++v5 <= v6 )
  {
    result = *v5;
    if ( a2 == (_DWORD)result )
      return result;
  }
  return 0LL;
}
