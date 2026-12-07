/*
 * XREFs of ?SaveToRegistry@ThemeMRU@@AEAAXXZ
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeMRU::SaveToRegistry(ThemeMRU *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  _QWORD *v4; // rdx
  unsigned __int16 **v5; // r9
  int v6; // eax
  const char *v7; // r9
  unsigned __int16 *Src[2]; // [rsp+20h] [rbp-58h] BYREF
  __m128i si128; // [rsp+30h] [rbp-48h]
  _QWORD v10[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Src[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v2 = *((_QWORD *)this + 3);
  v3 = v2 + *((_QWORD *)this + 4);
  try
  {
    while ( v2 != v3 )
    {
      std::wstring::wstring(v10, *(_QWORD *)(*((_QWORD *)this + 1) + 8 * (v2 & (*((_QWORD *)this + 2) - 1LL))));
      v4 = v10;
      if ( v10[3] >= 8uLL )
      {
        v4 = (_QWORD *)v10[0];
      }
      std::wstring::append((void **)Src, v4, v10[2]);
      std::wstring::append((void **)Src, L";", 1uLL);
      std::wstring::_Tidy_deallocate((__int64)v10);
      ++v2;
    }
    v5 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
    {
      v5 = (unsigned __int16 **)Src[0];
    }
    v6 = SHRegSetString(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
           L"ThemeMRU",
           (BYTE *)v5);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        71LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
        (const char *)(unsigned int)v6,
        (int)Src[0]);
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x48,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v7);
  }
}
