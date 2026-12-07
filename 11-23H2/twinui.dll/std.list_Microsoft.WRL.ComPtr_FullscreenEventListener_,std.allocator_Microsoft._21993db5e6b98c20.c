/*
 * XREFs of ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$_Buynode@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$_List_buy@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@PEAU21@0AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 */

_QWORD *__fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back(_QWORD *a1, __int64 *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // r8
  __int64 v5; // rax
  _QWORD *result; // rax

  v2 = (_QWORD *)*a1;
  v4 = std::_List_buy<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Buynode<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
         (__int64)a1,
         (_QWORD *)*a1,
         *(_QWORD **)(*a1 + 8LL),
         a2);
  v5 = a1[1];
  if ( v5 == 0xAAAAAAAAAAAAAA9LL )
  {
    std::_Xlength_error("list<T> too long");
  }
  a1[1] = v5 + 1;
  v2[1] = v4;
  result = (_QWORD *)v4[1];
  *result = v4;
  return result;
}
