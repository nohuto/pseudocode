/*
 * XREFs of ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E898C
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3ECC (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1800FB2C8 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E0818 (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1801E08BC (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801E7FAC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@st.c)
 *     ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020D03C (--0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::UtcApiManager(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  char *v2; // rdi
  std::_Ref_count_base *v3; // rcx
  __int128 v5; // [rsp+40h] [rbp-30h] BYREF
  __int128 v6; // [rsp+50h] [rbp-20h] BYREF
  __int128 v7; // [rsp+60h] [rbp-10h] BYREF
  char *v8; // [rsp+98h] [rbp+28h] BYREF

  Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcApiManager::`vftable';
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 216));
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 376));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 536));
  v8 = (char *)this + 616;
  *((_DWORD *)this + 154) = 0;
  *((_DWORD *)this + 155) = 28;
  *((_DWORD *)this + 156) = 1;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>((_QWORD *)this + 79);
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = GetTickCount64();
  *(_QWORD *)&v5 = L"UtcApiManager_SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v5 + 1) = 54LL;
  *(_QWORD *)&v6 = L"SendSyntheticTriggerThrottleLimitPerHour";
  *((_QWORD *)&v6 + 1) = 40LL;
  LODWORD(v8) = 10000;
  v7 = *(_OWORD *)&off_180340E60;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 688,
    (int *)&v8,
    &v7,
    &v6,
    &v5,
    0,
    0);
  *((_QWORD *)this + 114) = 0LL;
  *((_QWORD *)this + 115) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 928));
  *((_QWORD *)this + 126) = 0LL;
  v2 = (char *)operator new(0x50uLL);
  v8 = v2;
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::UifApiManager>::`vftable';
  Microsoft::Diagnostics::UifApiManager::UifApiManager((Microsoft::Diagnostics::UifApiManager *)(v2 + 16));
  *((_QWORD *)this + 114) = v2 + 16;
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 115);
  *((_QWORD *)this + 115) = v2;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return this;
}
