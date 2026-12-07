/*
 * XREFs of ?UnregisterFromAudioRenderEndpointChangeNotifications@CAudioRenderEndpointChangeDelegator@@UEAAJAEAVWeakRef@WRL@Microsoft@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?remove@?$forward_list@VWeakRef@WRL@Microsoft@@V?$allocator@VWeakRef@WRL@Microsoft@@@std@@@std@@QEAA@AEBVWeakRef@WRL@Microsoft@@@Z
 */

__int64 __fastcall CAudioRenderEndpointChangeDelegator::UnregisterFromAudioRenderEndpointChangeNotifications(
        __int64 **this,
        struct Microsoft::WRL::WeakRef *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi

  v2 = (_RTL_CRITICAL_SECTION *)(this + 4);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 4));
  std::forward_list<Microsoft::WRL::WeakRef>::remove(this + 9, a2);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
