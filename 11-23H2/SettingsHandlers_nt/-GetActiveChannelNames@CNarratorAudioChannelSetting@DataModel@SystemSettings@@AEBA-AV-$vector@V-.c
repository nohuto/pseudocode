/*
 * XREFs of ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18007A0C4
 * Callers:
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007A7E0 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180035F94 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180079EB0 (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007A40C (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelNames(
        __int64 a1,
        __int64 *a2)
{
  int v4; // esi
  _OWORD *v5; // r14
  _OWORD *i; // rdi
  _BYTE v8[32]; // [rsp+30h] [rbp-48h] BYREF

  SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(a1, a2);
  v4 = 1;
  v5 = (_OWORD *)a2[1];
  for ( i = (_OWORD *)*a2; i != v5; i += 2 )
  {
    SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(a1, v8, i);
    v4 |= 2u;
    std::wstring::operator=(i, (__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)v8);
  }
  return a2;
}
