/*
 * XREFs of ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z @ 0x180027DE4
 * Callers:
 *     ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z @ 0x18002902C (-_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001508 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18000EEB0 (_tlgKeywordOn.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180028F60 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002ADBC (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002BACC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QE.c)
 */

void __fastcall CServiceModule::_ArmSecureTeardown(CServiceModule *this, struct CPenSession *a2, unsigned int a3)
{
  char v6; // bl
  ULONGLONG TickCount64; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char *v11; // rcx
  void *v12; // rdx
  unsigned int v13; // r8d
  const char *v14; // r9
  int lpArgToCompletionRoutine; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp+8h] BYREF
  unsigned int ArgToCompletionRoutine; // [rsp+58h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
  v6 = *((_BYTE *)a2 + 18);
  if ( v6 )
    *((_BYTE *)a2 + 18) = 0;
  CServiceModule::_StartPenProcessesWorker(this, a3, WTSActive, 0, lpArgToCompletionRoutine, 0);
  if ( v6 )
    *((_BYTE *)a2 + 18) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
  *((_BYTE *)a2 + 24) = 1;
  TickCount64 = GetTickCount64();
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl);
  *((_QWORD *)a2 + 4) = TickCount64;
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    DueTime.LowPart = 3000;
    ArgToCompletionRoutine = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      byte_18004328F,
      v9,
      v10,
      (__int64)&ArgToCompletionRoutine,
      (__int64)&DueTime);
  }
  if ( !*((_BYTE *)this + 824) )
  {
    v11 = (char *)*((_QWORD *)this + 90);
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      DueTime.QuadPart = -30000000LL;
      if ( !SetWaitableTimer(v11, &DueTime, 0, 0LL, 0LL, 0) )
        wil::details::in1diag3::_Log_GetLastError(retaddr, v12, v13, v14);
    }
  }
}
