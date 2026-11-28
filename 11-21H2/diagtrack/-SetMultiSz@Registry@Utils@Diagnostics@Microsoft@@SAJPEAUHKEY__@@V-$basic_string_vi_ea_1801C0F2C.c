/*
 * XREFs of ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x1801C0F2C
 * Callers:
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800AF540 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1801C099C (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetMultiSz(HKEY a1, __m128i *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __m128i v5; // xmm0
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v8; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024809;
    v4 = 495LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"onecore\\Base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v3);
    return v3;
  }
  v7[1] = 0LL;
  v5 = *a2;
  v7[0] = &LocaleName;
  v8 = v5;
  v3 = Microsoft::Diagnostics::Utils::Registry::SetMultiSz(a1, (HKEY)v7, &v8, a3);
  if ( (v3 & 0x80000000) != 0 )
  {
    v4 = 498LL;
    goto LABEL_5;
  }
  return v3;
}
