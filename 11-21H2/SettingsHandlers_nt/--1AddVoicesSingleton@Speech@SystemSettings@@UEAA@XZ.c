/*
 * XREFs of ??1AddVoicesSingleton@Speech@SystemSettings@@UEAA@XZ @ 0x1800CD800
 * Callers:
 *     ??_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800CE2E0 (--_GAddVoicesSingleton@Speech@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Speech::_dynamic_atexit_destructor_for__g_AddVoicesSingleton__ @ 0x18024DB20 (SystemSettings--Speech--_dynamic_atexit_destructor_for__g_AddVoicesSingleton__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??1?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18002D054 (--1-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_st.c)
 *     ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VCbsLanguageFeature@@@std@@@2@@std@@QEAA@XZ @ 0x1800CD41C (--1-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VCbsLanguage.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::Speech::AddVoicesSingleton::~AddVoicesSingleton(
        SystemSettings::Speech::AddVoicesSingleton *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v2 = *((_QWORD *)this + 47);
  if ( v2 )
  {
    *((_QWORD *)this + 47) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  std::_Deallocate<16,0>(
    *((char **)this + 42),
    (*((_QWORD *)this + 43) - *((_QWORD *)this + 42)) & 0xFFFFFFFFFFFFFFF8uLL);
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  std::list<std::pair<std::wstring const,CbsLanguageFeature>>::~list<std::pair<std::wstring const,CbsLanguageFeature>>((char **)this + 40);
  v3 = *((_QWORD *)this + 38);
  if ( v3 >= 8 )
    std::_Deallocate<16,0>(*((char **)this + 35), 2 * v3 + 2);
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 7LL;
  *((_WORD *)this + 140) = 0;
  std::_Deallocate<16,0>(
    *((char **)this + 30),
    (*((_QWORD *)this + 31) - *((_QWORD *)this + 30)) & 0xFFFFFFFFFFFFFFF8uLL);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  std::list<std::wstring>::~list<std::wstring>((char **)this + 28);
  v4 = *((_QWORD *)this + 24);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v4, *((_QWORD *)this + 25));
    std::_Deallocate<16,0>(
      *((char **)this + 24),
      (*((_QWORD *)this + 26) - *((_QWORD *)this + 24)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
  }
  v5 = *((_QWORD *)this + 21);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v5, *((_QWORD *)this + 22));
    std::_Deallocate<16,0>(
      *((char **)this + 21),
      (*((_QWORD *)this + 23) - *((_QWORD *)this + 21)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
}
