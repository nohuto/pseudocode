/*
 * XREFs of ?ProcessSetRequestedPosition@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITION@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?NotifyRequestIgnored@CInteractionTracker@@AEAAXH@Z
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 */

__int64 __fastcall CInteractionTracker::ProcessSetRequestedPosition(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETREQUESTEDPOSITION *a3)
{
  unsigned int v3; // xmm0_4
  unsigned int v4; // xmm1_4
  int *v6; // r9
  __int64 v8; // r8
  int v9; // eax
  unsigned __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+28h] [rbp-10h]

  v3 = *((_DWORD *)a3 + 2);
  v4 = *((_DWORD *)a3 + 3);
  v6 = (int *)*((unsigned int *)a3 + 5);
  v8 = *((unsigned int *)a3 + 4);
  v11 = __PAIR64__(v4, v3);
  v12 = 0;
  if ( CInteractionTracker::SetRequestedPosition((__int64)this, (__int64 *)&v11, v8, v6) )
  {
    v9 = *((_DWORD *)this + 47);
    if ( v9 <= *((_DWORD *)a3 + 7) )
    {
      v9 = *((_DWORD *)a3 + 7);
    }
    *((_BYTE *)this + 540) |= 4u;
    *((_DWORD *)this + 47) = v9;
  }
  else
  {
    CInteractionTracker::NotifyRequestIgnored(this);
  }
  return 0LL;
}
