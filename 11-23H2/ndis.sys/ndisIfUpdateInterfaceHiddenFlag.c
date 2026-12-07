/*
 * XREFs of ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ndisIfUpdateIfBlockFromPersistedState
 * Callees:
 *     ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 */

void __fastcall ndisIfUpdateInterfaceHiddenFlag(struct _NDIS_IF_BLOCK *a1, unsigned __int8 a2)
{
  _DWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int8 *p_ifHideInterfaceInUi; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+34h] [rbp-14h]

  if ( a2 != (a1->ifHideInterfaceInUi != 0) )
  {
    v2[1] = 0;
    a1->ifHideInterfaceInUi = a2;
    v2[0] = 1;
    v4 = 1;
    p_ifHideInterfaceInUi = &a1->ifHideInterfaceInUi;
    v5 = 642;
    ndisNsiNotifyClientInterfaceChange((__int64)a1, 0, (__int64)v2, 1);
  }
}
