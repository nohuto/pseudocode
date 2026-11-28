/*
 * XREFs of DumpSettingsDataIfEnabled @ 0x1802816BC
 * Callers:
 *     _lambda_8b704ebb29aad06c132675a409f0e3ee_::operator() @ 0x1802807B8 (_lambda_8b704ebb29aad06c132675a409f0e3ee_--operator().c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001FB64 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801514AC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@H@Z @ 0x18021A658 (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@H@Z.c)
 *     ??1?$basic_ios@GU?$char_traits@G@std@@@std@@UEAA@XZ @ 0x18021B47C (--1-$basic_ios@GU-$char_traits@G@std@@@std@@UEAA@XZ.c)
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x18021B5B8 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18022A54C (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 *     ??$copy@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x18027D348 (--$copy@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_iterat.c)
 *     ??4?$ostream_iterator@HGU?$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z @ 0x18027FA0C (--4-$ostream_iterator@HGU-$char_traits@G@std@@@std@@QEAAAEAV01@AEBH@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DumpSettingsDataIfEnabled(__int64 a1)
{
  int v2; // edi
  __int128 *v3; // rax
  const char *v4; // r9
  _QWORD *v5; // r13
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r12
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // r15
  __int128 v12; // xmm0
  __int64 i; // rsi
  void **v14; // rax
  __int64 v15; // r15
  __int128 v16; // xmm0
  __int64 j; // rsi
  void **v18; // rax
  __int64 v19; // r15
  __int128 v20; // xmm0
  __int64 k; // rsi
  void **v22; // rax
  __int64 v23; // rcx
  _QWORD *m; // rax
  __int64 v25; // [rsp+28h] [rbp-1C0h]
  int v26; // [rsp+30h] [rbp-1B8h]
  int v27; // [rsp+40h] [rbp-1A8h]
  unsigned int v28[3]; // [rsp+44h] [rbp-1A4h] BYREF
  __int128 v29; // [rsp+50h] [rbp-198h] BYREF
  __int128 v30; // [rsp+60h] [rbp-188h] BYREF
  _QWORD v31[2]; // [rsp+70h] [rbp-178h] BYREF
  char v32; // [rsp+80h] [rbp-168h] BYREF
  _BYTE v33[128]; // [rsp+88h] [rbp-160h] BYREF
  _BYTE v34[104]; // [rsp+108h] [rbp-E0h] BYREF
  __int128 v35; // [rsp+170h] [rbp-78h] BYREF
  unsigned __int64 v36; // [rsp+188h] [rbp-60h]
  void *v37[3]; // [rsp+190h] [rbp-58h] BYREF
  unsigned __int64 v38; // [rsp+1A8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v28[0] = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\InputDial",
         (const WCHAR *)L"DebugAppSettings",
         v28) >= 0
    && v28[0] )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v31);
      *(_QWORD *)&v35 = L", ";
      *((_QWORD *)&v35 + 1) = &v32;
      std::copy<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v29,
        *(_QWORD *)a1,
        *(_QWORD *)(a1 + 8),
        &v35);
      v2 = *(_DWORD *)(a1 + 28);
      std::basic_stringbuf<unsigned short>::str((__int64)v33, (__int64)&v35);
      v27 = 1;
      v3 = &v35;
      if ( v36 >= 8 )
        v3 = (__int128 *)v35;
      v26 = v2;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        "na",
        0xDFu,
        "AppSettings: id=%ws, values=%ws, defaultActionId=%d",
        L"global",
        v3,
        v26);
      std::wstring::_Tidy((void **)&v35, 1, 0LL);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v34);
      std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v34);
      v5 = *(_QWORD **)(a1 + 104);
      v6 = (_QWORD *)*v5;
      while ( v6 != v5 )
      {
        v7 = v6[8];
        v8 = v6[9];
        while ( v7 != v8 )
        {
          v9 = (_QWORD *)(v7 + 40);
          if ( *(_QWORD *)(v7 + 64) >= 8uLL )
            v9 = (_QWORD *)*v9;
          if ( v6[7] < 8uLL )
            v10 = v6 + 4;
          else
            v10 = (_QWORD *)v6[4];
          LODWORD(v25) = *(_DWORD *)v7;
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xE6u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v10,
            v25,
            v9);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v31);
          *(_QWORD *)&v30 = L", ";
          *((_QWORD *)&v30 + 1) = &v32;
          v11 = *(_QWORD *)(v7 + 128);
          v12 = v30;
          for ( i = *(_QWORD *)(v7 + 120); i != v11; i += 4LL )
          {
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v30);
            v12 = v30;
          }
          v30 = v12;
          std::basic_stringbuf<unsigned short>::str((__int64)v33, (__int64)v37);
          v14 = v37;
          if ( v38 >= 8 )
            v14 = (void **)v37[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"click",
            v14);
          std::wstring::_Tidy(v37, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v34);
          std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v34);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v31);
          *(_QWORD *)&v29 = L", ";
          *((_QWORD *)&v29 + 1) = &v32;
          v15 = *(_QWORD *)(v7 + 80);
          v16 = v29;
          for ( j = *(_QWORD *)(v7 + 72); j != v15; j += 4LL )
          {
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v29);
            v16 = v29;
          }
          v29 = v16;
          std::basic_stringbuf<unsigned short>::str((__int64)v33, (__int64)v37);
          v18 = v37;
          if ( v38 >= 8 )
            v18 = (void **)v37[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"left",
            v18);
          std::wstring::_Tidy(v37, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v34);
          std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v34);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(v31);
          *(_QWORD *)&v35 = L", ";
          *((_QWORD *)&v35 + 1) = &v32;
          v19 = *(_QWORD *)(v7 + 104);
          v20 = v35;
          for ( k = *(_QWORD *)(v7 + 96); k != v19; k += 4LL )
          {
            std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>::operator=((__int64)&v35);
            v20 = v35;
          }
          v35 = v20;
          std::basic_stringbuf<unsigned short>::str((__int64)v33, (__int64)v37);
          v27 |= 0xEu;
          v22 = v37;
          if ( v38 >= 8 )
            v22 = (void **)v37[0];
          InputDial::InputDialTraceProvider::Info(
            "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
            "na",
            0xECu,
            " |---- action=%ws, values=%ws",
            L"right",
            v22);
          std::wstring::_Tidy(v37, 1, 0LL);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v34);
          std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((struct std::ios_base *)v34);
          v7 += 144LL;
        }
        if ( !*((_BYTE *)v6 + 25) )
        {
          v23 = v6[2];
          if ( *(_BYTE *)(v23 + 25) )
          {
            for ( m = (_QWORD *)v6[1]; !*((_BYTE *)m + 25) && v6 == (_QWORD *)m[2]; m = (_QWORD *)m[1] )
              v6 = m;
          }
          else
          {
            m = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min((_QWORD *)v23);
          }
          v6 = m;
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xF5,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        v4);
    }
  }
}
