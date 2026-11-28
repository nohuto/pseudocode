/*
 * XREFs of ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC4E4
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045F10 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x18010ED3C (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802A7BD4 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800EC894 (-HasDataChanged@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x1800ECAAC (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800ECBA4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800EDFF0 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180143C58 (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x180156F3C (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??4?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801676AC (--4-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x1802E6944 (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x1802E784C (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802E7914 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ @ 0x180302D6C (-Fire@TraceSessionUsage@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::HeartBeat::Fire(char **this)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  Microsoft::Diagnostics::HeartBeatCounters *v5; // rax
  __int64 v6; // rsi
  int v7; // r15d
  int v8; // ebx
  char **v9; // rdx
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned __int64 v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  if ( Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat((Microsoft::Diagnostics::HeartBeat *)this) )
    Microsoft::Diagnostics::TraceSessionUsage::Fire((Microsoft::Diagnostics::TraceSessionUsage *)(this + 55));
  if ( ((_BYTE)this[6] & 1) != 0 )
    Microsoft::Diagnostics::HeartBeat::UpdateDroppedEtwCounters((Microsoft::Diagnostics::HeartBeat *)this);
  this[5] = (char *)Microsoft::Diagnostics::Utils::Time::QueryUbiTime();
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 32LL) )
  {
    v16 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v2,
      byte_1803F7F22,
      v3,
      v4,
      (__int64)&v16);
  }
  v16 = 0LL;
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 7));
  if ( Microsoft::Diagnostics::HeartBeat::HasDataChanged((Microsoft::Diagnostics::HeartBeat *)this) )
  {
    v5 = (Microsoft::Diagnostics::HeartBeatCounters *)operator new(0x118uLL);
    v6 = Microsoft::Diagnostics::HeartBeatCounters::HeartBeatCounters(
           v5,
           (const struct Microsoft::Diagnostics::HeartBeatCounters *)(this + 17));
    v16 = v6;
    Microsoft::Diagnostics::HeartBeatCounters::Clear((Microsoft::Diagnostics::HeartBeatCounters *)(this + 17));
    *((_DWORD *)this + 80) = *((_DWORD *)this + 109);
    _Mtx_unlock((_Mtx_t)(this + 7));
    v7 = *(_DWORD *)v6 + 1;
    v15 = 0LL;
    v8 = Microsoft::Diagnostics::HeartBeat::LogSynthetic(
           (Microsoft::Diagnostics::HeartBeat *)this,
           (const struct Microsoft::Diagnostics::HeartBeatCounters *)v6,
           &v15);
    std::_Mutex_base::lock((std::_Mutex_base *)(this + 7));
    if ( v8 < 0 )
    {
      this[23] += *(_QWORD *)(v6 + 48);
      *((_DWORD *)this + 70) += *(_DWORD *)(v6 + 144);
      *((_DWORD *)this + 67) += *(_DWORD *)(v6 + 132);
      *((_DWORD *)this + 64) += *(_DWORD *)(v6 + 120);
      *((_DWORD *)this + 65) += *(_DWORD *)(v6 + 124);
      *((_DWORD *)this + 66) += *(_DWORD *)(v6 + 128);
      *((_DWORD *)this + 42) += *(_DWORD *)(v6 + 32);
      *((_DWORD *)this + 71) += *(_DWORD *)(v6 + 148);
      *((_DWORD *)this + 40) += *(_DWORD *)(v6 + 24);
      *((_DWORD *)this + 41) += *(_DWORD *)(v6 + 28);
      *((_DWORD *)this + 58) += *(_DWORD *)(v6 + 96);
      this[30] += *(_QWORD *)(v6 + 104);
      *((_DWORD *)this + 68) = *(_DWORD *)(v6 + 136);
      *((_DWORD *)this + 69) += *(_DWORD *)(v6 + 140);
      this[37] += *(_QWORD *)(v6 + 160);
      *((_DWORD *)this + 49) += *(_DWORD *)(v6 + 60);
      *((_DWORD *)this + 52) += *(_DWORD *)(v6 + 72);
      *((_DWORD *)this + 53) += *(_DWORD *)(v6 + 76);
      if ( this[45] )
        v9 = this + 43;
      else
        v9 = (char **)(v6 + 208);
      std::wstring::operator=(this + 43, v9);
      v10 = *((_DWORD *)this + 51);
      if ( !v10 )
        v10 = *(_DWORD *)(v6 + 68);
      *((_DWORD *)this + 51) = v10;
      this[18] = *(char **)(v6 + 8);
      v11 = *(_DWORD *)(v6 + 16);
      if ( *((_DWORD *)this + 38) >= v11 )
        v11 = *((_DWORD *)this + 38);
      *((_DWORD *)this + 38) = v11;
      *((_DWORD *)this + 56) += *(_DWORD *)(v6 + 88);
      *((_DWORD *)this + 57) += *(_DWORD *)(v6 + 92);
      *((_DWORD *)this + 43) += *(_DWORD *)(v6 + 36);
      *((_DWORD *)this + 59) += *(_DWORD *)(v6 + 100);
      *((_DWORD *)this + 48) += *(_DWORD *)(v6 + 56);
      *((_DWORD *)this + 54) += *(_DWORD *)(v6 + 80);
      *((_DWORD *)this + 55) += *(_DWORD *)(v6 + 84);
      *((_DWORD *)this + 50) += *(_DWORD *)(v6 + 64);
      *((_DWORD *)this + 62) += *(_DWORD *)(v6 + 112);
      v12 = Microsoft::Diagnostics::ModeEstimator<std::wstring>::Merge(v6 + 240, this + 47);
      Microsoft::Diagnostics::ModeEstimator<std::wstring>::operator=(this + 47, v12);
      *((_DWORD *)this + 44) += *(_DWORD *)(v6 + 40);
      *((_DWORD *)this + 72) += *(_DWORD *)(v6 + 152);
      *((_DWORD *)this + 45) += *(_DWORD *)(v6 + 44);
      v13 = *(_DWORD *)(v6 + 184);
      if ( *((_DWORD *)this + 80) >= v13 )
        v13 = *((_DWORD *)this + 80);
      *((_DWORD *)this + 80) = v13;
      *((_DWORD *)this + 81) += *(_DWORD *)(v6 + 188);
      *((_DWORD *)this + 84) += *(_DWORD *)(v6 + 200);
      *((_DWORD *)this + 82) += *(_DWORD *)(v6 + 192);
      *((_DWORD *)this + 83) += *(_DWORD *)(v6 + 196);
      *((_DWORD *)this + 78) += *(_DWORD *)(v6 + 176);
      *((_DWORD *)this + 79) = *(_DWORD *)(v6 + 180);
      *((_DWORD *)this + 76) = *(_DWORD *)(v6 + 168);
      *((_DWORD *)this + 77) = *(_DWORD *)(v6 + 172);
    }
    else
    {
      this[18] = (char *)v15;
      *((_DWORD *)this + 34) = v7;
      *((_DWORD *)this + 68) = *(_DWORD *)(v6 + 136);
    }
    Microsoft::Diagnostics::HeartBeat::WriteCurrentStateToRegistry((Microsoft::Diagnostics::HeartBeat *)this);
    _Mtx_unlock((_Mtx_t)(this + 7));
    std::default_delete<Microsoft::Diagnostics::HeartBeatCounters>::operator()(v14, v6);
  }
  else
  {
    _Mtx_unlock((_Mtx_t)(this + 7));
  }
}
