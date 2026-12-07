/*
 * XREFs of ?ProcessUpdatePlaybackState@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_UPDATEPLAYBACKSTATE@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdatePlaybackState@CKeyframeAnimation@@AEAAJW4Enum@KeyframeAnimationPlaybackState@@_N_K@Z
 */

__int64 __fastcall CKeyframeAnimation::ProcessUpdatePlaybackState(
        CKeyframeAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_KEYFRAMEANIMATION_UPDATEPLAYBACKSTATE *a3)
{
  unsigned int v3; // edx
  signed __int32 updated; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx

  if ( *((_QWORD *)this + 49) )
  {
    v3 = *((_DWORD *)a3 + 2);
    if ( v3 > 2 )
    {
      v6 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x191u, 0LL);
    }
    else
    {
      updated = CKeyframeAnimation::UpdatePlaybackState(
                  (__int64)this,
                  v3,
                  *((_BYTE *)a3 + 24) != 0,
                  *((_QWORD *)a3 + 2));
      v6 = updated;
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, updated, 0x198u, 0LL);
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    v6 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, 0x88980403, 0x18Au, 0LL);
  }
  return v6;
}
