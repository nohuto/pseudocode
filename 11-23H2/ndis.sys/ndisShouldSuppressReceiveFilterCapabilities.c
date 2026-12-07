/*
 * XREFs of ?ndisShouldSuppressReceiveFilterCapabilities@@YAEPEAU_NDIS_RECEIVE_FILTER_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisMSetReceiveFilterAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 * Callees:
 *     WPP_RECORDER_SF_qdDd
 */

bool __fastcall ndisShouldSuppressReceiveFilterCapabilities(
        struct _NDIS_RECEIVE_FILTER_CAPABILITIES *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  bool v4; // bl
  int v6; // [rsp+20h] [rbp-38h]

  v4 = 0;
  if ( (a1->EnabledQueueTypes & 1) != 0 )
  {
    v4 = (a1->SupportedQueueProperties & 8) == 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdDd(WPP_GLOBAL_Control->AutoLogContext, a1->Header.Revision, (__int64)a1, a4, v6);
  }
  return v4;
}
