/*
 * XREFs of _lambda_c4ab034a5eb5235b1a8b61b599bd6bbb_::operator() @ 0x180025418
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_c4ab034a5eb5235b1a8b61b599bd6bbb__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1800253F0 (std--_Func_impl_no_alloc__lambda_c4ab034a5eb5235b1a8b61b599bd6bbb__bool_std--basic_string_view_w.c)
 * Callees:
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180025604 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800A8F3C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     swscanf_s @ 0x18017A510 (swscanf_s.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall lambda_c4ab034a5eb5235b1a8b61b599bd6bbb_::operator()(__int64 a1, __int64 a2)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rax
  _FILETIME *v6; // rbx
  __int128 *v7; // rax
  _FILETIME FileTime; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v11; // [rsp+60h] [rbp-A0h] BYREF
  SYSTEMTIME SystemTime; // [rsp+70h] [rbp-90h] BYREF
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  __int128 v14; // [rsp+90h] [rbp-70h]
  wchar_t *Buffer[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 Src; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v17; // [rsp+D0h] [rbp-30h]
  _BYTE v18[32]; // [rsp+E0h] [rbp-20h] BYREF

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
    v4 = std::wstring::wstring(v18, &off_1803321D0);
    std::wstring::push_back(v4, 92LL);
    v17 = 0LL;
    Src = *(_OWORD *)v4;
    v17 = *(_OWORD *)(v4 + 16);
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 7LL;
    *(_WORD *)v4 = 0;
    v5 = std::wstring::append(&Src, Buffer);
    v14 = 0uLL;
    v13 = *(_OWORD *)v5;
    v14 = *(_OWORD *)(v5 + 16);
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 7LL;
    *(_WORD *)v5 = 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    v6 = *(_FILETIME **)a1;
    if ( CompareFileTime(&FileTime, *(const FILETIME **)a1) == 1 )
    {
      v7 = &v13;
      if ( *((_QWORD *)&v14 + 1) >= 8uLL )
        v7 = (__int128 *)v13;
      v10[0] = v7;
      v10[1] = v14;
      v11 = *(_OWORD *)&off_1803321E0;
      if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(-2147483646LL, v10, &v11, *(_QWORD *)(a1 + 8)) >= 0 )
        *v6 = FileTime;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v13);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Buffer);
  return 1;
}
