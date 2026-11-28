/*
 * XREFs of ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPersist@@UIOleWindow@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x180157524
 * Callers:
 *     ??0CBrokeredAppointmentsManager@@QEAA@XZ @ 0x180157B40 (--0CBrokeredAppointmentsManager@@QEAA@XZ.c)
 *     ??0CAlarmApplicationManagerStatics@@QEAA@XZ @ 0x1802AB6C4 (--0CAlarmApplicationManagerStatics@@QEAA@XZ.c)
 *     ??0CLockScreenStatics@@QEAA@XZ @ 0x1802AB73C (--0CLockScreenStatics@@QEAA@XZ.c)
 *     ??0CSearchPaneBrokerWrapper@@QEAA@XZ @ 0x18036572C (--0CSearchPaneBrokerWrapper@@QEAA@XZ.c)
 *     ??0FacadeWindow@@QEAA@XZ @ 0x1803E176C (--0FacadeWindow@@QEAA@XZ.c)
 *     ??0DummyUnknown@details@wil@@QEAA@XZ @ 0x1803F4AC0 (--0DummyUnknown@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800412F4 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPersist,IOleWindow>(
        __int64 a1)
{
  __int64 result; // rax

  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>(a1 + 8);
  result = a1;
  *(_DWORD *)(a1 + 20) = 1;
  return result;
}
