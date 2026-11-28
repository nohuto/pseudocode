/*
 * XREFs of ?MakeOptionsWithCustomListItems@CInBoxATRegListSetting@DataModel@SystemSettings@@IEAAJPEBUCInBoxATRegListItem@23@_K@Z @ 0x180081A78
 * Callers:
 *     ?GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180072F30 (-GetPossibleValues@MagnifierModifierKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18007ABE0 (-GetPossibleValues@CNarratorKeyboardModifierSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspe.c)
 * Callees:
 *     ??$construct@UCInBoxATRegListItem@DataModel@SystemSettings@@AEBU123@@?$_Default_allocator_traits@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@SAXAEAV?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@1@QEAUCInBoxATRegListItem@DataModel@SystemSettings@@AEBU345@@Z @ 0x180075DC8 (--$construct@UCInBoxATRegListItem@DataModel@SystemSettings@@AEBU123@@-$_Default_allocator_traits.c)
 *     ??$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@QEAU234@AEBU234@@Z @ 0x18007FFC0 (--$_Emplace_reallocate@AEBUCInBoxATRegListItem@DataModel@SystemSettings@@@-$vector@UCInBoxATRegL.c)
 *     ?clear@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@QEAAXXZ @ 0x180082364 (-clear@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegListItem.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::MakeOptionsWithCustomListItems(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        const struct SystemSettings::DataModel::CInBoxATRegListItem *a2,
        unsigned __int64 a3,
        const char *a4)
{
  __int64 *v6; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  char *v9; // r8
  __int64 v10; // rdx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (__int64 *)((char *)this + 256);
  v7 = *((_QWORD *)this + 33);
  if ( *((_QWORD *)this + 32) != v7 )
    std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::clear((char *)this + 256);
  v8 = 0LL;
  try
  {
    while ( v8 < a3 )
    {
      v9 = (char *)a2 + 40 * v8;
      v10 = v6[1];
      if ( v10 == v6[2] )
      {
        std::vector<SystemSettings::DataModel::CInBoxATRegListItem>::_Emplace_reallocate<SystemSettings::DataModel::CInBoxATRegListItem const &>(
          v6,
          v10,
          (__int64)v9);
      }
      else
      {
        std::_Default_allocator_traits<std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>>::construct<SystemSettings::DataModel::CInBoxATRegListItem,SystemSettings::DataModel::CInBoxATRegListItem const &>(
          (__int64)this,
          v10,
          (__int64)v9);
        v6[1] += 40LL;
      }
      ++v8;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x26A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           a4);
  }
  return result;
}
