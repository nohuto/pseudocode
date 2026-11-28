/*
 * XREFs of ?WLGeneric_LockScreen_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140003AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x140009374 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?WluiAbortUIThread@@YAKPEAX@Z @ 0x140009D80 (-WluiAbortUIThread@@YAKPEAX@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     _tlgKeywordOn @ 0x140014B98 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1400163EC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14002AF70 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

void __fastcall WLGeneric_LockScreen_Exit(struct _StateMachineCallContext *a1)
{
  RTL_SRWLOCK **v1; // rsi
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v4; // rcx
  int v5; // ecx
  int v6; // r9d
  const EVENT_DESCRIPTOR *v7; // rcx
  __int64 v8; // [rsp+30h] [rbp-58h] BYREF
  RTL_SRWLOCK *v9; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-48h] BYREF
  __int64 *v11; // [rsp+60h] [rbp-28h]
  __int64 v12; // [rsp+68h] [rbp-20h]

  v1 = (RTL_SRWLOCK **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  if ( (unsigned int)(*((_DWORD *)a1 + 17) - 30) <= 1 )
  {
    v3 = *v1 + 8;
    AcquireSRWLockShared(v3);
    v4 = *v1;
    v9 = v3;
    v8 = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v4, &v8) >= 0
      && v8
      && (unsigned int)dword_1400C6190 > 5
      && (unsigned __int8)tlgKeywordOn(&dword_1400C6190, 0x400000000000LL) )
    {
      v8 = 0x1000000LL;
      v11 = &v8;
      v12 = 8LL;
      tlgWriteTransfer_EtwEventWriteTransfer(v5, (int)&dword_1400AD933, v6 + 8, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v10);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
    v7 = (const EVENT_DESCRIPTOR *)&WLDiagEvt_FirstLogonSuccessSwitchToUserDesktop_Stop;
    if ( !LODWORD(v1[4][64].Ptr) )
      v7 = &WLDiagEvt_NthLogonSuccessSwitchToUserDesktop_Stop;
    WLEventWrite(v7);
  }
  WluiAbortUIThread(*((HANDLE *)a1 + 4));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
}
