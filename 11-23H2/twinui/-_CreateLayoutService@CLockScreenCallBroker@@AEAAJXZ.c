/*
 * XREFs of ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x1802CA680
 * Callers:
 *     ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802CA1D0 (-DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenCallBroker::_CreateLayoutService(CLockScreenCallBroker *this)
{
  __int64 *v2; // r14
  __int64 v3; // rcx
  int v4; // ebx
  _DWORD *v5; // r15
  int v6; // eax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, SID *, GUID *, __int64 *); // rbx

  v2 = (__int64 *)((char *)this + 304);
  v3 = *((_QWORD *)this + 38);
  v4 = 0;
  v5 = (_DWORD *)((char *)this + 240);
  if ( !v3 )
    goto LABEL_5;
  if ( *v5 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    *v5 = 0;
    v4 = v6;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v2);
  if ( v4 >= 0 )
  {
LABEL_5:
    v7 = *((_QWORD *)this + 36);
    v8 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 72LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v2);
    v4 = v8(v7, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, v2);
    if ( v4 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, _DWORD *))(*(_QWORD *)*v2 + 40LL))(
                             *v2,
                             10LL,
                             ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
                             v5);
  }
  return (unsigned int)v4;
}
