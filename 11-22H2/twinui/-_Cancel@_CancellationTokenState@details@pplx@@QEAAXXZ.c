/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x1800672A8
 * Callers:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x18004F3E0 (-Close@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180234000 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802340A8 (-CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180236D30 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18023981C (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?swap@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEAV12@@Z @ 0x1800681E4 (-swap@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationToke.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x18007777C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V.c)
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x180091BF4 (-clear@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTok.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x18023CD8C (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall pplx::details::_CancellationTokenState::_Cancel(pplx::details::_CancellationTokenState *this)
{
  pplx::details::_CancellationTokenRegistration *v2; // rsi
  pplx::details::_CancellationTokenRegistration *i; // rbx
  void *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, 1, 0) )
  {
    v4[1] = 0LL;
    v4[0] = (void *)std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
                      1LL,
                      0LL,
                      0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    std::list<pplx::details::_CancellationTokenRegistration *>::swap((char *)this + 96, v4);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v2 = (pplx::details::_CancellationTokenRegistration *)v4[0];
    for ( i = *(pplx::details::_CancellationTokenRegistration **)v4[0];
          i != v2;
          i = *(pplx::details::_CancellationTokenRegistration **)i )
    {
      pplx::details::_CancellationTokenRegistration::_Invoke(*((pplx::details::_CancellationTokenRegistration **)i + 2));
    }
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    SetEvent(*((HANDLE *)this + 3));
    std::list<pplx::details::_CancellationTokenRegistration *>::clear(v4);
    operator delete(v4[0]);
  }
}
