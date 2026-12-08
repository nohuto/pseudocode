/*
 * XREFs of FsRtlPruneTunnelCache
 * Callers:
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlFindInTunnelCacheEx
 * Callees:
 *     FsRtlRemoveNodeFromTunnel
 */

__int64 __fastcall FsRtlPruneTunnelCache(TUNNEL *a1, __int64 *a2)
{
  LIST_ENTRY *p_TimerQueue; // r14
  __int64 v5; // rbx
  struct _LIST_ENTRY *Flink; // rax
  RTL_SPLAY_LINKS *p_Blink; // rdx
  __int64 v8; // rax
  __int64 result; // rax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 1;
  p_TimerQueue = &a1->TimerQueue;
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - (unsigned int)TunnelMaxAge;
  while ( 1 )
  {
    Flink = p_TimerQueue->Flink;
    if ( p_TimerQueue->Flink == p_TimerQueue )
    {
      break;
    }
    p_Blink = (RTL_SPLAY_LINKS *)&Flink[-2].Blink;
    v8 = (__int64)Flink[1].Flink;
    if ( v8 >= v5 && v8 <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      break;
    }
    FsRtlRemoveNodeFromTunnel(a1, p_Blink, a2, &v10);
  }
  while ( 1 )
  {
    result = a1->NumEntries;
    if ( (unsigned int)result <= *(_DWORD *)((char *)&NlsMbCodePageTag + 2) )
    {
      break;
    }
    FsRtlRemoveNodeFromTunnel(a1, (RTL_SPLAY_LINKS *)&p_TimerQueue->Flink[-2].Blink, a2, &v10);
  }
  return result;
}
