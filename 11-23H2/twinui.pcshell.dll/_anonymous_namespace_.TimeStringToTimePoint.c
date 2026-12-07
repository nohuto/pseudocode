/*
 * XREFs of _anonymous_namespace_::TimeStringToTimePoint
 * Callers:
 *     _anonymous_namespace_::JsonObjectToGameMruItem
 * Callees:
 *     ??$?5GU?$char_traits@G@std@@G@std@@YAAEAV?$basic_istream@GU?$char_traits@G@std@@@0@AEAV10@AEBU?$_Timeobj@GPEAUtm@@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall anonymous_namespace_::TimeStringToTimePoint(_QWORD *a1, _WORD **a2, __int64 a3)
{
  const wchar_t *v4; // rax
  __int64 v5; // rdx
  __int64 v7[4]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v8[19]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[104]; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v10[4]; // [rsp+140h] [rbp+40h] BYREF
  struct tm Tm; // [rsp+160h] [rbp+60h] BYREF

  std::wstring::wstring(v10, *a2, a3);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(
    v8,
    v10);
  std::wstring::_Tidy_deallocate((__int64)v10);
  v7[0] = (__int64)&Tm;
  v4 = L"%Y-%m-%dT%H:%M:%SZ";
  v7[1] = (__int64)L"%Y-%m-%dT%H:%M:%SZ";
  do
  {
    ++v4;
  }
  while ( *v4 );
  v7[2] = (__int64)v4;
  std::operator>><unsigned short,std::char_traits<unsigned short>,unsigned short>((__int64)v8, v7);
  if ( (unsigned __int8)std::ios_base::fail((__int64)v8 + *(int *)(v8[0] + 4LL), v5) )
  {
    *a1 = 0LL;
  }
  else
  {
    *a1 = 10000000 * _mkgmtime64(&Tm);
  }
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v9);
  std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((__int64)v9);
  return a1;
}
