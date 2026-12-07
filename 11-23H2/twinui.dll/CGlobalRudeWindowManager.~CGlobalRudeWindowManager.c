/*
 * XREFs of ??1CGlobalRudeWindowManager@@UEAA@XZ
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CGlobalRudeWindowManager::~CGlobalRudeWindowManager(CGlobalRudeWindowManager *this)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 101);
  v2 = *((_QWORD *)this + 100);
  if ( v2 )
  {
    *((_QWORD *)this + 100) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 99);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  v4 = *((_QWORD *)this + 92);
  if ( v4 )
  {
    operator delete(v4);
    *((_QWORD *)this + 92) = 0LL;
    *((_QWORD *)this + 93) = 0LL;
    *((_QWORD *)this + 94) = 0LL;
  }
  std::list<pplx::details::_CancellationTokenRegistration *>::clear((__int64)this + 720);
  operator delete(*((_QWORD *)this + 90));
  v5 = *((_QWORD *)this + 84);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 84) = 0LL;
    *((_QWORD *)this + 85) = 0LL;
    *((_QWORD *)this + 86) = 0LL;
  }
  std::list<pplx::details::_CancellationTokenRegistration *>::clear((__int64)this + 656);
  operator delete(*((_QWORD *)this + 82));
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 520));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 520);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 392));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 392);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 264));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 264);
  SmartCookie::Unregister((CGlobalRudeWindowManager *)((char *)this + 136));
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this + 136);
  *((_DWORD *)this + 33) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CGlobalRudeWindowManager *)((char *)this + 24));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
}
