/*
 * XREFs of ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250
 * Callers:
 *     ?OnSessionLogoff@CServiceModule@@QEAAXK@Z @ 0x180003290 (-OnSessionLogoff@CServiceModule@@QEAAXK@Z.c)
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180003EA0 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z @ 0x1800043F0 (-_StopCtfmonProcess@CServiceModule@@AEAAXW4Id@@K@Z.c)
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180005420 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x1800083E0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z @ 0x180011B94 (-ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800012D8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Stop@CPenProcess@@QEAAHXZ @ 0x180003380 (-Stop@CPenProcess@@QEAAHXZ.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x1800036B0 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ?IsStarted@CPenProcess@@QEAAHXZ @ 0x1800043B0 (-IsStarted@CPenProcess@@QEAAHXZ.c)
 *     ?Remove@?$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAAJI@Z @ 0x1800043C4 (-Remove@-$CPbPreallocArray@PEAVCPenProcess@@$09@@QEAAJI@Z.c)
 *     ?IsSystem@CPenProcessInfo@@QEBA_NXZ @ 0x1800115B0 (-IsSystem@CPenProcessInfo@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ @ 0x180012380 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_RTDP_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ @ 0x1800123F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@d.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_s @ 0x1800203D4 (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180021ACC (-Relinquish@CPenProcess@@QEAAHXZ.c)
 */

void __fastcall CServiceModule::_RemovePenProcessesWorker(CServiceModule *this, char a2, int a3, int a4)
{
  char v4; // bl
  struct _GUID *v7; // r10
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // r15
  int v12; // r13d
  __int64 v13; // r14
  char v14; // cl
  int v15; // r12d
  char v16; // si
  CPenProcessInfo **v17; // rbx
  int v18; // edi
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // rcx
  __int16 v23; // ax
  HANDLE *v25; // rcx
  __int64 v26; // rcx
  __int16 v27; // ax
  int v29; // [rsp+30h] [rbp-58h]
  char v30; // [rsp+34h] [rbp-54h]
  int v31; // [rsp+90h] [rbp+8h]
  BOOL v32; // [rsp+98h] [rbp+10h] BYREF
  int v33; // [rsp+A0h] [rbp+18h]
  int v34; // [rsp+A8h] [rbp+20h]

  v34 = a4;
  v33 = a3;
  v4 = a3;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      51LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
    v7 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18003E180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003E180, 0x4000000LL) )
  {
    v32 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v8,
      (int)&unk_1800359CE,
      v9,
      v10,
      (__int64)&v32);
    v7 = WPP_GLOBAL_Control;
  }
  v31 = v4 & 2;
  v11 = v4 & 1;
  v29 = v4 & 0x20;
  v12 = v4 & 8;
  v13 = 0LL;
  v14 = a2 & 1;
  v15 = a2 & 2;
  v30 = v14;
  if ( *((_DWORD *)this + 95) )
  {
    v32 = (v4 & 4) != 0;
    while ( 1 )
    {
      v16 = 0;
      v17 = *(CPenProcessInfo ***)(*((_QWORD *)this + 46) + 8 * v13);
      v18 = *((_DWORD *)v17 + 8);
      if ( v11 )
      {
        v19 = *((_DWORD *)this + 71);
        v20 = 0LL;
        if ( v19 )
        {
          v21 = *((_QWORD *)this + 34);
          while ( *(_DWORD *)(*(_QWORD *)(8 * v20 + v21) + 4LL) != v18 )
          {
            v20 = (unsigned int)(v20 + 1);
            if ( (unsigned int)v20 >= v19 )
              goto LABEL_16;
          }
          v16 = *(_BYTE *)(*(_QWORD *)(v21 + 8 * v20) + 8LL);
        }
      }
LABEL_16:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_RTDP_Test>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_RTDP_Test>::GetImpl'::`2'::impl) )
      {
        if ( v32 != (v18 == v34) )
          goto LABEL_57;
        if ( v31 )
        {
          v22 = 0LL;
          while ( 1 )
          {
            v23 = *((_WORD *)v17 + v22++ + 279);
            if ( v23 != aDefault[v22 - 1] )
              break;
            if ( v22 == 8 )
              goto LABEL_22;
          }
LABEL_57:
          v13 = (unsigned int)(v13 + 1);
          goto LABEL_58;
        }
LABEL_22:
        if ( v11 && (*((_DWORD *)*v17 + 3) || v16 && (v33 & 0x10) == 0) )
          goto LABEL_57;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
        {
          if ( v29 && !CPenProcessInfo::IsSystem(*v17) )
            goto LABEL_57;
        }
        if ( v12 )
          goto LABEL_33;
      }
      else
      {
        if ( v32 != (v18 == v34) )
          goto LABEL_57;
        if ( v31 )
        {
          v26 = 0LL;
          do
          {
            v27 = *((_WORD *)v17 + v26++ + 279);
            if ( v27 != aDefault[v26 - 1] )
              goto LABEL_57;
          }
          while ( v26 != 8 );
        }
        if ( v11 && (*((_DWORD *)*v17 + 3) || v16) )
          goto LABEL_57;
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl) )
        {
          if ( v29 && !CPenProcessInfo::IsSystem(*v17) )
            goto LABEL_57;
        }
        if ( v12 )
        {
LABEL_33:
          if ( !(*(unsigned int (__fastcall **)(CPenProcessInfo *))(*(_QWORD *)*v17 + 56LL))(*v17) )
            goto LABEL_57;
        }
      }
      if ( v30 && CPenProcess::IsStarted((CPenProcess *)v17) )
        CPenProcess::Stop(v25);
      if ( v15 )
        CPenProcess::Relinquish((CPenProcess *)v17);
      if ( CPenProcess::IsStarted((CPenProcess *)v17) )
        goto LABEL_57;
      CPbPreallocArray<CPenProcess *,10>::Remove((__int64)this + 288, v13);
      CPenProcess::Release((CPenProcess *)v17);
LABEL_58:
      if ( (unsigned int)v13 >= *((_DWORD *)this + 95) )
      {
        v7 = WPP_GLOBAL_Control;
        break;
      }
    }
  }
  if ( v7 != (struct _GUID *)&WPP_GLOBAL_Control && (v7[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&v7[1].Data1,
      52LL,
      &WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::_RemovePenProcessesWorker");
}
