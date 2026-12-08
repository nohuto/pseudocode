/*
 * XREFs of FsRtlRemoveNodeFromTunnel
 * Callers:
 *     FsRtlDeleteKeyFromTunnelCache
 *     FsRtlPruneTunnelCache
 * Callees:
 *     FsRtlFreeTunnelNode
 *     RtlDelete
 *     RtlDeleteNoSplay
 */

void __fastcall FsRtlRemoveNodeFromTunnel(TUNNEL *a1, RTL_SPLAY_LINKS *a2, __int64 *a3, _BYTE *a4)
{
  _RTL_SPLAY_LINKS *Parent; // rdx
  _RTL_SPLAY_LINKS *LeftChild; // rcx

  if ( a4 && *a4 )
  {
    a1->Cache = RtlDelete(a2);
    *a4 = 0;
  }
  else
  {
    RtlDeleteNoSplay(a2, &a1->Cache);
  }
  Parent = a2[1].Parent;
  if ( Parent->LeftChild != &a2[1] || (LeftChild = a2[1].LeftChild, LeftChild->Parent != &a2[1]) )
  {
    __fastfail(3u);
  }
  LeftChild->Parent = Parent;
  Parent->LeftChild = LeftChild;
  --a1->NumEntries;
  FsRtlFreeTunnelNode((char *)a2, a3);
}
