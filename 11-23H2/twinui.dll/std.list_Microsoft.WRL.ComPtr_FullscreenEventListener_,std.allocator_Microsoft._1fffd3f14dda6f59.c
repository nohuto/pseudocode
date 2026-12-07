/*
 * XREFs of ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1ThreadSafeData@CompactOverlayManager@@QEAA@XZ
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 *__fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear(__int64 a1)
{
  __int64 v2; // rsi
  __int64 *result; // rax
  __int64 v4; // rbx

  v2 = **(_QWORD **)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  result = *(__int64 **)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v2 != *(_QWORD *)a1 )
  {
    do
    {
      v4 = *(_QWORD *)v2;
      Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((volatile signed __int32 **)(v2 + 16));
      result = (__int64 *)operator delete(v2);
      v2 = v4;
    }
    while ( v4 != *(_QWORD *)a1 );
  }
  return result;
}
