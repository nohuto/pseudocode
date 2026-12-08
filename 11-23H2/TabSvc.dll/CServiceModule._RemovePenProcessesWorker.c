/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 *     ?IsStarted@CPenProcess@@QEAAHXZ
 *     ?IsSystem@CPenProcessInfo@@QEBA_NXZ
 *     ?Release@CPenProcess@@QEAAKXZ
 *     ?Relinquish@CPenProcess@@QEAAHXZ
 *     ?Remove@?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAAJI@Z
 *     ?Stop@CPenProcess@@QEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

void __fastcall CServiceModule::_RemovePenProcessesWorker(CServiceModule *this, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  char v6; // r12
  WPP_TRACE_CONTROL_BLOCK *v7; // r10
  __int64 v8; // rcx
  char v9; // r15
  int v10; // r13d
  __int64 v11; // r14
  char v12; // cl
  int v13; // r12d
  char v14; // si
  CPenProcessInfo **v15; // rbx
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int16 v19; // ax
  HANDLE *v21; // rcx
  __int64 v22; // rcx
  __int16 v23; // ax
  int v25; // [rsp+30h] [rbp-58h]
  char v26; // [rsp+34h] [rbp-54h]
  int v27; // [rsp+90h] [rbp+8h]
  int v28; // [rsp+98h] [rbp+10h] BYREF
  int v29; // [rsp+A0h] [rbp+18h]
  unsigned int v30; // [rsp+A8h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v4 = a3;
  v6 = a2;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x33u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
    v7 = WPP_GLOBAL_Control;
    a4 = v30;
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    v28 = a4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      byte_1800359CE,
      a3,
      a4,
      (__int64)&v28);
    v7 = WPP_GLOBAL_Control;
  }
  v27 = v4 & 2;
  v9 = v4 & 1;
  v25 = v4 & 0x20;
  v10 = v4 & 8;
  v11 = 0LL;
  v12 = v6 & 1;
  v13 = v6 & 2;
  v26 = v12;
  if ( *((_DWORD *)this + 95) )
  {
    v28 = (v4 & 4) != 0;
    while ( 1 )
    {
      v14 = 0;
      v15 = *(CPenProcessInfo ***)(*((_QWORD *)this + 46) + 8 * v11);
      v16 = *((_DWORD *)v15 + 8);
      if ( v9 )
      {
        a3 = *((unsigned int *)this + 71);
        v17 = 0LL;
        if ( (_DWORD)a3 )
        {
          a4 = *((_QWORD *)this + 34);
          while ( 1 )
          {
            a2 = 8 * v17;
            if ( *(_DWORD *)(*(_QWORD *)(8 * v17 + a4) + 4LL) == v16 )
            {
              break;
            }
            v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)v17 >= (unsigned int)a3 )
            {
              goto LABEL_16;
            }
          }
          v14 = *(_BYTE *)(*(_QWORD *)(a4 + 8 * v17) + 8LL);
        }
      }
LABEL_16:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl,
             a2,
             a3,
             (int *)a4) )
      {
        a2 = v29 & 0x10;
        if ( v28 != (v16 == v30) )
        {
          goto LABEL_57;
        }
        if ( v27 )
        {
          v18 = 0LL;
          a3 = (__int64)L"Default";
          while ( 1 )
          {
            v19 = *((_WORD *)v15 + v18++ + 279);
            if ( v19 != aDefault[v18 - 1] )
            {
              break;
            }
            if ( v18 == 8 )
            {
              goto LABEL_22;
            }
          }
LABEL_57:
          v11 = (unsigned int)(v11 + 1);
          goto LABEL_58;
        }
LABEL_22:
        if ( v9 && (*((_DWORD *)*v15 + 3) || v14 && (v29 & 0x10) == 0) )
        {
          goto LABEL_57;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
               a2,
               a3,
               (int *)a4) )
        {
          if ( v25 && !CPenProcessInfo::IsSystem(*v15) )
          {
            goto LABEL_57;
          }
        }
        if ( v10 )
        {
          goto LABEL_33;
        }
      }
      else
      {
        if ( v28 != (v16 == v30) )
        {
          goto LABEL_57;
        }
        if ( v27 )
        {
          v22 = 0LL;
          a2 = (__int64)L"Default";
          do
          {
            v23 = *((_WORD *)v15 + v22++ + 279);
            if ( v23 != aDefault[v22 - 1] )
            {
              goto LABEL_57;
            }
          }
          while ( v22 != 8 );
        }
        if ( v9 && (*((_DWORD *)*v15 + 3) || v14) )
        {
          goto LABEL_57;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
               a2,
               a3,
               (int *)a4) )
        {
          if ( v25 && !CPenProcessInfo::IsSystem(*v15) )
          {
            goto LABEL_57;
          }
        }
        if ( v10 )
        {
LABEL_33:
          if ( !(*(unsigned int (__fastcall **)(CPenProcessInfo *))(*(_QWORD *)*v15 + 56LL))(*v15) )
          {
            goto LABEL_57;
          }
        }
      }
      if ( v26 && CPenProcess::IsStarted((CPenProcess *)v15) )
      {
        CPenProcess::Stop(v21);
      }
      if ( v13 )
      {
        CPenProcess::Relinquish((CPenProcess *)v15);
      }
      if ( CPenProcess::IsStarted((CPenProcess *)v15) )
      {
        goto LABEL_57;
      }
      CPbPreallocArray<CPenProcess *,10>::Remove((__int64)this + 288, v11);
      CPenProcess::Release((CPenProcess *)v15);
LABEL_58:
      if ( (unsigned int)v11 >= *((_DWORD *)this + 95) )
      {
        v7 = WPP_GLOBAL_Control;
        break;
      }
    }
  }
  if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v7->Logger,
      0x34u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
  }
}
