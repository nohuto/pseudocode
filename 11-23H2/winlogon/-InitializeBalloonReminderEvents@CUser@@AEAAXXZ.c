/*
 * XREFs of ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001A910
 * Callers:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x14003735C (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14001AD70 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 */

void __fastcall CUser::InitializeBalloonReminderEvents(CUser *this)
{
  PTP_WAIT *v2; // r12
  PTP_WAIT *v3; // r13
  PTP_WAIT *v4; // r14
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 131LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 38,
    (void **)this + 40,
    (struct _TP_WAIT **)this + 39,
    (struct _TP_WAIT **)this + 41,
    L"WlballoonKerberosNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CredsStaleReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 132LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 42,
    (void **)this + 44,
    (struct _TP_WAIT **)this + 43,
    (struct _TP_WAIT **)this + 45,
    L"WlballoonKerberosCloudPasswordExpired",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))CloudPasswordExpiredReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 133LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v2 = (PTP_WAIT *)((char *)this + 392);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 46,
    (void **)this + 48,
    (struct _TP_WAIT **)this + 47,
    (struct _TP_WAIT **)this + 49,
    L"WlballoonNTLMNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))NTLMIsDisabledReminderEventCallback);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 134LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v3 = (PTP_WAIT *)((char *)this + 424);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 50,
    (void **)this + 52,
    (struct _TP_WAIT **)this + 51,
    (struct _TP_WAIT **)this + 53,
    L"WlballoonSmartCardUnlockNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))SmartCardUnlockRequiredEventCallback);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v4 = (PTP_WAIT *)((char *)this + 456);
  CUser::InitializeEventsAndTimers(
    this,
    (void **)this + 54,
    (void **)this + 56,
    (struct _TP_WAIT **)this + 55,
    (struct _TP_WAIT **)this + 57,
    L"WlballoonAlternateCredsNotificationEventName",
    (void (*)(struct _TP_CALLBACK_INSTANCE *, void *, struct _TP_WAIT *, int))AlternateCredentialsRequiredEventCallback);
  if ( *((_QWORD *)this + 51) )
  {
    v5 = (void *)*((_QWORD *)this + 50);
    if ( v5 )
    {
      ResetEvent(v5);
      TpSetWait(*((PTP_WAIT *)this + 51), *((HANDLE *)this + 50), 0LL);
    }
  }
  if ( *v3 )
  {
    v6 = (void *)*((_QWORD *)this + 52);
    if ( v6 )
    {
      ResetEvent(v6);
      TpSetWait(*v3, *((HANDLE *)this + 52), 0LL);
    }
  }
  if ( *((_QWORD *)this + 55) )
  {
    v7 = (void *)*((_QWORD *)this + 54);
    if ( v7 )
    {
      ResetEvent(v7);
      TpSetWait(*((PTP_WAIT *)this + 55), *((HANDLE *)this + 54), 0LL);
    }
  }
  if ( *v4 )
  {
    v8 = (void *)*((_QWORD *)this + 56);
    if ( v8 )
    {
      ResetEvent(v8);
      TpSetWait(*v4, *((HANDLE *)this + 56), 0LL);
    }
  }
  if ( *((_QWORD *)this + 43) )
  {
    v9 = (void *)*((_QWORD *)this + 42);
    if ( v9 )
    {
      ResetEvent(v9);
      TpSetWait(*((PTP_WAIT *)this + 43), *((HANDLE *)this + 42), 0LL);
    }
  }
  if ( *((_QWORD *)this + 45) )
  {
    v10 = (void *)*((_QWORD *)this + 44);
    if ( v10 )
    {
      ResetEvent(v10);
      TpSetWait(*((PTP_WAIT *)this + 45), *((HANDLE *)this + 44), 0LL);
    }
  }
  if ( *((_QWORD *)this + 47) )
  {
    v11 = (void *)*((_QWORD *)this + 46);
    if ( v11 )
    {
      ResetEvent(v11);
      TpSetWait(*((PTP_WAIT *)this + 47), *((HANDLE *)this + 46), 0LL);
    }
  }
  if ( *v2 )
  {
    v12 = (void *)*((_QWORD *)this + 48);
    if ( v12 )
    {
      ResetEvent(v12);
      TpSetWait(*v2, *((HANDLE *)this + 48), 0LL);
    }
  }
}
