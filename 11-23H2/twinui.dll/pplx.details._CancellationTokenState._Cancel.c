/*
 * XREFs of ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ
 * Callers:
 *     ?Close@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ
 *     ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ
 *     ?swap@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEAV12@@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall pplx::details::_CancellationTokenState::_Cancel(pplx::details::_CancellationTokenState *this)
{
  __int64 v2; // rsi
  __int64 *i; // rbx
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 4, 1, 0) )
  {
    v4[1] = 0LL;
    v4[0] = (__int64)std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
                       1LL,
                       0LL,
                       0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    std::list<pplx::details::_CancellationTokenRegistration *>::swap((__int64 *)this + 12, v4);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v2 = v4[0];
    for ( i = *(__int64 **)v4[0]; i != (__int64 *)v2; i = (__int64 *)*i )
    {
      pplx::details::_CancellationTokenRegistration::_Invoke((pplx::details::_CancellationTokenRegistration *)i[2]);
    }
    _InterlockedExchange((volatile __int32 *)this + 4, 2);
    SetEvent(*((HANDLE *)this + 3));
    std::list<pplx::details::_CancellationTokenRegistration *>::clear((__int64)v4);
    operator delete(v4[0]);
  }
}
