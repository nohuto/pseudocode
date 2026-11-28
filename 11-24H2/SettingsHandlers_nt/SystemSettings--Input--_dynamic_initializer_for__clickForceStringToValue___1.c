/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___1 @ 0x1800049C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?allocate@?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@QEAAPEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@_K@Z @ 0x180045E40 (-allocate@-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVC.c)
 *     ??$emplace@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@AEBU?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@1@@Z @ 0x180054698 (--$emplace@AEBU-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4ClickF.c)
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18005DC60 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
int SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___1()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax
  _OWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  _QWORD *v7; // rax
  char *v8; // rbx
  _QWORD *v10; // [rsp+28h] [rbp-69h] BYREF
  _QWORD *v11; // [rsp+30h] [rbp-61h]
  _BYTE v12[24]; // [rsp+40h] [rbp-51h] BYREF
  _OWORD v13[2]; // [rsp+58h] [rbp-39h] BYREF
  int v14; // [rsp+78h] [rbp-19h]
  __int128 v15; // [rsp+80h] [rbp-11h]
  __int64 v16; // [rsp+90h] [rbp-1h]
  __int64 v17; // [rsp+98h] [rbp+7h]
  int v18; // [rsp+A0h] [rbp+Fh]
  __int128 v19; // [rsp+A8h] [rbp+17h]
  __m128i si128; // [rsp+B8h] [rbp+27h]
  int v21; // [rsp+C8h] [rbp+37h]
  char v22; // [rsp+D0h] [rbp+3Fh] BYREF

  v13[0] = 0LL;
  v0 = operator new(0x60uLL);
  *(_QWORD *)&v13[0] = v0;
  v13[1] = _mm_load_si128((const __m128i *)&_xmm);
  *v0 = *(_OWORD *)L"SystemSettings_Input_Touch_ClickForce_Light";
  v0[1] = *(_OWORD *)L"ttings_Input_Touch_ClickForce_Light";
  v0[2] = *(_OWORD *)L"nput_Touch_ClickForce_Light";
  v0[3] = *(_OWORD *)L"ch_ClickForce_Light";
  v0[4] = *(_OWORD *)L"Force_Light";
  *((_DWORD *)v0 + 20) = *(_DWORD *)L"ght";
  *((_WORD *)v0 + 42) = aSystemsettings_1128[42];
  *((_WORD *)v0 + 43) = 0;
  v14 = 0;
  v15 = 0LL;
  v1 = operator new(0x60uLL);
  *(_QWORD *)&v15 = v1;
  v16 = 44LL;
  v17 = 47LL;
  *v1 = *(_OWORD *)L"SystemSettings_Input_Touch_ClickForce_Medium";
  v1[1] = *(_OWORD *)L"ttings_Input_Touch_ClickForce_Medium";
  v1[2] = *(_OWORD *)L"nput_Touch_ClickForce_Medium";
  v1[3] = *(_OWORD *)L"ch_ClickForce_Medium";
  v1[4] = *(_OWORD *)L"Force_Medium";
  *((_QWORD *)v1 + 10) = *(_QWORD *)L"dium";
  *((_WORD *)v1 + 44) = 0;
  v18 = 50;
  v19 = 0LL;
  v2 = operator new(0x60uLL);
  *(_QWORD *)&v19 = v2;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *v2 = *(_OWORD *)L"SystemSettings_Input_Touch_ClickForce_Heavy";
  v2[1] = *(_OWORD *)L"ttings_Input_Touch_ClickForce_Heavy";
  v2[2] = *(_OWORD *)L"nput_Touch_ClickForce_Heavy";
  v2[3] = *(_OWORD *)L"ch_ClickForce_Heavy";
  v2[4] = *(_OWORD *)L"Force_Heavy";
  *((_DWORD *)v2 + 20) = *(_DWORD *)L"avy";
  *((_WORD *)v2 + 42) = aSystemsettings_1335[42];
  *((_WORD *)v2 + 43) = 0;
  v21 = 100;
  dword_18040AA00 = 0;
  qword_18040AA08 = 0LL;
  qword_18040AA10 = 0LL;
  v3 = operator new(0x38uLL);
  *v3 = v3;
  v3[1] = v3;
  qword_18040AA08 = v3;
  qword_18040AA18 = 0LL;
  xmmword_18040AA20 = 0LL;
  qword_18040AA30 = 7LL;
  qword_18040AA38 = 8LL;
  dword_18040AA00 = 1065353216;
  v5 = (_QWORD *)std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::CCallback *>>,std::_Iterator_base0>>::allocate(
                   v4,
                   16LL);
  v6 = (*((_QWORD *)&xmmword_18040AA20 + 1) - qword_18040AA18) >> 3;
  if ( v6 )
    std::_Deallocate<16,0>(qword_18040AA18, 8 * v6);
  qword_18040AA18 = (__int64)v5;
  v7 = v5 + 16;
  *(_QWORD *)&xmmword_18040AA20 = v5 + 16;
  *((_QWORD *)&xmmword_18040AA20 + 1) = v5 + 16;
  while ( 1 )
  {
    v11 = v5;
    if ( v5 == v7 )
      break;
    *v5 = v3;
    v5 = v11 + 1;
  }
  v10 = v5;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&v10);
  v8 = (char *)v13;
  do
  {
    std::_Hash<std::_Umap_traits<std::wstring,enum SystemSettings::Input::ClickForceValue,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>>,0>>::emplace<std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue> const &>(
      &dword_18040AA00,
      v12,
      v8);
    v8 += 40;
  }
  while ( v8 != &v22 );
  `eh vector destructor iterator'(v13, 0x28uLL, 3uLL, std::wstring::_Tidy_deallocate);
  return atexit(SystemSettings::Input::_dynamic_atexit_destructor_for__clickForceStringToValue___0);
}
