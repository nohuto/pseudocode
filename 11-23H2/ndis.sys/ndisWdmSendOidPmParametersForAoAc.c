/*
 * XREFs of ?ndisWdmSendOidPmParametersForAoAc@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?ndisMInitializePmParametersForAoAc@@YA?AU_NDIS_PM_PARAMETERS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     __security_check_cookie
 *     ndisMSendPmParametersOidForSx
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisWdmSendOidPmParametersForAoAc(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int v2; // ebx
  struct _NDIS_PM_PARAMETERS v4; // [rsp+40h] [rbp-48h] BYREF
  struct _NDIS_PM_PARAMETERS v5; // [rsp+58h] [rbp-30h] BYREF

  v5 = *ndisMInitializePmParametersForAoAc(&v4, a1);
  v2 = ndisMSendPmParametersOidForSx(a1, &v5);
  if ( v2 )
  {
    NdisUnexpectedAoAcError(a1, 4);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x1Du,
        (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
        v2,
        a1);
    }
  }
  return v2;
}
