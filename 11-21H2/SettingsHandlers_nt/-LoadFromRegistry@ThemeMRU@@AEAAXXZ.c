/*
 * XREFs of ?LoadFromRegistry@ThemeMRU@@AEAAXXZ @ 0x180160D28
 * Callers:
 *     ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ @ 0x18014E5A4 (--0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x18015A1E0 (-_Tidy@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$bas.c)
 *     ?_Growmap@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z @ 0x1801612E4 (-_Growmap@-$deque@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$.c)
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z @ 0x1801616F4 (-splitDelimitedString@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeMRU::LoadFromRegistry(ThemeMRU *this)
{
  int ValueW; // eax
  unsigned __int64 v3; // r8
  const char *v4; // r9
  char *i; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r14
  __int64 v9; // rcx
  int pdwType; // [rsp+20h] [rbp-CB8h]
  DWORD pcbData; // [rsp+40h] [rbp-C98h] BYREF
  char *v12; // [rsp+48h] [rbp-C90h] BYREF
  char *v13; // [rsp+50h] [rbp-C88h]
  __int64 v14; // [rsp+58h] [rbp-C80h]
  char *v15[3]; // [rsp+60h] [rbp-C78h] BYREF
  unsigned __int64 v16; // [rsp+78h] [rbp-C60h]
  _WORD Src[1568]; // [rsp+80h] [rbp-C58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CD8h] [rbp+0h]

  std::deque<std::wstring>::_Tidy(this);
  pcbData = 3132;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
             L"ThemeMRU",
             2u,
             0LL,
             Src,
             &pcbData);
  if ( ValueW )
  {
    Src[0] = 0;
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
  }
  try
  {
    if ( ValueW < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
        (const char *)(unsigned int)ValueW,
        pdwType);
    v15[2] = 0LL;
    v16 = 7LL;
    LOWORD(v15[0]) = 0;
    v3 = -1LL;
    do
      ++v3;
    while ( Src[v3] );
    std::wstring::assign(v15, Src, v3);
    splitDelimitedString(&v12, v15);
    if ( v16 >= 8 )
      std::_Deallocate<16,0>(v15[0], 2 * v16 + 2);
    for ( i = v12; i != v13; i += 32 )
    {
      std::wstring::wstring(v15, (__int64)i);
      if ( *((_QWORD *)this + 2) <= (unsigned __int64)(*((_QWORD *)this + 4) + 1LL) )
        std::deque<std::wstring>::_Growmap(this);
      v6 = *((_QWORD *)this + 2);
      v7 = *((_QWORD *)this + 3) & (v6 - 1);
      *((_QWORD *)this + 3) = v7;
      v8 = (*((_QWORD *)this + 4) + v7) & (v6 - 1);
      v9 = *((_QWORD *)this + 1);
      if ( !*(_QWORD *)(v9 + 8 * v8) )
      {
        *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v8) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
        v9 = *((_QWORD *)this + 1);
      }
      std::wstring::wstring(*(_QWORD **)(v9 + 8 * v8), (__int64)v15);
      ++*((_QWORD *)this + 4);
      if ( v16 >= 8 )
        std::_Deallocate<16,0>(v15[0], 2 * v16 + 2);
    }
    if ( v12 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>((__int64)v12, (__int64)v13);
      std::_Deallocate<16,0>(v12, (v14 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFE0uLL);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x57,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v4);
  }
}
