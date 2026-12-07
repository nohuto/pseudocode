/*
 * XREFs of ?_OnDesktopSwitchReport@CServiceModule@@IEAAXAEBUtagDESKTOP_SWITCH_REPORT@@@Z
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TabsvcLockDelay@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_ArmSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@K@Z
 *     ?_CancelSecureTeardown@CServiceModule@@IEAAXPEAVCPenSession@@@Z
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z
 *     ?_TryStartSystemProcesses@CServiceModule@@IEAAXPEAVCPenSession@@_N@Z
 *     ?count@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEBA_KAEBK@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?SetDesktopSwitchState@CPenSession@@QEAAXW4tagDSR_DESKTOP_TYPE@@0@Z
 *     _tlgKeywordOn
 */

void __fastcall CServiceModule::_OnDesktopSwitchReport(CServiceModule *this, const struct tagDESKTOP_SWITCH_REPORT *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  struct CPenSession *v7; // rax
  void *v8; // rdx
  __int64 v9; // r8
  struct CPenSession *v10; // r15
  int v11; // ebx
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // r14d
  unsigned int v17; // r14d
  int v18; // ebx
  int v19; // ebx
  CServiceModule *v20; // rcx
  int v21; // [rsp+20h] [rbp-48h]
  int v22[6]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]
  unsigned int v24; // [rsp+A0h] [rbp+38h] BYREF
  const char *v25; // [rsp+A8h] [rbp+40h] BYREF
  int v26; // [rsp+B0h] [rbp+48h] BYREF
  int v27; // [rsp+B8h] [rbp+50h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  if ( std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::count(
         (__int64 *)this + 97,
         (unsigned int *)a2) )
  {
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      v25 = "Ignoring report for removed session";
      v24 = *(_DWORD *)a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        byte_1800445B9,
        v5,
        v6,
        (__int64)&v24,
        (const unsigned __int16 **)&v25);
    }
  }
  else
  {
    v7 = CServiceModule::EnsurePenSession(this, *(_DWORD *)a2);
    v10 = v7;
    if ( v7 )
    {
      v11 = *((_DWORD *)v7 + 5);
      CPenSession::SetDesktopSwitchState((__int64)v7, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 2));
      v12 = *((_DWORD *)v10 + 5);
      if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
      {
        v26 = *((_DWORD *)a2 + 2);
        v27 = *((_DWORD *)a2 + 1);
        v22[0] = *(_DWORD *)a2;
        v24 = v12;
        LODWORD(v25) = v11;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          byte_180044548,
          v14,
          v15,
          (__int64)v22,
          (__int64)&v27,
          (__int64)&v26,
          (__int64)&v25,
          (__int64)&v24);
      }
      if ( v11 != v12 )
      {
        v16 = v12 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            if ( v17 == 3 && v11 == 1 )
            {
              CServiceModule::_RemovePenProcessesWorker(this, 1, 40, *(_DWORD *)a2);
              *((_BYTE *)v10 + 18) = 0;
            }
          }
          else
          {
            if ( *((_DWORD *)this + 21) )
            {
              CServiceModule::_StopOobeProcesses((struct _GUID *)this, *(_DWORD *)a2);
            }
            if ( !v11 || (v18 = v11 - 1) == 0 || v18 == 2 )
            {
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl) )
              {
                CServiceModule::_ArmSecureTeardown(this, v10, *(_DWORD *)a2);
              }
              else
              {
                CServiceModule::_RemovePenProcessesWorker(this, 1, 40, *(_DWORD *)a2);
                *((_BYTE *)v10 + 18) = 0;
                CServiceModule::_StartPenProcessesWorker(this, *(_DWORD *)a2, 0LL, 0, v21, 0);
              }
            }
          }
        }
        else
        {
          if ( *((_DWORD *)this + 21) )
          {
            CServiceModule::_StopOobeProcesses((struct _GUID *)this, *(_DWORD *)a2);
          }
          if ( !v11 || (v19 = v11 - 2) == 0 || (unsigned int)(v19 - 2) <= 1 )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabsvcLockDelay>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TabsvcLockDelay>::GetImpl'::`2'::impl) )
            {
              CServiceModule::_CancelSecureTeardown(v20, v10);
            }
            CServiceModule::_TryStartSystemProcesses(this, v10, 0);
          }
        }
      }
    }
    else
    {
      wil::details::in1diag3::Log_Hr(retaddr, v8, v9, (const char *)0x8007000ELL);
    }
  }
}
