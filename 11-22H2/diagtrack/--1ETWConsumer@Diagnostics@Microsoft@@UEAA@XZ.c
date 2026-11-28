/*
 * XREFs of ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802892D8
 * Callers:
 *     ??_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180289880 (--_EETWConsumer@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1800148D0 (--1-$_Tree@V-$_Tmap_traits@_KVSqlParseState@EnumDetails@Diagnostics@Microsoft@@U-$less@_K@std@@V.c)
 *     ??1?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800261F0 (--1-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$l.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180045DEC (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x1800B236C (--1-$_Tree@V-$_Tmap_traits@U-$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V-$allocator@U-$pair@$$CB.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D46DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@?$_List_node@PEAUState@DFA@re2@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUState@DFA@re2@@PEAX@std@@@1@PEAU01@@Z @ 0x1801085E4 (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUState@DFA@re2@@PEAX@std@@@std@@@-$_List_node@PE.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18013B4D0 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@_K$$A6AK_K@Z$1?CloseTrace@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@_K_K$0?0$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180167E2C (--1-$unique_storage@U-$resource_policy@_K$$A6AK_K@Z$1-CloseTrace@@YAK0@ZU-$integral_constant@_K$.c)
 *     ??1?$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VConsumerDropRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180289154 (--1-$unique_ptr@VConsumerDropRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VConsumerDropR.c)
 *     ??1?$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180289174 (--1-$unique_ptr@VEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VEventRateMonitor@Dia.c)
 *     ??1?$unique_ptr@VReentrancyMonitor@Diagnostics@Microsoft@@U?$default_delete@VReentrancyMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180289194 (--1-$unique_ptr@VReentrancyMonitor@Diagnostics@Microsoft@@U-$default_delete@VReentrancyMonitor@D.c)
 *     ??1EtwSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x180289518 (--1EtwSession@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180289620 (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::~ETWConsumer(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rdi
  bool v6; // zf
  void *v7; // rdx
  void *v8; // rdx
  char *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  v5 = (__int64 *)((char *)this + 592);
  v6 = *((_QWORD *)this + 74) == -1LL;
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::ETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwThrottleController'};
  if ( !v6 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x4F,
      (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
      a4);
  std::_List_node<re2::DFA::State *,void *>::_Free_non_head<std::allocator<std::_List_node<re2::DFA::State *,void *>>>(
    (__int64)this,
    *((_QWORD *)this + 271));
  std::_Deallocate<16,0>(*((char **)this + 271), 0x18uLL);
  std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::Diagnostics::EnumDetails::SqlParseState,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::EnumDetails::SqlParseState>>,0>>((_QWORD *)this + 269);
  std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::~_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>((void **)this + 266);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2040));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 2008));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1976));
  std::unique_ptr<Microsoft::Diagnostics::ReentrancyMonitor>::~unique_ptr<Microsoft::Diagnostics::ReentrancyMonitor>((_QWORD *)this + 246);
  std::unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>::~unique_ptr<Microsoft::Diagnostics::ConsumerDropRateMonitor>((_QWORD *)this + 245);
  std::unique_ptr<Microsoft::Diagnostics::EventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::EventRateMonitor>((_QWORD *)this + 244);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1872));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 1368));
  UtcJsonEtwReader::~UtcJsonEtwReader((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 872));
  Microsoft::Diagnostics::TdhFacade::~TdhFacade((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 640));
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 79,
    v7);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 76,
    v8);
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,unsigned long (unsigned __int64),&unsigned long CloseTrace(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,std::nullptr_t>>(v5);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  Microsoft::Diagnostics::EtwSession::~EtwSession((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 400));
  v9 = (char *)*((_QWORD *)this + 43);
  if ( v9 )
  {
    std::_Deallocate<16,0>(v9, 20 * ((*((_QWORD *)this + 45) - (_QWORD)v9) / 20LL));
    *((_QWORD *)this + 43) = 0LL;
    *((_QWORD *)this + 44) = 0LL;
    *((_QWORD *)this + 45) = 0LL;
  }
  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>((void **)this + 38);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 80),
    v10,
    v11,
    v12);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 24));
  *((_QWORD *)this + 1) = &Microsoft::Diagnostics::IEtwThrottleController::`vftable';
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
