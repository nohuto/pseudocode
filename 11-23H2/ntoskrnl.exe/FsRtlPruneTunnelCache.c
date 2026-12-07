/*
 * XREFs of FsRtlPruneTunnelCache
 * Callers:
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlFindInTunnelCacheEx
 * Callees:
 *     FsRtlRemoveNodeFromTunnel
 */

__int64 __fastcall FsRtlPruneTunnelCache(__int64 a1, __int64 *a2)
{
  _QWORD *v3; // r14
  __int64 v5; // rbx
  _QWORD *v6; // rax
  RTL_SPLAY_LINKS *v7; // rdx
  __int64 v8; // rax
  __int64 result; // rax
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 1;
  v3 = (_QWORD *)(a1 + 64);
  v5 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - (unsigned int)TunnelMaxAge;
  while ( 1 )
  {
    v6 = (_QWORD *)*v3;
    if ( (_QWORD *)*v3 == v3 )
    {
      break;
    }
    v7 = (RTL_SPLAY_LINKS *)(v6 - 3);
    v8 = v6[2];
    if ( v8 >= v5 && v8 <= *(__int64 *)&SharedUserData.SystemTime.LowPart )
    {
      break;
    }
    FsRtlRemoveNodeFromTunnel(a1, v7, a2, &v10);
  }
  while ( 1 )
  {
    result = *(unsigned __int16 *)(a1 + 80);
    if ( (unsigned int)result <= *(_DWORD *)((char *)&NlsMbCodePageTag + 2) )
    {
      break;
    }
    FsRtlRemoveNodeFromTunnel(a1, (RTL_SPLAY_LINKS *)(*v3 - 24LL), a2, &v10);
  }
  return result;
}
