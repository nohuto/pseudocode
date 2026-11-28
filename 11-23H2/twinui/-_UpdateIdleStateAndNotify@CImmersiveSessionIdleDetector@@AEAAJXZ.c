/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18001E1C4
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18001DFB0 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803E9410 (-ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803E9440 (-SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000EE50 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x180010760 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a.c)
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x18004D7C0 (-_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x1800796AC (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67d.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x180118344 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  int v2; // edi
  int v3; // eax
  unsigned __int64 v4; // rsi
  __int64 v5; // r14
  char v6; // al
  unsigned __int64 v8; // rsi
  __int64 v9; // r14
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r9
  CImmersiveSessionIdleDetector *i; // [rsp+70h] [rbp+8h] BYREF
  int v14; // [rsp+78h] [rbp+10h] BYREF
  __int64 v15; // [rsp+80h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 117) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  v2 = 0;
  *((_BYTE *)this + 117) = 1;
  if ( !*((_BYTE *)this + 118) )
  {
    v3 = (*((_BYTE *)this + 114) != 0 ? 2 : 0) | 4;
    if ( !*((_BYTE *)this + 115) )
      v3 = *((_BYTE *)this + 114) != 0 ? 2 : 0;
    v2 = v3 | 1;
    if ( !*((_BYTE *)this + 113) )
      v2 = v3;
    if ( *((_BYTE *)this + 116) )
      v2 |= 8u;
  }
  v4 = 0LL;
  for ( LODWORD(i) = v2; v4 < *((_QWORD *)this + 17); ++v4 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v4);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
        v5,
        &i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( *((_BYTE *)this + 118) )
  {
    v6 = 0;
  }
  else if ( *((_BYTE *)this + 113)
         || *((_BYTE *)this + 114)
         || *((_BYTE *)this + 115)
         || (v6 = 0, *((_BYTE *)this + 116)) )
  {
    v6 = 1;
  }
  if ( *((_BYTE *)this + 112) != v6 )
  {
    *((_BYTE *)this + 112) = v6;
    CImmersiveSessionIdleDetector::_PublishWNF(this);
    v8 = 0LL;
    for ( i = this; v8 < *((_QWORD *)this + 17); ++v8 )
    {
      v9 = *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v8);
      if ( v9 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v9,
          (__int64)&i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    if ( (unsigned int)dword_180547C38 > 5 && (unsigned __int8)tlgKeywordOn(&dword_180547C38, 0x200000000000LL) )
    {
      v14 = *((unsigned __int8 *)this + 112);
      v15 = 0x1000000LL;
      LODWORD(i) = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v10,
        (int)&unk_1804C19F1,
        v11,
        v12,
        (__int64)&v14,
        (__int64)&i,
        (__int64)&v15);
    }
  }
  *((_BYTE *)this + 117) = 0;
  return 0LL;
}
