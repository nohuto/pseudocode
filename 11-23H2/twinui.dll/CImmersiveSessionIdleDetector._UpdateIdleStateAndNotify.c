/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(
        CImmersiveSessionIdleDetector *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  int v6; // eax
  unsigned __int64 v7; // rsi
  __int64 v8; // r14
  char v9; // al
  unsigned __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  CImmersiveSessionIdleDetector *i; // [rsp+70h] [rbp+8h] BYREF
  int v17; // [rsp+78h] [rbp+10h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 117) )
  {
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected((__int64)this);
  }
  v5 = 0;
  *((_BYTE *)this + 117) = 1;
  if ( !*((_BYTE *)this + 118) )
  {
    v6 = (*((_BYTE *)this + 114) != 0 ? 2 : 0) | 4;
    if ( !*((_BYTE *)this + 115) )
    {
      v6 = *((_BYTE *)this + 114) != 0 ? 2 : 0;
    }
    v5 = v6 | 1;
    if ( !*((_BYTE *)this + 113) )
    {
      v5 = v6;
    }
    if ( *((_BYTE *)this + 116) )
    {
      v5 |= 8u;
    }
  }
  v7 = 0LL;
  for ( LODWORD(i) = v5; v7 < *((_QWORD *)this + 17); ++v7 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v7);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
        v8,
        (unsigned int *)&i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  if ( *((_BYTE *)this + 118) )
  {
    v9 = 0;
  }
  else if ( *((_BYTE *)this + 113)
         || *((_BYTE *)this + 114)
         || *((_BYTE *)this + 115)
         || (v9 = 0, *((_BYTE *)this + 116)) )
  {
    v9 = 1;
  }
  if ( *((_BYTE *)this + 112) != v9 )
  {
    *((_BYTE *)this + 112) = v9;
    CImmersiveSessionIdleDetector::_PublishWNF(this, a2, a3, a4);
    v11 = 0LL;
    for ( i = this; v11 < *((_QWORD *)this + 17); ++v11 )
    {
      v12 = *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v11);
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v12,
          (__int64)&i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    if ( (unsigned int)dword_180547C38 > 5 && tlgKeywordOn((__int64)&dword_180547C38, 0x200000000000LL) )
    {
      v17 = *((unsigned __int8 *)this + 112);
      v18 = 0x1000000LL;
      LODWORD(i) = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v13,
        byte_1804C19F1,
        v14,
        v15,
        (__int64)&v17,
        (__int64)&i,
        (__int64)&v18);
    }
  }
  *((_BYTE *)this + 117) = 0;
  return 0LL;
}
