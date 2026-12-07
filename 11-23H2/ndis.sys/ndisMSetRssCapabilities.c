/*
 * XREFs of ?ndisMSetRssCapabilities@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_RECEIVE_SCALE_CAPABILITIES@@@Z
 * Callers:
 *     ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 * Callees:
 *     memmove
 *     ndisRssPmObjectHeaderFixup
 */

__int64 __fastcall ndisMSetRssCapabilities(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_RECEIVE_SCALE_CAPABILITIES *a2)
{
  _NDIS_RECEIVE_SCALE_CAPABILITIES *p_RecvScaleCapabilities; // rsi
  __int64 v5; // r8
  char v6; // r10
  unsigned __int16 v8; // [rsp+20h] [rbp-18h]

  p_RecvScaleCapabilities = &a1->RecvScaleCapabilities;
  *(_OWORD *)&a1->RecvScaleCapabilities.Header.Type = 0LL;
  *(_DWORD *)&a1->RecvScaleCapabilities.NumberOfIndirectionTableEntries = 0;
  v5 = 18LL;
  v6 = 3;
  if ( a2->Header.Revision == 1 )
  {
    v6 = 1;
    v5 = 16LL;
  }
  else if ( a2->Header.Revision == 2 )
  {
    v6 = 2;
  }
  v8 = v5;
  LOBYTE(v5) = -120;
  if ( ndisRssPmObjectHeaderFixup("RecvScaleCapabilities", (__int64)a2, v5, v6, v8)
    && (a1->MajorNdisVersion > 6u || a1->MajorNdisVersion == 6 && a1->MinorNdisVersion >= 0x50u) )
  {
    return 3223519276LL;
  }
  memmove(p_RecvScaleCapabilities, a2, a2->Header.Size);
  return 0LL;
}
