/*
 * XREFs of ?CreatePendingShowRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 * Callers:
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 *     ?OnShellRequestedStateChange@TabTipAdapter@KeyboardHosting@@AEAAJW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@QEBGPEA_N@Z
 * Callees:
 *     ??$PreviousPendingRequestCanceled@IIAEAY0L@$$CBD@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAI0AEAY0L@$$CBD@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PendingRequestCreated@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?StartActivity@PendingRequestCreated@TouchKeyboardExperienceTelemetryLogger@@QEAAXW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@W4CoreKeyboardModality@45678@_N@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TabTipAdapter::CreatePendingShowRequest(__int64 a1, int a2, int a3, char a4)
{
  int v8; // edx
  __int64 v9; // r8
  int *v10; // rdi
  int v12; // [rsp+20h] [rbp-198h] BYREF
  int v13[3]; // [rsp+24h] [rbp-194h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+30h] [rbp-188h] BYREF

  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"PendingRequestCreated");
  v14[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::PendingRequestCreated::`vftable';
  TouchKeyboardExperienceTelemetryLogger::PendingRequestCreated::StartActivity((__int64)v14, a2, a3, a4);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 400));
  v10 = (int *)(a1 + 380);
  if ( *(_BYTE *)(a1 + 376) )
  {
    v12 = *v10;
    v13[0] = *(_DWORD *)(a1 + 384);
    TouchKeyboardExperienceTelemetryLogger::PreviousPendingRequestCanceled<unsigned int,unsigned int,char const (&)[11]>(
      v13,
      &v12,
      v9);
    *(_BYTE *)(a1 + 377) = 0;
    *(_DWORD *)(a1 + 380) = 0;
    *(_DWORD *)(a1 + 384) = 11;
  }
  *(_BYTE *)(a1 + 376) = 1;
  *(_BYTE *)(a1 + 377) = a4;
  *v10 = a3;
  *(_DWORD *)(a1 + 384) = a2;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v14,
    v8);
  if ( a1 != -400 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 400));
  }
  TouchKeyboardExperienceTelemetryLogger::PendingRequestCreated::~PendingRequestCreated(v14);
  return 0LL;
}
