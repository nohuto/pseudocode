/*
 * XREFs of ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 * Callers:
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@6@Z
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     WLGetTSActivityId
 */

void __fastcall CSession::ResetAutoLock(__int64 a1, char a2, int a3)
{
  RTL_SRWLOCK *v6; // rdi
  RTL_SRWLOCK *v7; // rdi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  _BYTE v11[8]; // [rsp+58h] [rbp+7h] BYREF
  __int64 v12; // [rsp+60h] [rbp+Fh] BYREF
  int v13; // [rsp+68h] [rbp+17h] BYREF
  __int64 v14; // [rsp+70h] [rbp+1Fh] BYREF
  GUID *v15; // [rsp+78h] [rbp+27h] BYREF
  GUID v16; // [rsp+80h] [rbp+2Fh] BYREF

  if ( *(_DWORD *)(a1 + 368) )
  {
    v6 = *(RTL_SRWLOCK **)(a1 + 80);
    *(_DWORD *)(a1 + 368) = 0;
    v7 = v6 + 8;
    *(_DWORD *)(a1 + 372) = 0;
    AcquireSRWLockShared(v7);
    v8 = *(_QWORD *)(a1 + 80);
    v12 = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v8, &v12) >= 0 )
    {
      v9 = v12;
      if ( v12 )
      {
        WLGetTSActivityId(&v16);
        if ( (unsigned int)dword_1400DE788 > 5 )
        {
          if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
          {
            LODWORD(v12) = *(_DWORD *)(a1 + 88);
            v13 = a3;
            v15 = &v16;
            v11[0] = a2;
            v14 = 0x1000000LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v10,
              byte_1400C66FE,
              (const GUID *)(v9 + 8),
              &v16,
              (__int64 *)&v15,
              (__int64)&v14,
              (__int64)v11,
              (__int64)&v12,
              (__int64)&v13);
          }
        }
      }
    }
    if ( v7 )
    {
      ReleaseSRWLockShared(v7);
    }
  }
}
