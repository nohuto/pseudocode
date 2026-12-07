/*
 * XREFs of ?ndisSetMiniportReenumerateHandlers@@YAHPEAXPEAU_NDIS_DRIVER_OPTIONAL_HANDLERS@@@Z
 * Callers:
 *     NdisSetOptionalHandlers
 * Callees:
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisSetMiniportReenumerateHandlers(_BYTE *a1, struct _NDIS_DRIVER_OPTIONAL_HANDLERS *a2)
{
  __int64 v2; // r8

  if ( *a1 != 2 || a1[24] <= 6u && (a1[24] != 6 || a1[25] < 0x28u) )
  {
    return 3221225659LL;
  }
  if ( !a2->Header.Revision )
  {
    return 3221225485LL;
  }
  if ( a2->Header.Size < 0x10u )
  {
    return 3221225485LL;
  }
  v2 = *(_QWORD *)&a2[2].Header.Type;
  if ( !v2 )
  {
    return 3221225485LL;
  }
  *((_QWORD *)a1 + 107) = v2;
  *((_QWORD *)a1 + 108) = *(_QWORD *)&a2[4].Header.Type;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Fu,
      (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
      a1,
      v2);
  }
  return 0LL;
}
