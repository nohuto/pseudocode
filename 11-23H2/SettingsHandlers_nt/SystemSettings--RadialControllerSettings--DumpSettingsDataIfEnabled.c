/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801F982C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call @ 0x1801FCE40 (std--_Func_impl_no_alloc__lambda_9348291e75054aa5927b964b0001f02b__void_wil--cloud__ea_1801FCE40.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18003277C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180037B10 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180051578 (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180056718 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801E3890 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801F562C (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801F8380 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(__int64 a1)
{
  __int64 v2; // rax
  __int128 *v3; // rax
  const char *v4; // r9
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  __int128 *v10; // rax
  __int64 v11; // rax
  __int128 *v12; // rax
  __int64 v13; // rax
  __int128 *v14; // rax
  __int64 v16; // [rsp+28h] [rbp-200h]
  unsigned int v17[4]; // [rsp+40h] [rbp-1E8h] BYREF
  __int128 v18; // [rsp+50h] [rbp-1D8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-1C8h] BYREF
  __int128 v20; // [rsp+70h] [rbp-1B8h] BYREF
  __int128 v21; // [rsp+80h] [rbp-1A8h] BYREF
  _QWORD v22[2]; // [rsp+90h] [rbp-198h] BYREF
  _BYTE v23[240]; // [rsp+A0h] [rbp-188h] BYREF
  __int128 v24; // [rsp+190h] [rbp-98h] BYREF
  __int128 v25; // [rsp+1A0h] [rbp-88h] BYREF
  __int128 v26; // [rsp+1B0h] [rbp-78h] BYREF
  __int128 v27; // [rsp+1C0h] [rbp-68h] BYREF
  unsigned __int64 v28; // [rsp+1D8h] [rbp-50h]
  _BYTE v29[32]; // [rsp+1E0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v17[0] = 0;
  LODWORD(v2) = SHRegGetDWORD(
                  HKEY_CURRENT_USER,
                  (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
                  (const WCHAR *)L"DebugAppSettings",
                  v17);
  if ( (int)v2 >= 0 && v17[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v22);
      *(_QWORD *)&v18 = L", ";
      *((_QWORD *)&v18 + 1) = v23;
      std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v19,
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        &v18);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        (__int64)v22,
        (__int64)&v27);
      v3 = &v27;
      if ( v28 >= 8 )
        v3 = (__int128 *)v27;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x6Eu,
        "AppSettings: id=%ws, values=%ws",
        L"global",
        v3);
      std::wstring::_Tidy_deallocate((__int64)&v27);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v22);
      v2 = **(_QWORD **)(a1 + 104);
      *(_QWORD *)&v18 = v2;
      while ( !*(_BYTE *)(v2 + 25) )
      {
        v5 = (_QWORD *)(v2 + 32);
        v6 = *(_QWORD *)(v2 + 64);
        v7 = *(_QWORD *)(v2 + 72);
        while ( v6 != v7 )
        {
          v8 = (_QWORD *)(v6 + 40);
          if ( *(_QWORD *)(v6 + 64) >= 8uLL )
            v8 = (_QWORD *)*v8;
          v9 = v5;
          if ( v5[3] >= 8uLL )
            v9 = (_QWORD *)*v5;
          LODWORD(v16) = *(_DWORD *)v6;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x75u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v9,
            v16,
            v8);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v22);
          *(_QWORD *)&v20 = L", ";
          *((_QWORD *)&v20 + 1) = v23;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v24,
            *(_QWORD *)(v6 + 120),
            *(_QWORD *)(v6 + 128),
            &v20);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v22,
            (__int64)&v27);
          v10 = &v27;
          if ( v28 >= 8 )
            v10 = (__int128 *)v27;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x79u,
            " |-------- action=%ws, values=%ws",
            L"click",
            v10);
          std::basic_ios<unsigned short>::clear((char *)v22 + *(int *)(v22[0] + 4LL), 0LL, 0LL);
          *(_QWORD *)&v21 = L", ";
          *((_QWORD *)&v21 + 1) = v23;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v25,
            *(_QWORD *)(v6 + 72),
            *(_QWORD *)(v6 + 80),
            &v21);
          v11 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v22,
                  (__int64)v29);
          std::wstring::operator=(&v27, v11);
          std::wstring::_Tidy_deallocate((__int64)v29);
          v12 = &v27;
          if ( v28 >= 8 )
            v12 = (__int128 *)v27;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x7Eu,
            " |-------- action=%ws, values=%ws",
            L"left",
            v12);
          std::basic_ios<unsigned short>::clear((char *)v22 + *(int *)(v22[0] + 4LL), 0LL, 0LL);
          *(_QWORD *)&v19 = L", ";
          *((_QWORD *)&v19 + 1) = v23;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v26,
            *(_QWORD *)(v6 + 96),
            *(_QWORD *)(v6 + 104),
            &v19);
          v13 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v22,
                  (__int64)v29);
          std::wstring::operator=(&v27, v13);
          std::wstring::_Tidy_deallocate((__int64)v29);
          v14 = &v27;
          if ( v28 >= 8 )
            v14 = (__int128 *)v27;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x83u,
            " |-------- action=%ws, values=%ws",
            L"right",
            v14);
          std::wstring::_Tidy_deallocate((__int64)&v27);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v22);
          v6 += 144LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++((__int64 *)&v18);
        v2 = v18;
      }
    }
    catch ( ... )
    {
      LODWORD(v2) = wil::details::in1diag3::Log_CaughtException(
                      retaddr,
                      (void *)0x87,
                      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                      v4);
    }
  }
  return v2;
}
