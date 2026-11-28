/*
 * XREFs of ??0PiiScrubberManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180274344
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ @ 0x1800445D0 (-GetUserManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUserManager@23@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18008ACB0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x1800A6638 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1801434B0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801AEB1C (-GetUserNamesForAllSessions@UserManager@Diagnostics@Microsoft@@QEAAXAEAV-$vector@V-$basic_string.c)
 *     ?GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1801AEBB8 (-GetUserNamesFromProfilesDirectory@UserManager@Diagnostics@Microsoft@@QEAAXAEAV-$vector@V-$basic.c)
 *     ?GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B36D4 (-GetComputerNameW@SystemStateManager@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits.c)
 *     ?InsertPattern@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1802749C8 (-InsertPattern@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_tra.c)
 *     ?IsGenericUserName@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802749F8 (-IsGenericUserName@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NV-$basic_string_view@_WU-$cha.c)
 *     ?NotifySettingUpdate@PiiScrubberManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180274C10 (-NotifySettingUpdate@PiiScrubberManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::PiiScrubberManager *__fastcall Microsoft::Diagnostics::PiiScrubberManager::PiiScrubberManager(
        Microsoft::Diagnostics::PiiScrubberManager *this)
{
  _QWORD *v2; // rax
  size_t size_of; // rax
  _QWORD *v4; // rax
  _QWORD *ComputerNameW; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  struct Microsoft::Diagnostics::UserManager *UserManager; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rcx
  _QWORD *v15; // rsi
  _QWORD *i; // rbx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int128 v26; // [rsp+28h] [rbp-89h] BYREF
  __m128i v27; // [rsp+38h] [rbp-79h] BYREF
  __int128 v28; // [rsp+48h] [rbp-69h] BYREF
  __int64 v29; // [rsp+58h] [rbp-59h]
  __int128 v30; // [rsp+68h] [rbp-49h] BYREF
  __m128i v31; // [rsp+78h] [rbp-39h]
  __int128 v32; // [rsp+88h] [rbp-29h]
  __m128i v33; // [rsp+98h] [rbp-19h]
  Microsoft::Diagnostics::PiiScrubberManager *v34; // [rsp+A8h] [rbp-9h]
  _BYTE v35[32]; // [rsp+B0h] [rbp-1h] BYREF

  v34 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::PiiScrubberManager::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::PiiScrubberManager *)((char *)this + 8));
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  v2 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x98uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  *((_QWORD *)this + 11) = v2;
  *(_QWORD *)&v26 = (char *)this + 104;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  size_of = std::_Get_size_of_n<72>(1uLL);
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  *((_QWORD *)this + 13) = v4;
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 15);
  *((_BYTE *)this + 136) = 0;
  ComputerNameW = (_QWORD *)Microsoft::Diagnostics::SystemStateManager::GetComputerNameW((__int64)v35);
  v6 = ComputerNameW[2];
  if ( ComputerNameW[3] >= 8uLL )
    ComputerNameW = (_QWORD *)*ComputerNameW;
  *(_QWORD *)&v26 = ComputerNameW;
  *((_QWORD *)&v26 + 1) = v6;
  v30 = *(_OWORD *)&off_1803431F0;
  v27 = *(__m128i *)&Microsoft::Diagnostics::PiiScrubberManager::k_deviceNameReplacement;
  ((void (__fastcall *)(Microsoft::Diagnostics::PiiScrubberManager *, __int128 *, __m128i *, __int128 *))Microsoft::Diagnostics::PiiScrubberManager::InsertPattern)(
    this,
    &v26,
    &v27,
    &v30);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v35);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AD0, 0LL, 0LL) )
  {
    v28 = 0LL;
    v29 = 0LL;
    UserManager = Microsoft::Diagnostics::LifetimeManager::GetUserManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v7,
                    v8,
                    v9);
    Microsoft::Diagnostics::UserManager::GetUserNamesForAllSessions((__int64)UserManager, (__int64)&v28);
    Microsoft::Diagnostics::LifetimeManager::GetUserManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      v11,
      v12,
      v13);
    Microsoft::Diagnostics::UserManager::GetUserNamesFromProfilesDirectory(v14, (__int64)&v28);
    v15 = (_QWORD *)*((_QWORD *)&v28 + 1);
    for ( i = (_QWORD *)v28; i != v15; i += 4 )
    {
      v17 = i[2];
      v18 = i;
      if ( i[3] >= 8uLL )
        v18 = (_QWORD *)*i;
      v31.m128i_i64[0] = (__int64)v18;
      v31.m128i_i64[1] = v17;
      v27 = v31;
      if ( !(unsigned __int8)Microsoft::Diagnostics::PiiScrubberManager::IsGenericUserName(v17, &v27) )
      {
        v19 = i[2];
        v20 = i;
        if ( i[3] >= 8uLL )
          v20 = (_QWORD *)*i;
        *(_QWORD *)&v32 = v20;
        *((_QWORD *)&v32 + 1) = v19;
        v27 = *(__m128i *)&off_1803431C0;
        v30 = *(_OWORD *)&Microsoft::Diagnostics::PiiScrubberManager::k_userNameReplacement;
        v26 = v32;
        ((void (__fastcall *)(Microsoft::Diagnostics::PiiScrubberManager *, __int128 *, __int128 *, __m128i *))Microsoft::Diagnostics::PiiScrubberManager::InsertPattern)(
          this,
          &v26,
          &v30,
          &v27);
      }
    }
    std::vector<std::wstring>::_Tidy((char **)&v28);
  }
  Microsoft::Diagnostics::PiiScrubberManager::NotifySettingUpdate(this);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v21,
                      v22,
                      v23);
  v33.m128i_i64[0] = (__int64)L"PiiScrubber";
  v33.m128i_i64[1] = 11LL;
  v27 = v33;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)SettingsManager, &v27, (__int64)this);
  return this;
}
