/*
 * XREFs of ?Close@CInputDialExperienceManager@@UEAAJXZ @ 0x1800420A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800408A0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x18004F01C (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E518 (-InternalRelease@-$ComPtr@VCInputDialExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ @ 0x180079420 (-UnregisterWindowMessageServiceEvents@CInputDialExperienceManager@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputDialExperienceManager::Close(CInputDialExperienceManager *this)
{
  __int64 v2; // rdi

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x2D1u,
    "Close");
  if ( *((_DWORD *)this + 84) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 32LL))(*((_QWORD *)this + 41));
    *((_DWORD *)this + 84) = 0;
  }
  v2 = *((_QWORD *)this + 66);
  if ( v2 )
  {
    if ( *(_QWORD *)(v2 + 8) )
    {
      DevCloseObjectQuery();
      *(_QWORD *)(v2 + 8) = 0LL;
    }
    InputDial::InputDialTraceProvider::Info(
      "ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\inputdial\\InputDialCommon.h",
      "na",
      0x191u,
      "InputDialDeviceObserver::TearDown");
  }
  SmartCookie::Unregister((CInputDialExperienceManager *)((char *)this + 592));
  Microsoft::WRL::ComPtr<CInputDialExperienceManager>::InternalRelease((char *)this + 472);
  CInputDialExperienceManager::UnregisterWindowMessageServiceEvents((CInputDialExperienceManager *)((char *)this - 16));
  *((_BYTE *)this + 482) = 0;
  return 0LL;
}
