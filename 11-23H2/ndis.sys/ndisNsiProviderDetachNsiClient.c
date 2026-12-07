/*
 * XREFs of ndisNsiProviderDetachNsiClient
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisNsiProviderDetachNsiClient(__int64 a1)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xCu,
      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
      a1);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x16u,
        0xDu,
        (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
        a1);
    }
  }
  return 0LL;
}
