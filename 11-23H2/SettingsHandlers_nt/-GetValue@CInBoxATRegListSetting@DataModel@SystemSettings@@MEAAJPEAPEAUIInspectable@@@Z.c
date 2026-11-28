/*
 * XREFs of ?GetValue@CInBoxATRegListSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800814A0
 * Callers:
 *     ?GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18007B380 (-GetValue@CNarratorKeyboardLayoutSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180080A10 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetValue(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        struct IInspectable **a2)
{
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  try
  {
    v4 = SystemSettings::DataModel::CInBoxATRegListSetting::EnsureInitialized(this);
    v6 = v4;
    if ( v4 >= 0 )
    {
      v9 = *((_QWORD *)this + 32) + 40LL * *((_QWORD *)this + 31);
      if ( *(_QWORD *)(v9 + 24) >= 8uLL )
        v9 = *(_QWORD *)v9;
      result = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2, v5);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)(unsigned int)v4);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A2,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                           v7);
  }
  return result;
}
