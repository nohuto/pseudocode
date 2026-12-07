/*
 * XREFs of EditionStopSonar
 * Callers:
 *     <none>
 * Callees:
 *     StopFade
 */

void *EditionStopSonar()
{
  void *result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8

  result = gpdwCPUserPreferencesMask;
  if ( ((unsigned __int16)gpdwCPUserPreferencesMask & 0x4000) != 0 )
  {
    result = *(void **)gfade;
    if ( (gfade[12] & 0x80u) != 0 )
    {
      EnterCrit(1LL, 0LL);
      if ( ((unsigned __int16)gpdwCPUserPreferencesMask & 0x4000) != 0 )
      {
        v2 = (unsigned int)gfade[12];
        if ( (v2 & 0x80u) != 0LL )
        {
          StopFade();
          *(_DWORD *)(SGDGetUserSessionState(v6, v5, v7) + 15972) = -1;
          if ( ((unsigned __int16)gpdwCPUserPreferencesMask & 0x4000) != 0 )
          {
            if ( *(_BYTE *)(SGDGetUserSessionState(v2, v1, v3) + 13999) )
            {
              *(_BYTE *)(SGDGetUserSessionState(v2, v1, v3) + 13999) = 0;
            }
          }
        }
      }
      return (void *)UserSessionSwitchLeaveCrit(v2, v1, v3, v4);
    }
  }
  return result;
}
