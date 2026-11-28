/*
 * XREFs of ?get_IsUpdating@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180044EA0
 * Callers:
 *     ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AB3D0 (-get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE8C0 (-get_IsUpdating@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE8F0 (-get_IsUpdating@CNarratorVolumeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D79A0 (-get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1C70 (-get_IsUpdating@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsUpdating(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 *a2)
{
  int v4; // ecx
  const char *v5; // r9
  unsigned __int8 *v6; // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  *((_BYTE *)this + 153) = 1;
  try
  {
    v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)this + 176LL))(this);
    v6 = (unsigned __int8 *)this + 152;
    if ( v4 == -2147483638 )
      *v6 = 1;
    *a2 = *v6;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x30C,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
                           v5);
  }
  return result;
}
