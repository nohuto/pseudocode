/*
 * XREFs of ?OnUnlocking@CLockScreenCallBroker@@UEAAJPEBG0@Z @ 0x1802CA920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z @ 0x1802CAB60 (-StartCall@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG1@Z.c)
 *     ?_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z @ 0x1802CAEF4 (-_ResetCallState@CLockScreenCallBroker@@AEAAXW4ResetCallStateFlags@@@Z.c)
 */

__int64 __fastcall CLockScreenCallBroker::OnUnlocking(
        CLockScreenCallBroker *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 *v4; // rbx
  HRESULT Service; // ebx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    Service = CLockScreenCallBroker::StartCall(this, &GUID_NULL, a2, a3);
    if ( Service >= 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 30) + 136LL))(*((_QWORD *)this + 30));
  }
  else
  {
    v7 = 0LL;
    v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v7,
                       &v8);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v4);
    Service = IUnknown_QueryService(
                *((IUnknown **)this - 1),
                (const GUID *const)&SID_ImmersiveLauncher,
                &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                (void **)v4);
    if ( Service >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
      Service = -2147467259;
    }
    CLockScreenCallBroker::_ResetCallState((char *)this - 24, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v7);
  }
  return (unsigned int)Service;
}
