/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x180298E0C
 * Callers:
 *     _lambda_8b704ebb29aad06c132675a409f0e3ee_::operator() @ 0x180298380 (_lambda_8b704ebb29aad06c132675a409f0e3ee_--operator().c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4HandwritingPanelBehaviorType@3_bond_enumerators@InkAndPen@Input@Data@Windows@@@std@@PEAX@2@PEAU32@@Z @ 0x1800D1B38 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180229C40 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x180231648 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x180232290 (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x1802323D4 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18023F9D0 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18029757C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DumpSettingsDataIfEnabled(__int64 *a1)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  int v4; // ebx
  void **v5; // rax
  const char *v6; // r9
  _QWORD *v7; // r13
  _QWORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r12
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // r15
  __int64 j; // rsi
  void **v15; // rax
  __int64 v16; // r15
  __int64 k; // rsi
  void **v18; // rax
  __int64 v19; // r15
  __int64 m; // rsi
  void **v21; // rax
  __int64 v22; // rcx
  _QWORD *n; // rax
  __int64 v24; // [rsp+28h] [rbp-1C0h]
  int v25; // [rsp+30h] [rbp-1B8h]
  unsigned int v26[4]; // [rsp+40h] [rbp-1A8h] BYREF
  const wchar_t *v27; // [rsp+50h] [rbp-198h] BYREF
  char *v28; // [rsp+58h] [rbp-190h]
  _QWORD v29[2]; // [rsp+60h] [rbp-188h] BYREF
  _QWORD v30[2]; // [rsp+70h] [rbp-178h] BYREF
  char v31; // [rsp+80h] [rbp-168h] BYREF
  _BYTE v32[128]; // [rsp+88h] [rbp-160h] BYREF
  _BYTE v33[104]; // [rsp+108h] [rbp-E0h] BYREF
  void *v34[3]; // [rsp+170h] [rbp-78h] BYREF
  unsigned __int64 v35; // [rsp+188h] [rbp-60h]
  void *v36[4]; // [rsp+190h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v26[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
         (const WCHAR *)L"DebugAppSettings",
         v26) >= 0
    && v26[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v30);
      v2 = a1[1];
      v27 = L", ";
      v28 = &v31;
      for ( i = *a1; i != v2; i += 4LL )
        std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v27);
      v4 = *((_DWORD *)a1 + 7);
      std::basic_stringbuf<unsigned short>::str((__int64)v32, v36);
      v5 = v36;
      if ( v36[3] >= (void *)8 )
        v5 = (void **)v36[0];
      v25 = v4;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xDFu,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v5,
        v25);
      std::wstring::_Tidy(v36, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v33);
      std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v33);
      v7 = (_QWORD *)a1[13];
      v8 = (_QWORD *)*v7;
      while ( v8 != v7 )
      {
        v9 = v8[8];
        v10 = v8[9];
        while ( v9 != v10 )
        {
          v11 = (_QWORD *)(v9 + 40);
          if ( *(_QWORD *)(v9 + 64) >= 8uLL )
            v11 = (_QWORD *)*v11;
          if ( v8[7] < 8uLL )
            v12 = v8 + 4;
          else
            v12 = (_QWORD *)v8[4];
          LODWORD(v24) = *(_DWORD *)v9;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE6u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v12,
            v24,
            v11);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v30);
          v13 = *(_QWORD *)(v9 + 128);
          v27 = L", ";
          v28 = &v31;
          for ( j = *(_QWORD *)(v9 + 120); j != v13; j += 4LL )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v27);
          std::basic_stringbuf<unsigned short>::str((__int64)v32, v34);
          v15 = v34;
          if ( v35 >= 8 )
            v15 = (void **)v34[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"click",
            v15);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v33);
          std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v33);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v30);
          v16 = *(_QWORD *)(v9 + 80);
          v29[0] = L", ";
          v29[1] = &v31;
          for ( k = *(_QWORD *)(v9 + 72); k != v16; k += 4LL )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)v29);
          std::basic_stringbuf<unsigned short>::str((__int64)v32, v34);
          v18 = v34;
          if ( v35 >= 8 )
            v18 = (void **)v34[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"left",
            v18);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v33);
          std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v33);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v30);
          v19 = *(_QWORD *)(v9 + 104);
          v36[0] = (void *)L", ";
          v36[1] = &v31;
          for ( m = *(_QWORD *)(v9 + 96); m != v19; m += 4LL )
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)v36);
          std::basic_stringbuf<unsigned short>::str((__int64)v32, v34);
          v21 = v34;
          if ( v35 >= 8 )
            v21 = (void **)v34[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"right",
            v21);
          std::wstring::_Tidy(v34, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v33);
          std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v33);
          v9 += 144LL;
        }
        if ( !*((_BYTE *)v8 + 25) )
        {
          v22 = v8[2];
          if ( *(_BYTE *)(v22 + 25) )
          {
            for ( n = (_QWORD *)v8[1]; !*((_BYTE *)n + 25) && v8 == (_QWORD *)n[2]; n = (_QWORD *)n[1] )
              v8 = n;
          }
          else
          {
            n = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,enum Windows::Data::Input::InkAndPen::_bond_enumerators::HandwritingPanelBehaviorType::HandwritingPanelBehaviorType>>>::_Min((_QWORD *)v22);
          }
          v8 = n;
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xF5,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v6);
    }
  }
}
