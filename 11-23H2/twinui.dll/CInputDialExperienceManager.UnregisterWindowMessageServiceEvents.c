/*
 * XREFs of ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?Close@CInputDialExperienceManager@@UEAAJXZ
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInputDialExperienceManager::UnregisterWindowMessageServiceEvents(CInputDialExperienceManager *this)
{
  unsigned int *v2; // rbx
  unsigned int *v3; // rbp

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    1560,
    "UnregisterWindowMessageService");
  if ( *((_QWORD *)this + 63) )
  {
    v2 = (unsigned int *)*((_QWORD *)this + 64);
    v3 = (unsigned int *)*((_QWORD *)this + 65);
    while ( v2 != v3 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 63) + 32LL))(*((_QWORD *)this + 63), *v2++);
    }
    *((_QWORD *)this + 65) = *((_QWORD *)this + 64);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 63);
  }
  return 0LL;
}
