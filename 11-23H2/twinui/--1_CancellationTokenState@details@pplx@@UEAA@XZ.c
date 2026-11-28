/*
 * XREFs of ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x18023216C
 * Callers:
 *     ??_G_CancellationTokenState@details@pplx@@UEAAPEAXI@Z @ 0x180233300 (--_G_CancellationTokenState@details@pplx@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?swap@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEAV12@@Z @ 0x1800680D4 (-swap@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationToke.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18007766C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V.c)
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x180091AA4 (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x18023D1B8 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 */

void __fastcall pplx::details::_CancellationTokenState::~_CancellationTokenState(
        pplx::details::_CancellationTokenState *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  volatile __int32 *v4; // rcx
  void *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &pplx::details::_CancellationTokenState::`vftable';
  v5[1] = 0LL;
  v5[0] = std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
            (__int64)this,
            0LL,
            0LL);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  std::list<pplx::details::_CancellationTokenRegistration *>::swap((__int64 *)this + 12, (__int64 *)v5);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v2 = v5[0];
  v3 = *(_QWORD **)v5[0];
  while ( v3 != v2 )
  {
    v4 = (volatile __int32 *)v3[2];
    _InterlockedExchange(v4 + 4, 2);
    pplx::details::_RefCounterBase::_Release((pplx::details::_RefCounterBase *)v4);
    v3 = (_QWORD *)*v3;
    v2 = v5[0];
  }
  std::list<pplx::details::_CancellationTokenRegistration *>::clear((__int64)v5);
  operator delete(v5[0]);
  std::list<pplx::details::_CancellationTokenRegistration *>::clear((__int64)this + 96);
  operator delete(*((void **)this + 12));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  CloseHandle(*((HANDLE *)this + 3));
  *(_QWORD *)this = &pplx::details::_RefCounterBase::`vftable';
}
