/*
 * XREFs of ?SaveToRegistry@ThemeMRU@@AEAAXXZ @ 0x180180250
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18018038C (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x18004FC68 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18010F31C (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeMRU::SaveToRegistry(ThemeMRU *this)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  _QWORD *v3; // rdx
  unsigned __int16 **v4; // r9
  int v5; // eax
  const char *v6; // r9
  unsigned __int16 *Src[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h]
  _QWORD v9[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v1 = *((_QWORD *)this + 3);
  v2 = v1 + *((_QWORD *)this + 4);
  try
  {
    while ( v1 != v2 )
    {
      std::wstring::wstring(v9);
      v3 = v9;
      if ( v9[3] >= 8uLL )
        v3 = (_QWORD *)v9[0];
      std::wstring::append((void **)Src, v3, v9[2]);
      std::wstring::append((void **)Src, L";", 1uLL);
      std::wstring::_Tidy_deallocate((__int64)v9);
      ++v1;
    }
    v4 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v4 = (unsigned __int16 **)Src[0];
    v5 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
           L"ThemeMRU",
           (BYTE *)v4);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        71LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
        (const char *)(unsigned int)v5,
        (int)Src[0]);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x48,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v6);
  }
}
