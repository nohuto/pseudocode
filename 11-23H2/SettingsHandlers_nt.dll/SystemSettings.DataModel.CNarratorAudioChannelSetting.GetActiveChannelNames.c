/*
 * XREFs of ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callers:
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelNames(
        __int64 a1,
        _QWORD *a2)
{
  int v4; // esi
  _QWORD *v5; // r14
  _QWORD *i; // rdi
  _BYTE v8[32]; // [rsp+30h] [rbp-48h] BYREF

  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(a1, a2);
  v4 = 1;
  v5 = (_QWORD *)a2[1];
  for ( i = (_QWORD *)*a2; i != v5; i += 4 )
  {
    SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(a1, (__int64)v8, i);
    v4 |= 2u;
    std::wstring::operator=(i, (__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return a2;
}
