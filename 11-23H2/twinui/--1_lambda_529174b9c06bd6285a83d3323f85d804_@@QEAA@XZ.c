/*
 * XREFs of ??1_lambda_529174b9c06bd6285a83d3323f85d804_@@QEAA@XZ @ 0x18039F610
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_529174b9c06bd6285a83d3323f85d804_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18039F840 (--_E-$CTaskWrapper@V_lambda_529174b9c06bd6285a83d3323f85d804_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18039F924 (-ActivateHelper@WindowsTipNotificationActivationCallback@WindowsTip@UI@Internal@Windows@@AEAAJPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801552E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehaviorFact.c)
 *     ??1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ @ 0x18039D890 (--1NotificationInvoke@SoftLandingTelemetry@@QEAA@XZ.c)
 */

void __fastcall _lambda_529174b9c06bd6285a83d3323f85d804_::~_lambda_529174b9c06bd6285a83d3323f85d804_(
        _lambda_529174b9c06bd6285a83d3323f85d804_ *this)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx

  SoftLandingTelemetry::NotificationInvoke::~NotificationInvoke((_lambda_529174b9c06bd6285a83d3323f85d804_ *)((char *)this + 40));
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    *((_QWORD *)this + 4) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehaviorFactory>::Release(
      v3,
      v2);
  }
  WindowsDeleteString(*((HSTRING *)this + 2));
  *((_QWORD *)this + 2) = 0LL;
  WindowsDeleteString(*(HSTRING *)this);
  *(_QWORD *)this = 0LL;
}
