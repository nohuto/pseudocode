/*
 * XREFs of ?CreateOneSettingsConfig@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18013204C
 * Callers:
 *     ?PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180131D64 (-PublishPublicKey@PrivacyKeyManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x180132164 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateOneSettingsConfig(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  char v5; // di
  void *v6; // r9
  void *v7; // rax
  _QWORD *v8; // rax
  char v10; // [rsp+28h] [rbp-61h]
  char v11; // [rsp+38h] [rbp-51h]
  _QWORD v12[2]; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v13[4]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v14; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v15[4]; // [rsp+80h] [rbp-9h] BYREF
  int v16; // [rsp+A0h] [rbp+17h] BYREF
  int v17; // [rsp+A4h] [rbp+1Bh]

  v17 = HIDWORD(a1);
  v16 = 2;
  v5 = 1;
  if ( Microsoft::Diagnostics::DynamicConfig<std::wstring>::m_forceOneSettingsConfigsToLocal )
  {
    v16 = 196608;
    v5 = 0;
  }
  v6 = &qword_1804539B8;
  v7 = &qword_1804539B8;
  if ( (unsigned __int64)qword_1804539D0 >= 8 )
  {
    v7 = (void *)qword_1804539B8;
    v6 = (void *)qword_1804539B8;
  }
  v12[0] = v7;
  v12[1] = qword_1804539C8;
  v13[1] = qword_1804539C8;
  v13[0] = v6;
  v8 = std::wstring::wstring(v15, a2);
  v11 = v5;
  v14 = *a3;
  v10 = 0;
  LOWORD(v17) = 3;
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::DynamicConfig<std::wstring>(
    a1,
    v8,
    &v16,
    v13,
    v12,
    v10,
    &v14,
    v11);
  return a1;
}
