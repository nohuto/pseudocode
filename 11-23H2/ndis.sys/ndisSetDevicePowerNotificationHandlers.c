/*
 * XREFs of ?ndisSetDevicePowerNotificationHandlers@@YAHPEAXPEAU_NDIS_DRIVER_OPTIONAL_HANDLERS@@@Z
 * Callers:
 *     NdisSetOptionalHandlers
 * Callees:
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisSetDevicePowerNotificationHandlers(_QWORD *a1, struct _NDIS_DRIVER_OPTIONAL_HANDLERS *a2)
{
  __int64 v5; // rax

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x9Eu,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      a1);
  }
  if ( *(_BYTE *)a1 != 2 )
  {
    return 3221225659LL;
  }
  if ( a2->Header.Revision != 1 )
  {
    return 3221225485LL;
  }
  if ( a2->Header.Size < 0x10u )
  {
    return 3221225485LL;
  }
  if ( a2[1] )
  {
    return 3221225485LL;
  }
  v5 = *(_QWORD *)&a2[2].Header.Type;
  if ( !v5 )
  {
    return 3221225485LL;
  }
  a1[106] = v5;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x9Fu,
      (LPGUID)&WPP_2cfafda6ad1d3851beeb62a61158407a_Traceguids,
      a1);
  }
  return 0LL;
}
