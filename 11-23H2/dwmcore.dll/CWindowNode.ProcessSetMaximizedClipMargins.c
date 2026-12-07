/*
 * XREFs of ?ProcessSetMaximizedClipMargins@CWindowNode@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_WINDOWNODE_SETMAXIMIZEDCLIPMARGINS@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 */

__int64 __fastcall CWindowNode::ProcessSetMaximizedClipMargins(
        CWindowNode *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_WINDOWNODE_SETMAXIMIZEDCLIPMARGINS *a3)
{
  if ( *((_DWORD *)this + 214) != *((_DWORD *)a3 + 2)
    || *((_DWORD *)this + 215) != *((_DWORD *)a3 + 3)
    || *((_DWORD *)this + 216) != *((_DWORD *)a3 + 4)
    || *((_DWORD *)this + 217) != *((_DWORD *)a3 + 5) )
  {
    *(_OWORD *)((char *)this + 856) = *(_OWORD *)((char *)a3 + 8);
    CVisual::PropagateFlags((__int64)this, 5u);
  }
  return 0LL;
}
