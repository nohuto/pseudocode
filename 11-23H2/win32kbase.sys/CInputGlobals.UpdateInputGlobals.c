/*
 * XREFs of ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 *     NtMITUpdateInputGlobals
 *     rimDoUpdateInputGlobalsWorkItem
 *     xxxProcessKeyEvent
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?_UpdateLastInputTime@CInputGlobals@@AEAAX_KW4_LINP_SOURCE@@@Z
 *     ?KnownInputTypeFromLinpSource@@YA?AW4InputType@@W4_LINP_SOURCE@@@Z
 *     ?LinpSourceToString@InputTraceLogging@@CAPEBDW4_LINP_SOURCE@@@Z
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     _tlgKeywordOn
 *     ApiSetEditionKeepMachineUp
 *     ApiSetTraceLoggingUserIsActive
 *     CitLastInputUpdate
 *     EtwTraceUserIsActive
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

char __fastcall CInputGlobals::UpdateInputGlobals(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int16 a4,
        unsigned int a5,
        LOGICAL a6)
{
  LOGICAL v6; // ebx
  LOGICAL v8; // r13d
  LOGICAL v11; // r15d
  int v12; // r8d
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  const SID *ExplicitScope; // rax
  unsigned __int8 MatchingChangeStamp; // [rsp+28h] [rbp-28h]
  unsigned __int8 CheckStamp; // [rsp+30h] [rbp-20h]
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  __int64 v23; // [rsp+80h] [rbp+30h] BYREF

  v6 = a6;
  v8 = a4;
  v11 = a6;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 2LL) )
  {
    a6 = v8;
    LODWORD(v23) = v6;
    v22 = (__int64)InputTraceLogging::LinpSourceToString(v12);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C0254387,
      v13,
      v14,
      (void **)&v22,
      (__int64)&v23,
      (__int64)&a6);
  }
  if ( (v6 & 0x20) != 0 )
  {
    v15 = KnownInputTypeFromLinpSource(a3);
    v6 |= 4u;
    if ( (v15 & *(_DWORD *)(a1 + 104)) == 0 )
    {
      v6 = v11;
    }
    if ( (v15 & *(_DWORD *)(a1 + 100)) != 0 )
    {
      v6 |= v16;
    }
  }
  RIMLockExclusive((PULONG_PTR)a1);
  if ( (*(_DWORD *)gpsi & 0x2000) != 0 )
  {
    CInpPushLock::UnLockExclusive((CInpPushLock *)a1);
  }
  else
  {
    *(_DWORD *)(a1 + 80) = a3;
    *(_BYTE *)(a1 + 85) = 0;
    *(_BYTE *)(a1 + 84) = (v6 & 8) != 0;
    if ( a3 != 1 )
    {
      _InterlockedAnd((volatile signed __int32 *)gpsi, 0xFFFFFFBF);
    }
    if ( (v6 & 0x10) == 0 )
    {
      if ( (unsigned __int64)(a2 - *(_QWORD *)(a1 + 72)) > 0x1F4 )
      {
        ExplicitScope = (const SID *)SGDGetUserSessionState(v17);
        if ( ZwUpdateWnfStateData(
               &WNF_ISM_LAST_USER_ACTIVITY,
               0LL,
               0,
               0LL,
               ExplicitScope,
               v6 & 0x10 & MatchingChangeStamp,
               v6 & 0x10 & CheckStamp) < 0 )
        {
          a6 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 311);
        }
        *(_QWORD *)(a1 + 72) = a2;
      }
      if ( !gbBlockSendInputResets || (v6 & 8) == 0 )
      {
        CInputGlobals::_UpdateLastInputTime(a1, a2, a3);
      }
    }
    CInpPushLock::UnLockExclusive((CInpPushLock *)a1);
    a6 = 0;
    v23 = 0LL;
    *((_DWORD *)gpsi + 1242) = a2;
    if ( (unsigned int)EtwTraceUserIsActive(&a6, (unsigned __int64 *)&v23) )
    {
      ApiSetTraceLoggingUserIsActive(a6, v23);
    }
    if ( (v6 & 0x10) == 0 )
    {
      CitLastInputUpdate(a3, a2, (unsigned __int16)v8, v6);
      ApiSetEditionKeepMachineUp(a2, a3, a5, v6);
    }
  }
  return 1;
}
