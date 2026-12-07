/*
 * XREFs of ?LoadFromRegistry@ThemeMRU@@AEAAXXZ
 * Callers:
 *     ??0ThemeHelper@Personalization@SystemSettings@@QEAA@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Growmap@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAX_K@Z
 *     ?_Tidy@?$deque@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?splitDelimitedString@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@G@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall ThemeMRU::LoadFromRegistry(ThemeMRU *this)
{
  int ValueW; // eax
  __int64 i; // rdi
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rsi
  const char *v7; // r9
  int pdwType; // [rsp+20h] [rbp-CD8h]
  DWORD pcbData; // [rsp+40h] [rbp-CB8h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-CB0h] BYREF
  _QWORD v11[4]; // [rsp+60h] [rbp-C98h] BYREF
  _QWORD v12[4]; // [rsp+80h] [rbp-C78h] BYREF
  _WORD pvData[1568]; // [rsp+A0h] [rbp-C58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+CF8h] [rbp+0h]

  std::deque<std::wstring>::_Tidy(this);
  pcbData = 3132;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes",
             L"ThemeMRU",
             2u,
             0LL,
             pvData,
             &pcbData);
  if ( ValueW )
  {
    pvData[0] = 0;
    if ( ValueW > 0 )
    {
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
  }
  try
  {
    if ( ValueW < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        79LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
        (const char *)(unsigned int)ValueW,
        pdwType);
    }
    std::wstring::wstring((__int64)v11, pvData);
    splitDelimitedString(v10, v11);
    std::wstring::_Tidy_deallocate((__int64)v11);
    for ( i = v10[0]; i != v10[1]; i += 32LL )
    {
      std::wstring::wstring(v12, i);
      if ( *((_QWORD *)this + 2) <= (unsigned __int64)(*((_QWORD *)this + 4) + 1LL) )
      {
        std::deque<std::wstring>::_Growmap(this);
      }
      v4 = *((_QWORD *)this + 2) - 1LL;
      v5 = *((_QWORD *)this + 3) & v4;
      *((_QWORD *)this + 3) = v5;
      v6 = (*((_QWORD *)this + 4) + v5) & v4;
      if ( !*(_QWORD *)(*((_QWORD *)this + 1) + 8 * v6) )
      {
        *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v6) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
      }
      std::wstring::wstring(*(_QWORD **)(*((_QWORD *)this + 1) + 8 * v6), (__int64)v12);
      ++*((_QWORD *)this + 4);
      std::wstring::_Tidy_deallocate((__int64)v12);
    }
    std::vector<std::wstring>::_Tidy((__int64)v10);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x57,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\thememru.cpp",
      v7);
  }
}
