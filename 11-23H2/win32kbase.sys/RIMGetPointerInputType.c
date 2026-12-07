/*
 * XREFs of RIMGetPointerInputType
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbShouldButtonContactBeSuppressed
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimDoUpdateInputGlobalsWorkItem
 *     rimProcessPointerDeviceButtonContact
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 *     RIMUpdatePrimaryDevice
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMGetPointerInputType(__int64 a1)
{
  int v1; // edx
  char v3; // dl

  v1 = *(_DWORD *)(a1 + 24);
  if ( (unsigned int)(v1 - 1) <= 3 )
  {
    return 2LL;
  }
  if ( (unsigned int)(v1 - 5) <= 1 )
  {
    return 3LL;
  }
  if ( v1 == 7 )
  {
    return 5LL;
  }
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 3u;
  if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v3,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      3u,
      1u,
      0xAu,
      (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
      a1);
  }
  return 1LL;
}
