/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x180079420
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x1800420A0 (-Close@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *v2; // rbx
  unsigned int *v3; // rbp

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x618u,
    "UnregisterWindowMessageService");
  if ( *((_QWORD *)this + 63) )
  {
    v2 = (unsigned int *)*((_QWORD *)this + 64);
    v3 = (unsigned int *)*((_QWORD *)this + 65);
    while ( v2 != v3 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 63) + 32LL))(*((_QWORD *)this + 63), *v2++);
    *((_QWORD *)this + 65) = *((_QWORD *)this + 64);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 63);
  }
  return 0LL;
}
