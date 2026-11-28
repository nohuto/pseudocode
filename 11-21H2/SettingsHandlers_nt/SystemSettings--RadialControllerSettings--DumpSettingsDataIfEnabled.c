/*
 * XREFs of SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled @ 0x1801C4824
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e0fe0305bf9e3cbc5cf0667e9a7e9f6b__void_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_Do_call @ 0x1801C8CC0 (std--_Func_impl_no_alloc__lambda_e0fe0305bf9e3cbc5cf0667e9a7e9f6b__void_wil--cloud__ea_1801C8CC0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002A71C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180030CC8 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18004DD5C (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$ostream_iterator@HGU?$char_traits@G@std@@@2@@std@@YA?AV?$ostream_iterator@HGU?$char_traits@G@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V10@@Z @ 0x1801BE9CC (--$copy@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@H@std@@@std@@@std@@V-$ostream_.c)
 */

// Hidden C++ exception states: #wind=2
int __fastcall SystemSettings::RadialControllerSettings::DumpSettingsDataIfEnabled(__int64 a1)
{
  __int64 i; // rax
  bool v3; // sf
  __int128 *v4; // rax
  const char *v5; // r9
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int128 *v11; // rax
  __int64 v12; // rsi
  __int128 *v13; // rax
  __int64 v14; // rsi
  __int128 *v15; // rax
  _QWORD *v16; // rcx
  PVOID pvData; // [rsp+28h] [rbp-1F0h]
  int v19; // [rsp+40h] [rbp-1D8h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-1D4h] BYREF
  __int128 v21; // [rsp+50h] [rbp-1C8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-1B8h] BYREF
  __int128 v23; // [rsp+70h] [rbp-1A8h] BYREF
  _QWORD v24[2]; // [rsp+80h] [rbp-198h] BYREF
  _BYTE v25[240]; // [rsp+90h] [rbp-188h] BYREF
  __int128 v26; // [rsp+180h] [rbp-98h] BYREF
  __int128 v27; // [rsp+190h] [rbp-88h] BYREF
  __int128 v28; // [rsp+1A0h] [rbp-78h] BYREF
  __int128 v29; // [rsp+1B0h] [rbp-68h] BYREF
  __int128 v30; // [rsp+1C0h] [rbp-58h]
  char *v31[3]; // [rsp+1D0h] [rbp-48h] BYREF
  unsigned __int64 v32; // [rsp+1E8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v19 = 0;
  pcbData[0] = 4;
  LODWORD(i) = RegGetValueW(
                 HKEY_CURRENT_USER,
                 L"SOFTWARE\\Microsoft\\InputDial",
                 L"DebugAppSettings",
                 0x10u,
                 0LL,
                 &v19,
                 pcbData);
  v3 = (int)i < 0;
  if ( (int)i > 0 )
  {
    LODWORD(i) = (unsigned __int16)i | 0x80070000;
    v3 = (int)i < 0;
  }
  if ( !v3 && v19 )
  {
    try
    {
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v24);
      *(_QWORD *)&v21 = L", ";
      *((_QWORD *)&v21 + 1) = v25;
      std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
        &v22,
        *(unsigned int **)a1,
        *(unsigned int **)(a1 + 8),
        &v21);
      std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
        (__int64)v24,
        (__int64)&v29);
      v4 = &v29;
      if ( *((_QWORD *)&v30 + 1) >= 8uLL )
        v4 = (__int128 *)v29;
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
        "na",
        0x6Du,
        "AppSettings: id=%ws, values=%ws",
        L"global",
        v4);
      if ( *((_QWORD *)&v30 + 1) >= 8uLL )
        std::_Deallocate<16,0>((char *)v29, 2LL * *((_QWORD *)&v30 + 1) + 2);
      *(_QWORD *)&v30 = 0LL;
      *((_QWORD *)&v30 + 1) = 7LL;
      LOWORD(v29) = 0;
      LODWORD(i) = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v24);
      v6 = **(_QWORD ***)(a1 + 104);
      while ( !*((_BYTE *)v6 + 25) )
      {
        v7 = v6[8];
        v8 = v6[9];
        while ( v7 != v8 )
        {
          v9 = (_QWORD *)(v7 + 40);
          if ( *(_QWORD *)(v7 + 64) >= 8uLL )
            v9 = (_QWORD *)*v9;
          v10 = v6 + 4;
          if ( v6[7] >= 8uLL )
            v10 = (_QWORD *)v6[4];
          LODWORD(pvData) = *(_DWORD *)v7;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x74u,
            "AppSettings: appId=%ws, toolId=%d, name=%ws",
            v10,
            pvData,
            v9);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v24);
          *(_QWORD *)&v21 = L", ";
          *((_QWORD *)&v21 + 1) = v25;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v26,
            *(unsigned int **)(v7 + 120),
            *(unsigned int **)(v7 + 128),
            &v21);
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
            (__int64)v24,
            (__int64)&v29);
          v11 = &v29;
          if ( *((_QWORD *)&v30 + 1) >= 8uLL )
            v11 = (__int128 *)v29;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x78u,
            " |-------- action=%ws, values=%ws",
            L"click",
            v11);
          std::basic_ios<unsigned short>::clear((char *)v24 + *(int *)(v24[0] + 4LL), 0LL, 0LL);
          *(_QWORD *)&v23 = L", ";
          *((_QWORD *)&v23 + 1) = v25;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v27,
            *(unsigned int **)(v7 + 72),
            *(unsigned int **)(v7 + 80),
            &v23);
          v12 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v24,
                  (__int64)v31);
          if ( &v29 != (__int128 *)v12 )
          {
            if ( *((_QWORD *)&v30 + 1) >= 8uLL )
              std::_Deallocate<16,0>((char *)v29, 2LL * *((_QWORD *)&v30 + 1) + 2);
            *(_QWORD *)&v30 = 0LL;
            *((_QWORD *)&v30 + 1) = 7LL;
            LOWORD(v29) = 0;
            v29 = *(_OWORD *)v12;
            v30 = *(_OWORD *)(v12 + 16);
            *(_QWORD *)(v12 + 16) = 0LL;
            *(_QWORD *)(v12 + 24) = 7LL;
            *(_WORD *)v12 = 0;
          }
          if ( v32 >= 8 )
            std::_Deallocate<16,0>(v31[0], 2 * v32 + 2);
          v13 = &v29;
          if ( *((_QWORD *)&v30 + 1) >= 8uLL )
            v13 = (__int128 *)v29;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x7Du,
            " |-------- action=%ws, values=%ws",
            L"left",
            v13);
          std::basic_ios<unsigned short>::clear((char *)v24 + *(int *)(v24[0] + 4LL), 0LL, 0LL);
          *(_QWORD *)&v22 = L", ";
          *((_QWORD *)&v22 + 1) = v25;
          std::copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::ostream_iterator<int,unsigned short,std::char_traits<unsigned short>>>(
            &v28,
            *(unsigned int **)(v7 + 96),
            *(unsigned int **)(v7 + 104),
            &v22);
          v14 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                  (__int64)v24,
                  (__int64)v31);
          if ( &v29 != (__int128 *)v14 )
          {
            if ( *((_QWORD *)&v30 + 1) >= 8uLL )
              std::_Deallocate<16,0>((char *)v29, 2LL * *((_QWORD *)&v30 + 1) + 2);
            *(_QWORD *)&v30 = 0LL;
            *((_QWORD *)&v30 + 1) = 7LL;
            LOWORD(v29) = 0;
            v29 = *(_OWORD *)v14;
            v30 = *(_OWORD *)(v14 + 16);
            *(_QWORD *)(v14 + 16) = 0LL;
            *(_QWORD *)(v14 + 24) = 7LL;
            *(_WORD *)v14 = 0;
          }
          if ( v32 >= 8 )
            std::_Deallocate<16,0>(v31[0], 2 * v32 + 2);
          v15 = &v29;
          if ( *((_QWORD *)&v30 + 1) >= 8uLL )
            v15 = (__int128 *)v29;
          InputDial::InputDialTraceProvider::Info(
            "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
            "na",
            0x82u,
            " |-------- action=%ws, values=%ws",
            L"right",
            v15);
          if ( *((_QWORD *)&v30 + 1) >= 8uLL )
            std::_Deallocate<16,0>((char *)v29, 2LL * *((_QWORD *)&v30 + 1) + 2);
          *(_QWORD *)&v30 = 0LL;
          *((_QWORD *)&v30 + 1) = 7LL;
          LOWORD(v29) = 0;
          std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v24);
          v7 += 144LL;
        }
        i = v6[2];
        if ( *(_BYTE *)(i + 25) )
        {
          for ( i = v6[1]; !*(_BYTE *)(i + 25) && v6 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
            v6 = (_QWORD *)i;
          v6 = (_QWORD *)i;
        }
        else
        {
          v6 = (_QWORD *)v6[2];
          v16 = *(_QWORD **)i;
          if ( !*(_BYTE *)(*(_QWORD *)i + 25LL) )
          {
            do
            {
              v6 = v16;
              i = *v16;
              v16 = (_QWORD *)i;
            }
            while ( !*(_BYTE *)(i + 25) );
          }
        }
      }
    }
    catch ( ... )
    {
      LODWORD(i) = wil::details::in1diag3::Log_CaughtException(
                     retaddr,
                     (void *)0x86,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
                     v5);
    }
  }
  return i;
}
