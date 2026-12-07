/*
 * XREFs of ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?A_T$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeConnectionTypeData(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 **i; // rbx
  HSTRING *v3; // r8
  SystemSettings::DataModel **v4; // rcx
  int ResourceStringById; // eax
  WCHAR *StringRawBuffer; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  HSTRING string; // [rsp+20h] [rbp-39h] BYREF
  __int128 v12; // [rsp+28h] [rbp-31h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h]
  _BYTE v14[16]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-9h] BYREF
  SystemSettings::DataModel *v16[4]; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int8 v17[32]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v12 = 0LL;
  v13 = 0LL;
  std::wstring::wstring((__int64)v16, L"Serial");
  std::vector<std::wstring>::emplace_back<std::wstring>(&v12, (__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::wstring((__int64)v16, L"USB");
  std::vector<std::wstring>::emplace_back<std::wstring>(&v12, (__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v16);
  for ( i = (__int64 **)v12; i != *((__int64 ***)&v12 + 1); i += 4 )
  {
    string = 0LL;
    std::operator+<unsigned short>(v16, qword_180383420, i);
    WindowsDeleteString(0LL);
    string = 0LL;
    v4 = v16;
    if ( v16[3] >= (SystemSettings::DataModel *)8 )
    {
      v4 = (SystemSettings::DataModel **)v16[0];
    }
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((WCHAR *)v4, &string, v3);
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        668LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById,
        (int)string);
    }
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring((__int64)v17, StringRawBuffer);
    v7 = std::map<std::wstring,std::wstring>::_Try_emplace<std::wstring const &,>((__int64 *)this + 41, (__int64)v14, i);
    std::wstring::operator=((char *)(*(_QWORD *)v7 + 64LL), (char *)v17);
    v8 = std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Try_emplace<std::wstring const &,>(
           (_QWORD *)this + 43,
           (__int64)v15,
           v17);
    std::wstring::operator=((char *)(*(_QWORD *)v8 + 48LL), (char *)i);
    v9 = (_QWORD *)((char *)this + 304);
    v10 = (_QWORD *)*((_QWORD *)this + 39);
    if ( v10 == *((_QWORD **)this + 40) )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(v9, v10, (__int64)v17);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>((__int64)v9, (__int64)v17);
    }
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v16);
    WindowsDeleteString(string);
  }
  std::vector<std::wstring>::_Tidy((__int64)&v12);
}
