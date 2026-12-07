/*
 * XREFs of ?ndisSetMiniportEthMulticastList@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callers:
 *     ?ndisOidPreEthMulticastList@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPreEthMulticastOid@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisIsValidMulticastFilter@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     memmove
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqDD
 */

unsigned __int8 __fastcall ndisSetMiniportEthMulticastList(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OID_REQUEST *a2,
        int *a3)
{
  _X_FILTER *EthDB; // rbp
  unsigned __int8 v7; // bl
  int IsValidMulticastFilter; // edi
  unsigned int MiniportNumAddresses; // eax
  unsigned __int8 *MiniportOldMCastAddressBuf; // rcx

  EthDB = a1->EthDB;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x4Du,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a2);
  }
  v7 = 1;
  IsValidMulticastFilter = ndisIsValidMulticastFilter(a1, 0LL, a2);
  if ( IsValidMulticastFilter )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x4Eu,
        (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
        a1,
        a2);
    }
  }
  else if ( EthDB->MaxMulticastAddresses )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        IsValidMulticastFilter + 11,
        0x4Fu,
        (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
        a1,
        a2);
    }
    MiniportNumAddresses = EthDB->MiniportNumAddresses;
    MiniportOldMCastAddressBuf = (unsigned __int8 *)EthDB->MiniportOldMCastAddressBuf;
    EthDB->MiniportOldNumAddresses = MiniportNumAddresses;
    memmove(MiniportOldMCastAddressBuf, EthDB->MiniportMCastAddressBuf, 6 * MiniportNumAddresses);
    IsValidMulticastFilter = 0;
    v7 = 0;
  }
  else
  {
    IsValidMulticastFilter = 0;
  }
  *a3 = IsValidMulticastFilter;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x50u,
      (LPGUID)&WPP_a9b9344cfcab39cb180cc205462f61f2_Traceguids,
      a1,
      a2,
      IsValidMulticastFilter,
      v7);
  }
  return v7;
}
