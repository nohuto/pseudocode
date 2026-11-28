/*
 * XREFs of ?SaveToRegistry@ThemeMRU@@AEAAXXZ @ 0x180160F54
 * Callers:
 *     ?Update@ThemeMRU@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801610E4 (-Update@ThemeMRU@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004C250 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x18004C2DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeMRU::SaveToRegistry(ThemeMRU *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r8
  void **v10; // rcx
  unsigned __int64 v11; // rax
  int v12; // eax
  int v13; // [rsp+20h] [rbp-68h]
  void *Src[3]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-40h]
  char *v16[3]; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Src[2] = 0LL;
  v5 = 7LL;
  v15 = 7LL;
  LOWORD(Src[0]) = 0;
  v6 = *((_QWORD *)this + 3);
  v7 = v6 + *((_QWORD *)this + 4);
  try
  {
    while ( v6 != v7 )
    {
      std::wstring::wstring(v16, *(_QWORD *)(*((_QWORD *)this + 1) + 8 * (v6 & (*((_QWORD *)this + 2) - 1LL))));
      std::wstring::append((const void **)Src, v16, v8);
      std::wstring::append((const void **)Src, L";", v9);
      if ( v17 >= 8 )
        std::_Deallocate<16,0>(v16[0], 2 * v17 + 2);
      ++v6;
      v5 = v15;
    }
    v10 = Src;
    if ( v5 >= 8 )
      v10 = (void **)Src[0];
    v11 = -1LL;
    do
      ++v11;
    while ( *((_WORD *)v10 + v11) );
    if ( v11 >= 0x7FFFFFFF )
    {
      LOWORD(v12) = 534;
    }
    else
    {
      v12 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
              L"ThemeMRU",
              1u,
              (BYTE *)v10,
              2 * (int)v11 + 2);
      v5 = v15;
      if ( v12 <= 0 )
      {
LABEL_15:
        if ( v12 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            71LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
            (const char *)(unsigned int)v12,
            v13);
        if ( v5 >= 8 )
          std::_Deallocate<16,0>((char *)Src[0], 2 * v5 + 2);
        return;
      }
    }
    v12 = (unsigned __int16)v12 | 0x80070000;
    goto LABEL_15;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x48,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      a4);
  }
}
