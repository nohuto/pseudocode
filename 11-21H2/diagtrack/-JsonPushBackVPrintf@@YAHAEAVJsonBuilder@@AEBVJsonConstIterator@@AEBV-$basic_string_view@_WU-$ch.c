/*
 * XREFs of ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x180131E48
 * Callers:
 *     ?JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x180131DF8 (-JsonPushBackPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$cha.c)
 *     ?OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WZZ @ 0x180131E20 (-OnError@JsonEventReaderBase@@MEAAXAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180063EE8 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _vsnwprintf @ 0x18017A2E0 (_vsnwprintf.c)
 *     _vscwprintf @ 0x18017A3AC (_vscwprintf.c)
 */

__int64 __fastcall JsonPushBackVPrintf(JsonBuilder *a1, __int64 a2, char **a3, const wchar_t *a4, va_list ArgList)
{
  int v9; // eax
  size_t v10; // rbx
  wchar_t *v11; // rax

  v9 = vscwprintf(a4, ArgList);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (wchar_t *)JsonPushBackReserve(a1, a2, a3, v9);
    vsnwprintf(v11, v10, a4, ArgList);
  }
  return (unsigned int)v10;
}
