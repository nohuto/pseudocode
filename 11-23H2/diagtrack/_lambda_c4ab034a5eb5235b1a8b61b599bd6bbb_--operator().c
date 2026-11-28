/*
 * XREFs of _lambda_c4ab034a5eb5235b1a8b61b599bd6bbb_::operator() @ 0x1800D61F8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c4ab034a5eb5235b1a8b61b599bd6bbb__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1800D61D0 (std--_Func_impl_no_alloc__lambda_c4ab034a5eb5235b1a8b61b599bd6bbb__bool_std--basic_string_view_w.c)
 * Callees:
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18001F664 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@_W@Z @ 0x1800D63C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800D63C8.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     swscanf_s @ 0x180169660 (swscanf_s.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall lambda_c4ab034a5eb5235b1a8b61b599bd6bbb_::operator()(__int64 a1, __m128i *a2)
{
  const wchar_t *v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _FILETIME *v6; // rbx
  __int128 *v7; // rax
  _FILETIME FileTime; // [rsp+40h] [rbp-79h] BYREF
  __int128 v10; // [rsp+50h] [rbp-69h] BYREF
  SYSTEMTIME SystemTime; // [rsp+60h] [rbp-59h] BYREF
  __int128 v12; // [rsp+70h] [rbp-49h] BYREF
  __int128 v13; // [rsp+80h] [rbp-39h]
  _OWORD v14[2]; // [rsp+90h] [rbp-29h] BYREF
  wchar_t *Buffer[4]; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v16[32]; // [rsp+D0h] [rbp+17h] BYREF

  std::wstring::wstring(Buffer, a2);
  SystemTime.wMilliseconds = 0;
  v3 = (const wchar_t *)Buffer;
  if ( Buffer[3] >= (wchar_t *)8 )
    v3 = Buffer[0];
  if ( swscanf_s(
         v3,
         L"Source OS (Updated on %hu/%hu/%hu %02hu:%02hu:%02hu)",
         &SystemTime.wMonth,
         &SystemTime.wDay,
         &SystemTime,
         &SystemTime.wHour,
         &SystemTime.wMinute,
         &SystemTime.wSecond) == 6
    && SystemTimeToFileTime(&SystemTime, &FileTime) )
  {
    *(_QWORD *)&v14[0] = 0LL;
    v14[1] = _mm_load_si128((const __m128i *)&_xmm);
    std::wstring::assign((void **)v14, (void *)L"System\\Setup", 0xCuLL);
    v4 = (_QWORD *)std::operator+<wchar_t>(v16, v14, 92LL);
    v5 = std::wstring::append(v4, Buffer);
    *(_QWORD *)&v12 = 0LL;
    v13 = 0uLL;
    v12 = *(_OWORD *)v5;
    v13 = *((_OWORD *)v5 + 1);
    v5[2] = 0LL;
    v5[3] = 7LL;
    *(_WORD *)v5 = 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    v6 = *(_FILETIME **)a1;
    if ( CompareFileTime(&FileTime, *(const FILETIME **)a1) == 1 )
    {
      v7 = &v12;
      if ( *((_QWORD *)&v13 + 1) >= 8uLL )
        v7 = (__int128 *)v12;
      *(_QWORD *)&v10 = v7;
      *((_QWORD *)&v10 + 1) = v13;
      v14[0] = *(_OWORD *)&off_1803721F8;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
                  HKEY_LOCAL_MACHINE,
                  &v10,
                  (__int64)v14,
                  *(_QWORD *)(a1 + 8)) >= 0 )
        *v6 = FileTime;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v12);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Buffer);
  return 1;
}
