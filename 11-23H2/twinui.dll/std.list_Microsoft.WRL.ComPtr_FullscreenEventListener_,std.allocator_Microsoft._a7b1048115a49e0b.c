/*
 * XREFs of ?erase@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@@2@@Z
 * Callers:
 *     ?ClearFullscreenListenerForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ
 */

_QWORD *__fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v4; // rdi
  _QWORD *result; // rax

  v4 = *(_QWORD *)a3;
  if ( a3 != *a1 )
  {
    **(_QWORD **)(a3 + 8) = v4;
    *(_QWORD *)(*(_QWORD *)a3 + 8LL) = *(_QWORD *)(a3 + 8);
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((volatile signed __int32 **)(a3 + 16));
    operator delete(a3);
    --a1[1];
  }
  result = a2;
  *a2 = v4;
  return result;
}
