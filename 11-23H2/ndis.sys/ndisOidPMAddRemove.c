/*
 * XREFs of ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 * Callers:
 *     ?ndisMOidRequest@@YAHPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddRemoveAsync@@YAXPEAX@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     NdisFOidRequest
 * Callees:
 *     ?ndisCreatePMAddRemoveWorkItem@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidPMRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddWOLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Dd
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqd
 */

__int64 __fastcall ndisOidPMAddRemove(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_FILTER_BLOCK *a2,
        struct _NDIS_OID_REQUEST *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  NDIS_OID Oid; // eax
  unsigned int v11; // eax
  unsigned __int16 v12; // r9
  char v13[8]; // [rsp+28h] [rbp-40h]
  char v14[8]; // [rsp+30h] [rbp-38h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x3Eu,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      a1,
      a2,
      a3);
  }
  if ( !KeGetCurrentIrql() )
  {
    Oid = a3->DATA.QUERY_INFORMATION.Oid;
    switch ( Oid )
    {
      case 0xFD01010A:
        v11 = ndisPMAddWOLPattern(a1, a2, a3);
        v8 = v11;
        if ( !v11 )
        {
          goto LABEL_23;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return v8;
        }
        v12 = 64;
        break;
      case 0xFD01010B:
LABEL_16:
        v11 = ndisOidPMRemove(a1, a2, a3);
        v8 = v11;
        if ( !v11 )
        {
          goto LABEL_23;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return v8;
        }
        v12 = 66;
        break;
      case 0xFD01010D:
        v11 = ndisPMAddProtocolOffload(a1, a2, a3);
        v8 = v11;
        if ( !v11 )
        {
          goto LABEL_23;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
        {
          return v8;
        }
        v12 = 65;
        break;
      case 0xFD01010F:
        goto LABEL_16;
      default:
        v8 = -1073741823;
        goto LABEL_23;
    }
    *(_DWORD *)v13 = v11;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      v12,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      *(_QWORD *)v13);
LABEL_23:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqqd(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        0xBu,
        0x43u,
        (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
        a1,
        a2,
        a3,
        v8);
    }
    return v8;
  }
  v7 = ndisCreatePMAddRemoveWorkItem(a1, (_LIST_ENTRY *)a2, a3);
  v8 = v7;
  if ( !v7 )
  {
    return 259LL;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v14 = v7;
    *(_DWORD *)v13 = a3->DATA.QUERY_INFORMATION.Oid;
    WPP_RECORDER_SF_Dd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xEu,
      0x3Fu,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      *(_QWORD *)v13,
      *(_QWORD *)v14);
  }
  return v8;
}
