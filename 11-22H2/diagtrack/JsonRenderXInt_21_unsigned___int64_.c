/*
 * XREFs of JsonRenderXInt_21_unsigned___int64_ @ 0x1800AE420
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18012AA40 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ??$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z @ 0x1800AE4C0 (--$_ToCharsImpl64@X@utl@@YAPEADAEAY0EA@D_KH@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

__int64 __fastcall JsonRenderXInt_21_unsigned___int64_(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int64 v5; // rdx
  _QWORD *v6; // rcx
  __int64 result; // rax
  _BYTE v8[64]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v9[3]; // [rsp+60h] [rbp-18h] BYREF

  v3 = a2 + 40;
  v4 = utl::_ToCharsImpl64<void>(v8, *a1);
  v5 = a2 + 2 * ((_QWORD)v9 - v4);
  if ( v5 <= a2 || v5 > v3 )
  {
    v5 = v3;
  }
  else
  {
    v6 = 0LL;
    do
    {
      *(_WORD *)(a2 + 2LL * (_QWORD)v6) = *((char *)v6 + v4);
      v6 = (_QWORD *)((char *)v6 + 1);
    }
    while ( v6 != (_QWORD *)((char *)v9 - v4) );
  }
  result = (unsigned int)((__int64)(v5 - a2) >> 1);
  *(_WORD *)(a2 + 2 * result) = 0;
  return result;
}
