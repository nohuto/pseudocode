/*
 * XREFs of FlPnpEventComplete @ 0x1C01BB850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlPnpEventComplete(__int64 a1)
{
  __int64 v1; // r9

  v1 = *(_QWORD *)(*(_QWORD *)a1 + 48LL);
  if ( *(_QWORD *)a1 == *(_QWORD *)(v1 + 208) )
    NdisCompleteNetPnPEvent(
      *(NDIS_HANDLE *)(v1 + 1040),
      (PNET_PNP_EVENT_NOTIFICATION)(*(_QWORD *)(a1 + 8) - 8LL),
      *(_DWORD *)(a1 + 16));
}
