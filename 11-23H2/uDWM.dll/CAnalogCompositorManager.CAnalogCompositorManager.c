/*
 * XREFs of ??0CAnalogCompositorManager@@AEAA@XZ
 * Callers:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 * Callees:
 *     ??0HolographicDriverDetectedWatcher@Mirage@Windows@@QEAA@XZ
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateAttachWatcher@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJV?$function@$$A6AXXZ@wistd@@@Z
 *     ?CreateDetachWatcher@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJV?$function@$$A6AXXZ@wistd@@@Z
 *     ?RegisterForCMNotifications@HolographicDriverDetectedWatcher@Mirage@Windows@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
CAnalogCompositorManager *__fastcall CAnalogCompositorManager::CAnalogCompositorManager(CAnalogCompositorManager *this)
{
  int v1; // eax
  int AttachWatcher; // eax
  int DetachWatcher; // eax
  int v5; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v6[13]; // [rsp+28h] [rbp-21h] BYREF
  _QWORD *v7; // [rsp+90h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  CAnalogCompositorManager *v9; // [rsp+B0h] [rbp+67h] BYREF
  void *v10; // [rsp+B8h] [rbp+6Fh]

  v9 = this;
  v10 = &qword_180148650;
  qword_180148650 = 0LL;
  Windows::Mirage::HolographicDriverDetectedWatcher::HolographicDriverDetectedWatcher((Windows::Mirage::HolographicDriverDetectedWatcher *)&unk_180148658);
  qword_180148680 = 0LL;
  qword_180148688 = 0LL;
  qword_180148690 = 0LL;
  byte_180148698 = 0;
  xmmword_1801486A0 = 0LL;
  xmmword_1801486B0 = 0LL;
  qword_1801486C0 = 0LL;
  qword_1801486C8 = 0LL;
  qword_1801486D0 = 0LL;
  dword_1801486D8 = 0;
  byte_1801486DC = 0;
  qword_1801486E0 = 0LL;
  LODWORD(v9) = 0;
  if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, CAnalogCompositorManager **))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                      + 9)
                                                                                   + 8LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 9),
         L"DisableHologramCompositor",
         &v9) < 0
    || !(_DWORD)v9 )
  {
    v1 = Windows::Mirage::HolographicDriverDetectedWatcher::RegisterForCMNotifications((wil::details **)&unk_180148658);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        38LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)v1,
        v5);
    }
    v6[0] = off_180113288;
    v7 = v6;
    AttachWatcher = Windows::Mirage::HolographicDriverDetectedWatcher::CreateAttachWatcher(
                      (__int64)&unk_180148658,
                      (__int64)&v5);
    if ( AttachWatcher < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        44LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)AttachWatcher,
        v5);
    }
    v6[0] = off_1801132B0;
    v7 = v6;
    DetachWatcher = Windows::Mirage::HolographicDriverDetectedWatcher::CreateDetachWatcher(
                      (__int64)&unk_180148658,
                      (__int64)&v5);
    if ( DetachWatcher < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        50LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\analogcompositormanager.cpp",
        (const char *)(unsigned int)DetachWatcher,
        v5);
    }
  }
  return (CAnalogCompositorManager *)&qword_180148650;
}
