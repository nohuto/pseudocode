/*
 * XREFs of ?OnApplicationStateChanged@TouchKeyboardExperienceManager@@UEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_IAIRV2@@@details@wil@@QEAA_NXZ
 *     ?OnApplicationStateChanged_Dispatched@TouchKeyboardExperienceManager@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PLM_STATE_CHANGE@@@Z
 *     ?OnApplicationStateChanged_Old@TouchKeyboardExperienceManager@@AEAAJPEBGW4PLM_STATE_CHANGE@@@Z
 */

__int64 __fastcall TouchKeyboardExperienceManager::OnApplicationStateChanged(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4)
{
  unsigned int v4; // ebx
  __int64 v6; // rsi
  __int64 v7; // r8
  int *v8; // r9
  _QWORD *v9; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  v6 = a1 - 152;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_IAIRV2>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_IAIRV2>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3,
          a4) )
  {
    return TouchKeyboardExperienceManager::OnApplicationStateChanged_Old(v6, a2, v4, v8);
  }
  v9 = std::wstring::wstring(v11, a2, v7);
  return TouchKeyboardExperienceManager::OnApplicationStateChanged_Dispatched(v6, (__int64)v9, v4);
}
