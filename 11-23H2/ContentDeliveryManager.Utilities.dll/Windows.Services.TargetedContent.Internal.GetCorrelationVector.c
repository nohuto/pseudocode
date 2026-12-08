/*
 * XREFs of ?GetCorrelationVector@Internal@TargetedContent@Services@Windows@@YA?AV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?GetTriggeredItemsForStateAsync@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAUHSTRING__@@00PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z
 *     ?RegisterTrigger@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1@Z
 *     ?UnregisterTrigger@TargetedContentTriggerManagerStatics@Internal@TargetedContent@Services@Windows@@UEAAJPEAU?$IVectorView@PEAVTargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@E@Z
 * Callees:
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@1@0Uforward_iterator_tag@1@@Z
 *     ??$make_shared@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@PEBD@std@@YA?AV?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@0@$$QEAPEBD@Z
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char *__fastcall Windows::Services::TargetedContent::Internal::GetCorrelationVector(char *a1, HSTRING a2)
{
  WCHAR *StringRawBuffer; // rax
  char *v4; // r8
  char *v5; // rdx
  const char *v6; // rax
  char *v8; // [rsp+20h] [rbp-60h] BYREF
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  const void *v10[3]; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-30h]
  const void *v12[4]; // [rsp+58h] [rbp-28h] BYREF

  v8 = a1;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring((__int64)v12, StringRawBuffer);
  v4 = (char *)*std::wstring::end(v12, &v9);
  v5 = (char *)v12;
  if ( v12[3] >= (const void *)8 )
  {
    v5 = (char *)v12[0];
  }
  v11 = 15LL;
  v10[2] = 0LL;
  LOBYTE(v10[0]) = 0;
  std::string::_Construct<std::_String_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>(v10, v5, v4);
  v6 = (const char *)v10;
  if ( v11 >= 0x10 )
  {
    v6 = (const char *)v10[0];
  }
  v8 = (char *)v6;
  std::make_shared<ContentDeliveryManager::Background::CorrelationVectorWrapper,char const *>(a1, (const char **)&v8);
  std::string::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v12, 1, 0LL);
  return a1;
}
