/*
 * XREFs of ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801AEED8
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801AA0D8 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x1800543DC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18008F6C0 (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801AE8BC (--4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::ClearAllCallbacks(Microsoft::Diagnostics::UserManager *this)
{
  _QWORD *v2; // rdi
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v3,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(
    *((_QWORD *)this + 38),
    *((_QWORD *)this + 39));
  *((_QWORD *)this + 39) = *((_QWORD *)this + 38);
  std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(
    *((_QWORD *)this + 41),
    *((_QWORD *)this + 42));
  v2 = (_QWORD *)((char *)this + 352);
  *((_QWORD *)this + 42) = *((_QWORD *)this + 41);
  if ( *((_QWORD *)this + 45) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 128LL))(*v2);
    *((_QWORD *)this + 45) = 0LL;
  }
  if ( *((_QWORD *)this + 46) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 96LL))(*v2);
    *((_QWORD *)this + 46) = 0LL;
  }
  v4 = 0LL;
  winrt::Windows::System::UserWatcher::operator=((__int64 *)this + 44, &v4);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v4);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v3);
}
