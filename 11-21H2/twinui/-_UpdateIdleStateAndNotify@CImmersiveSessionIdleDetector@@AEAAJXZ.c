/*
 * XREFs of ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x18003C968
 * Callers:
 *     ?OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z @ 0x18003BE40 (-OnMessage@CImmersiveSessionIdleDetector@@UEAAJI_K_J@Z.c)
 *     ?ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803E51E0 (-ResumeSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 *     ?SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ @ 0x1803E5290 (-SuspendSessionIdleDetector@CImmersiveSessionIdleDetector@@UEAAJXZ.c)
 * Callees:
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___ @ 0x18000AC30 (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a.c)
 *     _tlgKeywordOn @ 0x18004C59C (_tlgKeywordOn.c)
 *     CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___ @ 0x18008BCDC (CEventSource_IImmersiveSessionIdleNotification_--s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67d.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180092EF0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ @ 0x1803E5208 (-SessionIdleReentrancyDetected@WindowMessageServiceTelemetry@@SAXXZ.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::_UpdateIdleStateAndNotify(CImmersiveSessionIdleDetector *this)
{
  char v2; // dl
  int v3; // edi
  int v4; // eax
  unsigned __int64 v5; // rsi
  __int64 v6; // r14
  char v7; // al
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  int v11; // ecx
  int v12; // r9d
  CImmersiveSessionIdleDetector *i; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 117) )
    WindowMessageServiceTelemetry::SessionIdleReentrancyDetected();
  v2 = *((_BYTE *)this + 118);
  v3 = 0;
  *((_BYTE *)this + 117) = 1;
  if ( !v2 )
  {
    v4 = (*((_BYTE *)this + 114) != 0 ? 2 : 0) | 4;
    if ( !*((_BYTE *)this + 115) )
      v4 = *((_BYTE *)this + 114) != 0 ? 2 : 0;
    v3 = v4 | 1;
    if ( !*((_BYTE *)this + 113) )
      v3 = v4;
    if ( *((_BYTE *)this + 116) )
      v3 |= 8u;
  }
  v5 = 0LL;
  LODWORD(i) = v3;
  if ( *((_QWORD *)this + 17) )
  {
    do
    {
      v6 = *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v5);
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_350310f2b1f21b1ae67df574f197fbc6___(
          v6,
          &i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ++v5;
    }
    while ( v5 < *((_QWORD *)this + 17) );
    v2 = *((_BYTE *)this + 118);
  }
  v7 = !v2 && (*((_BYTE *)this + 113) || *((_BYTE *)this + 114) || *((_BYTE *)this + 115) || *((_BYTE *)this + 116));
  if ( *((_BYTE *)this + 112) != v7 )
  {
    v9 = 0LL;
    *((_BYTE *)this + 112) = v7;
    for ( i = this; v9 < *((_QWORD *)this + 17); ++v9 )
    {
      v10 = *(_QWORD *)(*((_QWORD *)this + 16) + 8 * v9);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
        CEventSource_IImmersiveSessionIdleNotification_::s_CallSinksAdaptor__lambda_e7cbc5fb374c99f93d4a6836a4199ad4___(
          v10,
          (__int64)&i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    if ( (unsigned int)dword_18054CC58 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18054CC58, 0x200000000000LL) )
    {
      v14 = *((unsigned __int8 *)this + 112);
      LODWORD(i) = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        (unsigned int)&unk_1804C6295,
        0,
        v12,
        (__int64)&v14,
        (__int64)&i);
    }
  }
  *((_BYTE *)this + 117) = 0;
  return 0LL;
}
