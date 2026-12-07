/*
 * XREFs of ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$?0PEAPEBG$0A@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@PEAPEBG0AEBV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::InitializeSerialPortData(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        __int64 a2)
{
  __int64 **v3; // rbx
  __int64 v4; // rdi
  HSTRING *v5; // r8
  SystemSettings::DataModel **v6; // rcx
  int ResourceStringById; // eax
  WCHAR *StringRawBuffer; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  HSTRING string; // [rsp+28h] [rbp-39h] BYREF
  __int64 v14[3]; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v16[16]; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int8 v17[32]; // [rsp+68h] [rbp+7h] BYREF
  SystemSettings::DataModel *v18[4]; // [rsp+88h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  std::vector<std::wstring>::vector<std::wstring>(v14, a2, byte_180374108);
  v3 = (__int64 **)v14[0];
  v4 = v14[1];
  while ( v3 != (__int64 **)v4 )
  {
    string = 0LL;
    std::operator+<unsigned short>(v18, qword_180383440, v3);
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = v18;
    if ( v18[3] >= (SystemSettings::DataModel *)8 )
    {
      v6 = (SystemSettings::DataModel **)v18[0];
    }
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((WCHAR *)v6, &string, v5);
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        685LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)ResourceStringById,
        (int)string);
    }
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    std::wstring::wstring((__int64)v17, StringRawBuffer);
    v9 = std::map<std::wstring,std::wstring>::_Try_emplace<std::wstring const &,>(
           (__int64 *)this + 54,
           (__int64)v15,
           v3);
    std::wstring::operator=((char *)(*(_QWORD *)v9 + 64LL), (char *)v17);
    v10 = std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Try_emplace<std::wstring const &,>(
            (_QWORD *)this + 56,
            (__int64)v16,
            v17);
    std::wstring::operator=((char *)(*(_QWORD *)v10 + 48LL), (char *)v3);
    v11 = (_QWORD *)((char *)this + 408);
    v12 = (_QWORD *)*((_QWORD *)this + 52);
    if ( v12 == *((_QWORD **)this + 53) )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(v11, v12, (__int64)v17);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>((__int64)v11, (__int64)v17);
    }
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v18);
    WindowsDeleteString(string);
    v3 += 4;
  }
  std::vector<std::wstring>::_Tidy((__int64)v14);
}
