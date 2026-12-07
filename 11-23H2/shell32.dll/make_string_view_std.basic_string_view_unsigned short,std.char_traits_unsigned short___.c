/*
 * XREFs of ??$make_string_view@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@@YA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@V?$_String_view_iterator@U?$char_traits@G@std@@@1@0@Z
 * Callers:
 *     split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_
 * Callees:
 *     ??0Exception@cereal@@QEAA@PEBD@Z
 *     _CxxThrowException_0
 */

_QWORD *__fastcall make_string_view<std::basic_string_view<unsigned short>>(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r8
  _QWORD *result; // rax
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (a3 - a2) >> 1;
  if ( v3 < 0 )
  {
    cereal::Exception::Exception((cereal::Exception *)pExceptionObject, "end < start!");
    throw (std::invalid_argument *)pExceptionObject;
  }
  result = a1;
  if ( v3 )
  {
    *a1 = a2;
    a1[1] = v3;
  }
  else
  {
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  return result;
}
