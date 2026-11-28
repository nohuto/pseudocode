/*
 * XREFs of _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180035808
 * Callers:
 *     ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800355B4 (-GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@.c)
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x1800356D0 (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x180025684 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180025AEC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025AEC.c)
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18002A71C (--0-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180030CC8 (--_D-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18004DD5C (-str@-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_OWORD *__fastcall anonymous_namespace_::GetErrorMessageWithResourcePrefix(
        _OWORD *a1,
        DWORD a2,
        SystemSettings::DataModel *a3)
{
  DWORD v6; // eax
  DWORD v7; // edx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 i; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rsi
  unsigned __int64 j; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rbx
  HSTRING *v20; // r8
  SystemSettings::DataModel *v21; // rcx
  int ResourceStringById; // eax
  HSTRING v23; // rbx
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v25; // r8
  HSTRING *v26; // r8
  int v27; // eax
  HSTRING v28; // rbx
  WCHAR *v29; // rax
  int lpBuffer; // [rsp+20h] [rbp-E0h]
  WCHAR Buffer[4]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v33[2]; // [rsp+48h] [rbp-B8h]
  _BYTE v34[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35[30]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v36; // [rsp+150h] [rbp+50h] BYREF
  __int128 v37; // [rsp+160h] [rbp+60h]
  char *v38; // [rsp+170h] [rbp+70h] BYREF
  char v39; // [rsp+178h] [rbp+78h]
  __int64 v40; // [rsp+180h] [rbp+80h]
  unsigned __int64 v41; // [rsp+188h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v33[0] = a2;
  *(_QWORD *)Buffer = 0LL;
  v38 = (char *)Buffer;
  v39 = 1;
  v6 = FormatMessageW(0x1300u, 0LL, a2, 0x400u, Buffer, 0, 0LL);
  v7 = v6;
  if ( v6 >= 2
    && *(_WORD *)(*(_QWORD *)Buffer + 2LL * (v6 - 2)) == 13
    && *(_WORD *)(*(_QWORD *)Buffer + 2LL * (v6 - 1)) == 10 )
  {
    v7 = v6 - 2;
  }
  *(_QWORD *)&v37 = 0LL;
  *((_QWORD *)&v37 + 1) = 7LL;
  LOWORD(v36) = 0;
  std::wstring::assign((char **)&v36, *(void **)Buffer, v7);
  LocalFree(*(HLOCAL *)Buffer);
  v8 = 0xCBF29CE484222325uLL;
  v9 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
    v9 = 0x100000001B3LL * (*((unsigned __int8 *)v33 + i) ^ (unsigned __int64)v9);
  v11 = 2 * (qword_18033B670 & v9);
  v12 = *(_QWORD *)(qword_18033B658 + 8 * v11 + 8);
  if ( v12 == qword_18033B648 )
    goto LABEL_12;
  while ( a2 != *(_DWORD *)(v12 + 16) )
  {
    if ( v12 == *(_QWORD *)(qword_18033B658 + 8 * v11) )
      goto LABEL_12;
    v12 = *(_QWORD *)(v12 + 8);
  }
  if ( !v12 )
LABEL_12:
    v12 = qword_18033B648;
  if ( v12 == qword_18033B648 )
  {
    v13 = -1LL;
    if ( !(_QWORD)v37 )
    {
      for ( j = 0LL; j < 4; ++j )
        v8 = 0x100000001B3LL * (*((unsigned __int8 *)v33 + j) ^ (unsigned __int64)v8);
      v15 = 2 * (qword_18033B6B0 & v8);
      v16 = *(_QWORD *)(qword_18033B698 + 8 * v15 + 8);
      if ( v16 == qword_18033B688 )
        goto LABEL_22;
      while ( a2 != *(_DWORD *)(v16 + 16) )
      {
        if ( v16 == *(_QWORD *)(qword_18033B698 + 8 * v15) )
          goto LABEL_22;
        v16 = *(_QWORD *)(v16 + 8);
      }
      if ( !v16 )
LABEL_22:
        v16 = qword_18033B688;
      if ( v16 == qword_18033B688 )
      {
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v34);
        v17 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v35, (__int64)L"0x");
        v18 = std::basic_ostream<unsigned short>::operator<<(v17, std::hex);
        std::basic_ostream<unsigned short>::operator<<(v18, a2);
        v19 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                v34,
                &v38);
        if ( &v36 != (__int128 *)v19 )
        {
          if ( *((_QWORD *)&v37 + 1) >= 8uLL )
            std::_Deallocate<16,0>((char *)v36, 2LL * *((_QWORD *)&v37 + 1) + 2);
          v36 = *(_OWORD *)v19;
          v37 = *(_OWORD *)(v19 + 16);
          *(_QWORD *)(v19 + 16) = 0LL;
          *(_QWORD *)(v19 + 24) = 7LL;
          *(_WORD *)v19 = 0;
        }
        if ( v41 >= 8 )
          std::_Deallocate<16,0>(v38, 2 * v41 + 2);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v34);
      }
      else
      {
        WindowsDeleteString(0LL);
        *(_QWORD *)Buffer = 0LL;
        v21 = (SystemSettings::DataModel *)(v16 + 24);
        if ( *(_QWORD *)(v16 + 48) >= 8uLL )
          v21 = *(SystemSettings::DataModel **)v21;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v21, (HSTRING *)Buffer, v20);
        if ( ResourceStringById < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            452LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)ResourceStringById,
            lpBuffer);
        v23 = *(HSTRING *)Buffer;
        if ( !*(_QWORD *)Buffer )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            453LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)0x8000FFFFLL,
            lpBuffer);
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)Buffer, 0LL);
        v25 = -1LL;
        do
          ++v25;
        while ( StringRawBuffer[v25] );
        std::wstring::assign((char **)&v36, StringRawBuffer, v25);
        WindowsDeleteString(v23);
      }
    }
    WindowsDeleteString(0LL);
    *(_QWORD *)Buffer = 0LL;
    if ( *((_QWORD *)a3 + 3) >= 8uLL )
      a3 = *(SystemSettings::DataModel **)a3;
    v27 = SystemSettings::DataModel::GetResourceStringById(a3, (HSTRING *)Buffer, v26);
    if ( v27 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        466LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v27,
        lpBuffer);
    v28 = *(HSTRING *)Buffer;
    if ( !*(_QWORD *)Buffer )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        467LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL,
        lpBuffer);
    v29 = (WCHAR *)WindowsGetStringRawBuffer(*(HSTRING *)Buffer, 0LL);
    v40 = 0LL;
    v41 = 7LL;
    LOWORD(v38) = 0;
    do
      ++v13;
    while ( v29[v13] );
    std::wstring::assign(&v38, v29, v13);
    std::operator+<unsigned short>((__int64)a1, &v38);
    if ( v41 >= 8 )
      std::_Deallocate<16,0>(v38, 2 * v41 + 2);
    v40 = 0LL;
    v41 = 7LL;
    LOWORD(v38) = 0;
    WindowsDeleteString(v28);
    if ( *((_QWORD *)&v37 + 1) >= 8uLL )
      std::_Deallocate<16,0>((char *)v36, 2LL * *((_QWORD *)&v37 + 1) + 2);
  }
  else
  {
    *a1 = v36;
    a1[1] = v37;
  }
  return a1;
}
