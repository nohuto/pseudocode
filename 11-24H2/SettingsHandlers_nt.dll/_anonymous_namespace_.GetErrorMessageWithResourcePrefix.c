/*
 * XREFs of _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 * Callers:
 *     ?GetErrorMessage@CBrailleDriverSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?RJ@?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@QEBA_KAEBJ@Z
 *     ??$_Find_last@J@?$_Hash@V?$_Umap_traits@JV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@2@V?$allocator@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@AEBJ_K@Z
 *     ??$_Find_last@J@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@JPEAX@std@@@1@AEBJ_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?str@?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetMessageForHresult
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall anonymous_namespace_::GetErrorMessageWithResourcePrefix(
        _OWORD *a1,
        DWORD a2,
        SystemSettings::DataModel *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  HSTRING *v15; // r8
  SystemSettings::DataModel *v16; // rcx
  int ResourceStringById; // eax
  HSTRING v18; // rbx
  WCHAR *StringRawBuffer; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  HSTRING *v24; // r8
  int v25; // eax
  HSTRING v26; // rbx
  WCHAR *v27; // rax
  _QWORD *v28; // rax
  HSTRING string[2]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v31[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v32[240]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+130h] [rbp+30h] BYREF
  __int128 v34; // [rsp+140h] [rbp+40h]
  void *v35[4]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  string[0] = (HSTRING)__PAIR64__(HIDWORD(a1), a2);
  anonymous_namespace_::GetMessageForHresult(&v33, a2);
  v7 = std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>::operator()<long>(v6, (__int64)string);
  v9 = std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Find_last<long>(
         v8,
         v35,
         string,
         v7);
  v10 = qword_1804095C8;
  if ( v9[1] )
  {
    v10 = (void *)v9[1];
  }
  if ( v10 == qword_1804095C8 )
  {
    if ( !(_QWORD)v34 )
    {
      v11 = std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>::operator()<long>(
              (__int64)v10,
              (__int64)string);
      v13 = std::_Hash<std::_Umap_traits<long,std::wstring,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<std::pair<long const,std::wstring>>,0>>::_Find_last<long>(
              v12,
              v35,
              string,
              v11);
      v14 = qword_180409608;
      if ( v13[1] )
      {
        v14 = (_QWORD *)v13[1];
      }
      if ( v14 == qword_180409608 )
      {
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((__int64)v31);
        v21 = std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v32, (__int64)L"0x");
        v22 = std::basic_ostream<unsigned short>::operator<<(v21, (__int64)std::hex);
        std::basic_ostream<unsigned short>::operator<<(v22, a2);
        v23 = std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::str(
                (__int64)v31,
                (__int64)v35);
        std::wstring::operator=((__int64)&v33, v23);
        std::wstring::_Tidy_deallocate(v35);
        std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((__int64)v31);
      }
      else
      {
        WindowsDeleteString(0LL);
        string[0] = 0LL;
        v16 = (SystemSettings::DataModel *)(v14 + 3);
        if ( v14[6] > 7uLL )
        {
          v16 = *(SystemSettings::DataModel **)v16;
        }
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v16, string, v15);
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            513LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)ResourceStringById,
            (int)string[0]);
        }
        v18 = string[0];
        if ( !string[0] )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            514LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)0x8000FFFFLL,
            0);
        }
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
        std::wstring::assign(&v33, StringRawBuffer, v20);
        WindowsDeleteString(v18);
      }
    }
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    if ( *((_QWORD *)a3 + 3) > 7uLL )
    {
      a3 = *(SystemSettings::DataModel **)a3;
    }
    v25 = SystemSettings::DataModel::GetResourceStringById(a3, string, v24);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        527LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v25,
        (int)string[0]);
    }
    v26 = string[0];
    if ( !string[0] )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        528LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL,
        0);
    }
    v27 = (WCHAR *)WindowsGetStringRawBuffer(string[0], 0LL);
    v28 = std::wstring::wstring(v35, v27);
    std::operator+<unsigned short>((__int64)a1, v28, &v33);
    std::wstring::_Tidy_deallocate(v35);
    WindowsDeleteString(v26);
  }
  else
  {
    *a1 = v33;
    a1[1] = v34;
    *(_QWORD *)&v34 = 0LL;
    *((_QWORD *)&v34 + 1) = 7LL;
    LOWORD(v33) = 0;
  }
  std::wstring::_Tidy_deallocate((void **)&v33);
  return a1;
}
