/*
 * XREFs of ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$make_shared@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@$$V@std@@YA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@0@XZ
 * Callees:
 *     ??$?0PEBK$0A@@?$vector@KV?$allocator@K@std@@@std@@QEAA@PEBK0AEBV?$allocator@K@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_back_with_unused_capacity@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAA?A_TAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z
 *     ??$_Try_emplace@AEBK$$V@?$map@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@_N@1@AEBK@Z
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?_Tidy@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=7
SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *__fastcall SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings(
        SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *this)
{
  _QWORD *v2; // rsi
  __int64 *v3; // r15
  unsigned __int64 size_of; // rax
  _QWORD *v5; // rax
  unsigned __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rdx
  unsigned int *v9; // r14
  unsigned int *v10; // r13
  void **v11; // rax
  _QWORD *v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // ebx
  unsigned __int32 USValueW; // eax
  int pvData; // [rsp+48h] [rbp-69h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-61h] BYREF
  void *v19[4]; // [rsp+58h] [rbp-59h] BYREF
  char *v20; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v21[16]; // [rsp+88h] [rbp-29h] BYREF
  __int64 *v22[4]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v23[32]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v19[3] = this;
  v2 = (_QWORD *)((char *)this + 8);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  v3 = (__int64 *)((char *)this + 32);
  *(_QWORD *)pcbData = (char *)this + 32;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  *v3 = (__int64)v5;
  v20 = (char *)this + 48;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  v6 = std::_Get_size_of_n<72>(1uLL);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  *((_QWORD *)this + 6) = v7;
  std::vector<unsigned long>::vector<unsigned long>(v19, v8, (__int64)&unk_1802D2204);
  v9 = (unsigned int *)v19[0];
  v10 = (unsigned int *)v19[1];
  while ( v9 != v10 )
  {
    v11 = (void **)std::to_wstring((__int64)v23, *v9);
    std::operator+<unsigned short>(v22, (__int64)&unk_180383460, v11);
    std::wstring::_Tidy_deallocate((__int64)v23);
    v12 = (_QWORD *)v2[1];
    if ( v12 == (_QWORD *)v2[2] )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(v2, v12, (__int64)v22);
    }
    else
    {
      std::vector<std::wstring>::_Emplace_back_with_unused_capacity<std::wstring const &>((__int64)v2, (__int64)v22);
    }
    v13 = std::map<unsigned long,std::wstring>::_Try_emplace<unsigned long const &,>(v3, (__int64)&v20, v9);
    std::wstring::operator=((char *)(*(_QWORD *)v13 + 40LL), (char *)v22);
    v14 = *v9;
    *(_DWORD *)(*(_QWORD *)std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring const &,>(
                             (__int64 *)this + 6,
                             (__int64)v21,
                             v22)
              + 64LL) = v14;
    std::wstring::_Tidy_deallocate((__int64)v22);
    ++v9;
  }
  pvData = 0;
  pcbData[0] = 4;
  USValueW = SHRegGetUSValueW(
               L"Software\\Microsoft\\Narrator\\NoRoam",
               L"BrailleNotificationTimeout",
               0LL,
               &pvData,
               pcbData,
               0,
               0LL,
               0);
  if ( USValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      1746LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW);
    *(_DWORD *)this = 2000;
  }
  else
  {
    *(_DWORD *)this = pvData;
  }
  std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Tidy((__int64)v19);
  return this;
}
