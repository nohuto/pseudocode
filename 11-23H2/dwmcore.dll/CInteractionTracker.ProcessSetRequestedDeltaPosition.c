/*
 * XREFs of ?ProcessSetRequestedDeltaPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDDELTAPOSITION@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?NotifyRequestIgnored@CInteractionTracker@@AEAAXH@Z
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 */

__int64 __fastcall CInteractionTracker::ProcessSetRequestedDeltaPosition(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETREQUESTEDDELTAPOSITION *a3)
{
  unsigned int v3; // xmm0_4
  unsigned int v5; // xmm1_4
  __int64 v6; // r8
  int v8; // eax
  unsigned __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+28h] [rbp-10h]

  *(float *)&v3 = *((float *)this + 20) + *((float *)a3 + 2);
  *(float *)&v5 = *((float *)this + 21) + *((float *)a3 + 3);
  v6 = *((unsigned int *)a3 + 4);
  v10 = __PAIR64__(v5, v3);
  v11 = 0;
  if ( CInteractionTracker::SetRequestedPosition((__int64)this, (__int64 *)&v10, v6, 0LL) )
  {
    v8 = *((_DWORD *)this + 47);
    if ( v8 <= *((_DWORD *)a3 + 6) )
    {
      v8 = *((_DWORD *)a3 + 6);
    }
    *((_DWORD *)this + 47) = v8;
  }
  else
  {
    CInteractionTracker::NotifyRequestIgnored(this);
  }
  return 0LL;
}
