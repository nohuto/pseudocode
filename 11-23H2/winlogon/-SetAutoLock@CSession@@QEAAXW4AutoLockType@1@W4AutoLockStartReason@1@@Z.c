/*
 * XREFs of ?SetAutoLock@CSession@@QEAAXW4AutoLockType@1@W4AutoLockStartReason@1@@Z @ 0x1400977B0
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026D50 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z @ 0x14002A64C (-CleanupAutoLogonCredentials@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K_N@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x140001688 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U3@U-$_tlg.c)
 *     _tlgKeywordOn @ 0x140009284 (_tlgKeywordOn.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14001ECD0 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     WLGetTSActivityId @ 0x1400460E0 (WLGetTSActivityId.c)
 */

void __fastcall CSession::SetAutoLock(__int64 a1, int a2, int a3)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v5; // rbx
  char v6; // r14
  char v7; // r15
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rcx
  char v11; // [rsp+58h] [rbp+7h] BYREF
  _BYTE v12[7]; // [rsp+59h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v14; // [rsp+68h] [rbp+17h] BYREF
  __int128 *v15; // [rsp+70h] [rbp+1Fh] BYREF
  __int128 v16; // [rsp+78h] [rbp+27h] BYREF

  v3 = *(RTL_SRWLOCK **)(a1 + 80);
  *(_DWORD *)(a1 + 368) = a2;
  v5 = v3 + 8;
  *(_DWORD *)(a1 + 372) = a3;
  v6 = a3;
  v7 = a2;
  AcquireSRWLockShared(v5);
  v8 = *(_QWORD *)(a1 + 80);
  v13 = 0LL;
  if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v8, &v13) >= 0 )
  {
    v9 = v13;
    if ( v13 )
    {
      WLGetTSActivityId(&v16);
      if ( (unsigned int)dword_1400DE788 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_1400DE788, 0x400000000000LL) )
        {
          LODWORD(v13) = *(_DWORD *)(a1 + 88);
          v11 = v7;
          v15 = &v16;
          v12[0] = v6;
          v14 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
            v10,
            (int)&unk_1400C675F,
            v9 + 8,
            (int)&v16,
            (__int64 *)&v15,
            (__int64)&v14,
            (__int64)v12,
            (__int64)&v11,
            (__int64)&v13);
        }
      }
    }
  }
  if ( v5 )
    ReleaseSRWLockShared(v5);
}
