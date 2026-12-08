/*
 * XREFs of ?ndisNsiNotifyClientInterfaceChange@@YAXPEAU_NDIS_IF_BLOCK@@W4_NSI_NOTIFICATION@@PEAU_NSI_SINGLE_PARAM_DESC@@W4_NDIS_NSI_OBJECT_INDEX@@@Z
 * Callers:
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfRemoveIfBlockMiniportAssociation@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NET_IF_ADMIN_STATUS@@@Z
 *     ?ndisIfSetIfDescr@@YAHPEAU_NDIS_IF_DESCR_INFORMATION@@@Z
 *     ?ndisIfUpdateCurrentMacAddressAndNotify@@YAXPEAU_NDIS_IF_BLOCK@@PEBU_IF_PHYSICAL_ADDRESS_LH@@@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdateInterfaceIsolationNetworkId@@YAJPEAU_NDIS_IF_BLOCK@@AEBU_GUID@@E@Z
 *     ?ndisIfUpdateInterfaceOnAddDevice@@YAHPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIfUpdateL2MtuSizeAndNotify@@YAXPEAU_NDIS_IF_BLOCK@@K@Z
 *     ?ndisNsiSetInterfaceInformation@@YAJPEAU_NM_REQUEST_SET_PARAMETER@@@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ndisIfRegisterInterfaceEx
 *     ndisIfUpdateSingleField
 *     ndisIfUpdateStringIfNeeded
 *     ndisNsiQueuedIfBlockRodChangeNotification
 *     ndisNsiSyncMiniportMediaConnectStateNotification
 * Callees:
 *     ?ndisIsCompartmentEnumerable@@YAEPEBU_NDIS_IF_COMPARTMENT_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_qL
 */

char ndisNsiNotifyClientInterfaceChange(struct _NDIS_IF_BLOCK *a1, int a2, __int64 a3, __int16 a4, ...)
{
  struct _NDIS_IF_COMPARTMENT_BLOCK *Compartment; // rbp
  char result; // al
  int v10; // edx
  __int64 v11; // xmm1_8
  __int64 v12; // [rsp+30h] [rbp-68h]
  _OWORD v13[4]; // [rsp+40h] [rbp-58h] BYREF

  Compartment = a1->Compartment;
  result = ndisIsCompartmentEnumerable(Compartment);
  if ( result )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x16u,
        0x20u,
        (LPGUID)&WPP_b26d01b0bab2332eb15f1eb1befd6893_Traceguids,
        a1,
        v10);
      Compartment = a1->Compartment;
    }
    memset(v13, 0, sizeof(v13));
    *(_QWORD *)&v13[0] = ndisNsiSavedClientNpi;
    *(_QWORD *)&v13[1] = &a1->NetLuid;
    WORD4(v13[0]) = a4;
    HIDWORD(v13[0]) = a2;
    DWORD2(v13[1]) = 8;
    if ( a2 )
    {
      *((_QWORD *)&v13[2] + 1) = 0LL;
    }
    else
    {
      v11 = *(_QWORD *)(a3 + 16);
      v13[2] = *(_OWORD *)a3;
      *(_QWORD *)&v13[3] = v11;
    }
    DWORD2(v13[3]) = *((_DWORD *)Compartment + 4);
    result = (*(__int64 (__fastcall **)(_OWORD *))(qword_1C00F5B70 + 8))(v13);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = a2;
      return WPP_RECORDER_SF_qL(
               WPP_GLOBAL_Control->AutoLogContext,
               4u,
               0x16u,
               0x21u,
               (LPGUID)&WPP_b26d01b0bab2332eb15f1eb1befd6893_Traceguids,
               a1,
               v12);
    }
  }
  return result;
}
