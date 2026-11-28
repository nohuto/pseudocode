/*
 * XREFs of ?SetShellInformation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAGPEAX@Z @ 0x14002D0F8
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1400163EC (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     ?GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_tlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@@Z @ 0x14002AF70 (-GetGlobalTraceLoggingActivity@CGlobalStore@@QEAAJPEAPEAV-$TraceLoggingActivity@$1-g_WinlogonPro.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsUMgrLaunchShellInfrastructureHostPresent @ 0x14003E3D4 (IsUMgrLaunchShellInfrastructureHostPresent.c)
 */

__int64 __fastcall SetShellInformation(struct _WLSM_GLOBAL_CONTEXT *a1, const WCHAR *a2, void *a3)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  const GUID *v10; // r8
  __int64 v11; // rax
  int v12; // ecx
  unsigned int v14; // [rsp+30h] [rbp-69h] BYREF
  int v15; // [rsp+34h] [rbp-65h] BYREF
  __int64 v16; // [rsp+38h] [rbp-61h] BYREF
  __int64 v17; // [rsp+40h] [rbp-59h] BYREF
  RTL_SRWLOCK *v18; // [rsp+48h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-49h] BYREF
  void *UserData; // [rsp+60h] [rbp-39h] BYREF
  int v21; // [rsp+68h] [rbp-31h]
  int v22; // [rsp+6Ch] [rbp-2Dh]
  void *v23; // [rsp+70h] [rbp-29h]
  int v24; // [rsp+78h] [rbp-21h]
  int v25; // [rsp+7Ch] [rbp-1Dh]
  __int64 *v26; // [rsp+80h] [rbp-19h]
  __int64 v27; // [rsp+88h] [rbp-11h]
  int *v28; // [rsp+90h] [rbp-9h]
  __int64 v29; // [rsp+98h] [rbp-1h]
  int *v30; // [rsp+A0h] [rbp+7h]
  __int64 v31; // [rsp+A8h] [rbp+Fh]
  const WCHAR *v32; // [rsp+B0h] [rbp+17h]
  int v33; // [rsp+B8h] [rbp+1Fh]
  int v34; // [rsp+BCh] [rbp+23h]

  v4 = 0;
  if ( (unsigned __int8)IsUMgrLaunchShellInfrastructureHostPresent(a1) )
  {
    v4 = UMgrSetShellInformation(a3);
    if ( (v4 & 0x1FFF0000) == 0x70000 )
      v4 = (unsigned __int16)v4;
    if ( v4
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 274LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v4);
    }
    v7 = (RTL_SRWLOCK *)(*(_QWORD *)a1 + 64LL);
    AcquireSRWLockShared(v7);
    v8 = *(_QWORD *)a1;
    v18 = v7;
    v16 = 0LL;
    if ( (int)CGlobalStore::GetGlobalTraceLoggingActivity(v8, &v16) >= 0
      && v16
      && (unsigned int)dword_1400C6190 > 5
      && (qword_1400C61A0 & 0x400000000000LL) != 0
      && (qword_1400C61A8 & 0x400000000000LL) == qword_1400C61A8 )
    {
      v9 = *((_QWORD *)a1 + 2);
      v10 = (const GUID *)(v16 + 8);
      v14 = v4;
      v15 = *(_DWORD *)(v9 + 88);
      v17 = 0x1000000LL;
      if ( a2 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( a2[v11] );
        v12 = 2 * v11 + 2;
      }
      else
      {
        a2 = &pPassword;
        v12 = 2;
      }
      v33 = v12;
      v30 = (int *)&v14;
      EventDescriptor.Keyword = 0x400000000000LL;
      v28 = &v15;
      v32 = a2;
      v26 = &v17;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1400C6198;
      v34 = 0;
      v31 = 4LL;
      v29 = 4LL;
      v27 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v21 = *(unsigned __int16 *)off_1400C6198;
      v23 = &unk_1400ADCBC;
      v22 = 2;
      v24 = 75;
      v25 = 1;
      LODWORD(v16) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, v10, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v18);
  }
  return v4;
}
