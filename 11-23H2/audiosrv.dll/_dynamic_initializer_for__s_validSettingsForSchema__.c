/*
 * XREFs of _dynamic_initializer_for__s_validSettingsForSchema__
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unordered_map@U_GUID@@W4ValidEffectPackConfigurationSettings@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@4@V?$allocator@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@4@@std@@QEAA@V?$initializer_list@U?$pair@$$CBU_GUID@@W4ValidEffectPackConfigurationSettings@@@std@@@1@@Z
 *     __security_check_cookie
 *     atexit
 */

int __fastcall dynamic_initializer_for__s_validSettingsForSchema__(__int64 a1)
{
  __m128i v2; // [rsp+20h] [rbp-48h] BYREF
  __int128 v3; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+40h] [rbp-28h]
  __int128 v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+54h] [rbp-14h]
  __int64 v7; // [rsp+58h] [rbp-10h] BYREF

  v4 = 12991;
  v2.m128i_i64[0] = (__int64)&v3;
  v6 = 15039;
  v2.m128i_i64[1] = (__int64)&v7;
  v3 = PKEY_FX_EffectPack_Schema_V1;
  v5 = PKEY_FX_EffectPack_Schema_Internal_V1;
  std::unordered_map<_GUID,enum ValidEffectPackConfigurationSettings>::unordered_map<_GUID,enum ValidEffectPackConfigurationSettings>(
    a1,
    &v2);
  return atexit(dynamic_atexit_destructor_for__s_validSettingsForSchema__);
}
