/*
 * XREFs of ?HandleNotification@AddVoicesAction@Speech@SystemSettings@@UEAAXUAddVoicesNotificationData@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Speech::AddVoicesAction::HandleNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rbx
  SystemSettings::DataModel::CSettingBase *v6; // rcx
  const unsigned __int16 *v7; // rdx
  _QWORD *v8; // rcx
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v4 = a2;
    v11 = a2;
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 != 3 )
      {
        return std::wstring::_Tidy_deallocate(v4 + 8);
      }
      v8 = (_QWORD *)(a1 + 64);
      if ( *(_BYTE *)(a2 + 48) )
      {
        std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(
          v8,
          (__int64)v10,
          (unsigned __int8 *)(a2 + 8));
      }
      else
      {
        std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::erase(
          v8,
          (const unsigned __int8 *)(a2 + 8));
      }
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v7 = (const unsigned __int16 *)&stru_1802ECC60;
    }
    else
    {
      v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
      v7 = L"Value";
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, v7);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x41,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
      a4);
    v4 = v11;
  }
  return std::wstring::_Tidy_deallocate(v4 + 8);
}
