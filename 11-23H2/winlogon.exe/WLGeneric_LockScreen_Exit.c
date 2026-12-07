/*
 * XREFs of ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WluiAbortUIThread@@YAKPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 *     WPP_SF_
 */

void __fastcall WLGeneric_LockScreen_Exit(struct _StateMachineCallContext *a1)
{
  __int64 *v1; // r14
  RTL_SRWLOCK *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rcx
  const EVENT_DESCRIPTOR *v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h] BYREF
  GUID v10; // [rsp+40h] [rbp-38h] BYREF

  v1 = (__int64 *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  if ( (unsigned int)(*((_DWORD *)a1 + 17) - 30) <= 1 )
  {
    v3 = (RTL_SRWLOCK *)(*v1 + 64);
    AcquireSRWLockShared(v3);
    v4 = *v1;
    v8 = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v4, &v8) >= 0 )
    {
      v5 = v8;
      if ( v8 )
      {
        WLGetTSActivityId(&v10);
        if ( (unsigned int)dword_1400DE788 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
          {
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
              v6,
              byte_1400C563B,
              (const GUID *)(v5 + 8),
              &v10,
              &v9,
              (__int64)&v8,
              0x1000000LL,
              (__int64)&v10);
          }
        }
      }
    }
    if ( v3 )
    {
      ReleaseSRWLockShared(v3);
    }
    v7 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !*(_DWORD *)(v1[4] + 512) )
    {
      v7 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    }
    WLEventWrite(v7);
  }
  WluiAbortUIThread(*((void **)a1 + 4));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
}
