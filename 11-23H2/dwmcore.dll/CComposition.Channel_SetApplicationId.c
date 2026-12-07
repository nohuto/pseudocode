/*
 * XREFs of ?Channel_SetApplicationId@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_SETAPPLICATIONID@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?SetApplicationId@CChannelContext@@QEAAJPEBG@Z
 */

__int64 __fastcall CComposition::Channel_SetApplicationId(
        CComposition *this,
        void **a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_SETAPPLICATIONID *a4,
        const void *a5,
        unsigned int a6)
{
  unsigned __int16 *v7; // rdx

  v7 = (unsigned __int16 *)((char *)a4 + 8);
  if ( a6 <= 2 )
  {
    v7 = 0LL;
  }
  CChannelContext::SetApplicationId(a2, v7);
  return 0LL;
}
