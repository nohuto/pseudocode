/*
 * XREFs of ?Channel_SuspendAnimations@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_SUSPENDANIMATIONS@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 */

__int64 __fastcall CComposition::Channel_SuspendAnimations(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_SUSPENDANIMATIONS *a4)
{
  CExpressionManager::SuspendAnimations(
    *((_QWORD *)this + 53),
    *((_DWORD *)a2 + 4),
    *((_BYTE *)a4 + 4) != 0,
    *((_BYTE *)a4 + 5) != 0);
  return 0LL;
}
