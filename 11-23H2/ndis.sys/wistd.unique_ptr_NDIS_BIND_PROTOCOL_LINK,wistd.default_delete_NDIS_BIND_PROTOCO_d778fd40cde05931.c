/*
 * XREFs of ??_G?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAAPEAXI@Z
 * Callers:
 *     ??1BindStack@Ndis@@QEAA@XZ
 *     ?moveElements@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAAXKKK@Z
 *     ?reserve@?$KArray@V?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@$00@Rtl@@QEAA_N_K@Z
 * Callees:
 *     ??_GNDIS_BIND_PROTOCOL_LINK@@QEAAPEAXI@Z
 */

NDIS_BIND_PROTOCOL_LINK **__fastcall wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::`scalar deleting destructor'(
        NDIS_BIND_PROTOCOL_LINK **a1)
{
  NDIS_BIND_PROTOCOL_LINK *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    NDIS_BIND_PROTOCOL_LINK::`scalar deleting destructor'(v2);
  }
  return a1;
}
