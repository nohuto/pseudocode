/*
 * XREFs of ?SetContainerType@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180186FBC
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180183D54 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x1801CFFF4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string_view.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::SetContainerType(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  int v5; // [rsp+30h] [rbp-128h] BYREF
  __int128 v6; // [rsp+40h] [rbp-118h] BYREF
  __int128 v7; // [rsp+50h] [rbp-108h] BYREF
  _BYTE v8[224]; // [rsp+60h] [rbp-F8h] BYREF

  v5 = 0;
  v6 = *(_OWORD *)&off_18037CC98;
  v7 = *(_OWORD *)&off_18037CE40;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (unsigned int)v8,
    (unsigned int)&v5,
    (unsigned int)&v7,
    (unsigned int)&v6,
    0);
  *((_DWORD *)this + 56) = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v8);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v8,
    v2,
    v3,
    v4);
}
