/*
 * XREFs of ?CreateDeferredShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 * Callers:
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callees:
 *     ??$PreviousDeferredRequestCanceled@IIAEAY0L@$$CBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAY0L@$$CBD@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DeferredRequestCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@DeferredRequestCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall KeyboardHosting::TabTipAdapter::CreateDeferredShowRequest(__int64 a1, int a2, int a3, char a4)
{
  __int64 v8; // r8
  int *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // edx
  int v15; // [rsp+20h] [rbp-198h] BYREF
  int v16; // [rsp+24h] [rbp-194h] BYREF
  __int64 v17; // [rsp+28h] [rbp-190h]
  volatile signed __int32 *v18[40]; // [rsp+30h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v18,
    (__int64)"DeferredRequestCreated");
  v18[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::DeferredRequestCreated::`vftable';
  TouchKeyboardExperienceTelemetryLogger::DeferredRequestCreated::StartActivity((__int64)v18, a2, a3, a4);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 408));
  v17 = a1 + 408;
  v9 = (int *)(a1 + 392);
  if ( *(_BYTE *)(a1 + 388) )
  {
    v15 = *v9;
    v16 = *(_DWORD *)(a1 + 396);
    TouchKeyboardExperienceTelemetryLogger::PreviousDeferredRequestCanceled<unsigned int,unsigned int,char const (&)[11]>(
      &v16,
      &v15,
      v8);
    *(_BYTE *)(a1 + 389) = 0;
    *(_DWORD *)(a1 + 392) = 0;
    *(_DWORD *)(a1 + 396) = 11;
  }
  *(_BYTE *)(a1 + 388) = 1;
  *(_BYTE *)(a1 + 389) = a4;
  *v9 = a3;
  *(_DWORD *)(a1 + 396) = a2;
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 104) + 96LL))(*(_QWORD *)(a1 + 104));
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 2035LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_9;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 104) + 80LL))(
          *(_QWORD *)(a1 + 104),
          500000LL,
          0LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 2036LL;
    goto LABEL_7;
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v18,
    v13);
  v11 = 0;
LABEL_9:
  if ( a1 != -408 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 408));
  }
  TouchKeyboardExperienceTelemetryLogger::DeferredRequestCreated::~DeferredRequestCreated(v18);
  return v11;
}
