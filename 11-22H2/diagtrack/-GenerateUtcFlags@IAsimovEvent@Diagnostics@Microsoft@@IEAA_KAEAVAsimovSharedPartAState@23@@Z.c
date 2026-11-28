/*
 * XREFs of ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18018AE58
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122A3C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180283D34 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 * Callees:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800526C8 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180095580 (-IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x1800AEBE0 (-set@-$bitset@$07@std@@QEAAAEAV12@_K_N@Z.c)
 *     ?test@?$bitset@$07@std@@QEBA_N_K@Z @ 0x1800DE50C (-test@-$bitset@$07@std@@QEBA_N_K@Z.c)
 *     ??$?0$$CBW4byte@gsl@@$07$0?0$0A@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@AEBV?$span@$$CBW4byte@gsl@@$07@1@@Z @ 0x1800E2288 (--$-0$$CBW4byte@gsl@@$07$0-0$0A@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@AEBV-$span@$$CBW4byte@gsl.c)
 *     ??$bytes_to_value@_K@gslp@@YAAEB_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E78C0 (--$bytes_to_value@_K@gslp@@YAAEB_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ?GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA?AVTelemetryPermissionLevel@23@XZ @ 0x1800E7DF0 (-GetTelemetryPermissionLevel@AuthorizationInfo@Diagnostics@Microsoft@@QEBA-AVTelemetryPermission.c)
 *     ?IsMeasuresCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180117790 (-IsMeasuresCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsCriticalCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011ACB8 (-IsCriticalCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180159DCC (-IsTelemetryCategory@IAsimovEvent@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::GenerateUtcFlags(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2)
{
  char IsPersonalizationEnabled; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  char v9; // r8
  char IsMeasuresCategory; // al
  char IsTelemetryCategory; // al
  bool *TelemetryPermissionLevel; // rax
  char v13; // r8
  char v14; // al
  char v15; // al
  char IsCriticalCategory; // al
  char v17; // r8
  __int64 v18; // rdx
  int v20; // [rsp+20h] [rbp-50h] BYREF
  int v21; // [rsp+24h] [rbp-4Ch] BYREF
  _BYTE *v22; // [rsp+28h] [rbp-48h] BYREF
  bool v23; // [rsp+30h] [rbp-40h] BYREF
  __int128 v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v26[5]; // [rsp+60h] [rbp-10h] BYREF
  __int16 v27; // [rsp+65h] [rbp-Bh]
  char v28; // [rsp+67h] [rbp-9h]

  IsPersonalizationEnabled = 0;
  std::wstring::operator std::wstring_view((_QWORD *)this + 38, &v24);
  if ( (unsigned __int16)(qword_18045929A - 3) > 1u
    && (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, (int *)&v22, 0) & 0x1000) != 0 )
  {
    UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v5,
                    v6,
                    v7);
    IsPersonalizationEnabled = Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled((__int64)UserManager, &v24);
  }
  v9 = *((_BYTE *)a2 + 12);
  v20 = 0;
  std::bitset<8>::set((__int64)&v20, 0LL, v9);
  std::bitset<8>::set((__int64)&v20, 1uLL, *((_BYTE *)a2 + 13));
  std::bitset<8>::set((__int64)&v20, 2uLL, (*((_BYTE *)this + 697) & 0x10) == 0);
  std::bitset<8>::set((__int64)&v20, 3uLL, (*((_BYTE *)this + 696) & 4) != 0);
  std::bitset<8>::set((__int64)&v20, 4uLL, (*((_BYTE *)this + 696) & 8) != 0);
  std::bitset<8>::set((__int64)&v20, 5uLL, (*((_BYTE *)this + 696) & 0x10) != 0);
  IsMeasuresCategory = Microsoft::Diagnostics::IAsimovEvent::IsMeasuresCategory(this);
  std::bitset<8>::set((__int64)&v20, 6uLL, IsMeasuresCategory);
  IsTelemetryCategory = Microsoft::Diagnostics::IAsimovEvent::IsTelemetryCategory(this);
  std::bitset<8>::set((__int64)&v20, 7uLL, IsTelemetryCategory);
  TelemetryPermissionLevel = Microsoft::Diagnostics::AuthorizationInfo::GetTelemetryPermissionLevel(
                               (char *)this + 280,
                               &v23);
  v13 = (*((_BYTE *)this + 696) & 0x20) != 0;
  LODWORD(v22) = *TelemetryPermissionLevel;
  v21 = 0;
  std::bitset<8>::set((__int64)&v21, 0LL, v13);
  std::bitset<8>::set((__int64)&v21, 1uLL, (*((_BYTE *)this + 696) & 0x40) != 0);
  v14 = std::bitset<8>::test((__int64)&v22, 0LL);
  std::bitset<8>::set((__int64)&v21, 2uLL, v14);
  v15 = std::bitset<8>::test((__int64)&v22, 1uLL);
  std::bitset<8>::set((__int64)&v21, 3uLL, v15);
  IsCriticalCategory = Microsoft::Diagnostics::IAsimovEvent::IsCriticalCategory(this);
  std::bitset<8>::set((__int64)&v21, 4uLL, IsCriticalCategory);
  std::bitset<8>::set((__int64)&v21, 5uLL, IsPersonalizationEnabled ^ 1);
  std::bitset<8>::set((__int64)&v21, 6uLL, *((_BYTE *)a2 + 6832));
  std::bitset<8>::set((__int64)&v21, 7uLL, (*((_BYTE *)this + 698) & 6) != 0);
  v17 = (*((_BYTE *)this + 698) & 0x10) != 0;
  LODWORD(v22) = 0;
  std::bitset<8>::set((__int64)&v22, 0LL, v17);
  std::bitset<8>::set((__int64)&v22, 1uLL, (*((_BYTE *)this + 698) & 0x20) != 0);
  v26[0] = *((_BYTE *)a2 + 14);
  v26[1] = *((_BYTE *)a2 + 216);
  v26[2] = v20;
  v26[3] = v21;
  v26[4] = (_BYTE)v22;
  v27 = 0;
  v28 = 0;
  v22 = v26;
  v24 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(&v25, (__int64 *)&v22);
  return *(_QWORD *)gslp::bytes_to_value<unsigned __int64>(&v24, v18);
}
