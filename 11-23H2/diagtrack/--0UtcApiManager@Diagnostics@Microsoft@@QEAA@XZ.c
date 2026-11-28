/*
 * XREFs of ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4770
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801A3D48 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x180044900 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBF3C (--0UtcApiManagerBase@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0recursive_timed_mutex@std@@QEAA@XZ @ 0x1801EBFEC (--0recursive_timed_mutex@std@@QEAA@XZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801F3A08 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@st.c)
 *     ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180216284 (--0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::UtcApiManager *__fastcall Microsoft::Diagnostics::UtcApiManager::UtcApiManager(
        Microsoft::Diagnostics::UtcApiManager *this)
{
  char *v2; // rdi
  __int64 (__fastcall ***v3)(); // rcx
  __m128i v5; // [rsp+40h] [rbp-30h] BYREF
  __m128i v6; // [rsp+50h] [rbp-20h] BYREF
  __m128i v7; // [rsp+60h] [rbp-10h] BYREF
  char *v8; // [rsp+98h] [rbp+28h] BYREF

  Microsoft::Diagnostics::UtcApiManagerBase::UtcApiManagerBase(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::UtcApiManager::`vftable';
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224));
  std::recursive_timed_mutex::recursive_timed_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 384));
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 544));
  v8 = (char *)this + 624;
  *((_DWORD *)this + 156) = 0;
  *((_DWORD *)this + 157) = 28;
  *((_DWORD *)this + 158) = 1;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>((_QWORD *)this + 80);
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  *((_QWORD *)this + 85) = 0LL;
  *((_QWORD *)this + 86) = GetTickCount64();
  v5.m128i_i64[0] = (__int64)L"UtcApiManager_SendSyntheticTriggerThrottleLimitPerHour";
  v5.m128i_i64[1] = 54LL;
  v6.m128i_i64[0] = (__int64)L"SendSyntheticTriggerThrottleLimitPerHour";
  v6.m128i_i64[1] = 40LL;
  LODWORD(v8) = 10000;
  v7 = *(__m128i *)&off_18037EAC0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (__int64)this + 696,
    (int *)&v8,
    &v7,
    &v6,
    &v5,
    0,
    0);
  *((_QWORD *)this + 115) = 0LL;
  *((_QWORD *)this + 116) = 0LL;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::UtcApiManager *)((char *)this + 936));
  *((_QWORD *)this + 127) = 0LL;
  v2 = (char *)operator new(0x50uLL);
  v8 = v2;
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::UifApiManager>::`vftable';
  Microsoft::Diagnostics::UifApiManager::UifApiManager((Microsoft::Diagnostics::UifApiManager *)(v2 + 16));
  *((_QWORD *)this + 115) = v2 + 16;
  v3 = (__int64 (__fastcall ***)())*((_QWORD *)this + 116);
  *((_QWORD *)this + 116) = v2;
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  return this;
}
