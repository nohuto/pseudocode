/*
 * XREFs of ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140005474
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003BA0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004E70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400770C0 (-WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140088680 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140009374 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1400163EC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14002AF70 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

void __fastcall CSession::ResetAutoLock(__int64 a1, char a2, int a3)
{
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rcx
  int v8; // r9d
  int v9; // eax
  char v10; // [rsp+30h] [rbp-59h] BYREF
  __int64 v11; // [rsp+38h] [rbp-51h] BYREF
  int v12; // [rsp+40h] [rbp-49h] BYREF
  __int64 v13; // [rsp+48h] [rbp-41h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-29h] BYREF
  __int64 *v16; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+88h] [rbp-1h]
  int v18; // [rsp+8Ch] [rbp+3h]
  char *v19; // [rsp+90h] [rbp+7h]
  int v20; // [rsp+98h] [rbp+Fh]
  int v21; // [rsp+9Ch] [rbp+13h]
  __int64 *v22; // [rsp+A0h] [rbp+17h]
  int v23; // [rsp+A8h] [rbp+1Fh]
  int v24; // [rsp+ACh] [rbp+23h]
  int *v25; // [rsp+B0h] [rbp+27h]
  int v26; // [rsp+B8h] [rbp+2Fh]
  int v27; // [rsp+BCh] [rbp+33h]

  if ( *(_DWORD *)(a1 + 360) )
  {
    v6 = *(RTL_SRWLOCK **)(a1 + 80);
    *(_DWORD *)(a1 + 360) = 0;
    v6 += 8;
    *(_DWORD *)(a1 + 364) = 0;
    AcquireSRWLockShared(v6);
    v7 = *(_QWORD *)(a1 + 80);
    v11 = 0LL;
    v14 = v6;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v7, &v11) >= 0 && v11 && (unsigned int)dword_1400C6190 > 5 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1400C6190, 0x400000000000LL) )
      {
        v9 = *(_DWORD *)(a1 + 88);
        v27 = 0;
        v24 = 0;
        v21 = 0;
        v18 = 0;
        LODWORD(v11) = v9;
        v25 = &v12;
        v22 = &v11;
        v19 = &v10;
        v16 = &v13;
        v26 = 4;
        v23 = 4;
        v12 = a3;
        v10 = a2;
        v13 = 0x1000000LL;
        v20 = 1;
        v17 = 8;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (int)&dword_1400C6190,
          (int)&dword_1400AE901,
          v8 + 8,
          0,
          6u,
          (PEVENT_DATA_DESCRIPTOR)v15);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v14);
  }
}
