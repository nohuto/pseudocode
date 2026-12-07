/*
 * XREFs of ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisReadMiniportMediaSpecificPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadMiniportSpecificPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CONFIGURATION_HANDLE@@@Z
 *     NdisCloseConfiguration
 *     NdisOpenConfigurationEx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisReadMiniportDefaultPortAuthStates(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int MiniportMediaSpecificPortAuthStates; // edi
  unsigned int MiniportSpecificPortAuthStates; // eax
  PVOID v4; // rcx
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+40h] [rbp-28h] BYREF
  PVOID ConfigurationHandle; // [rsp+70h] [rbp+8h] BYREF

  ConfigurationHandle = 0LL;
  *((_DWORD *)&ConfigObject.Header + 1) = 0;
  *(&ConfigObject.Flags + 1) = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x40u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1);
  }
  ConfigObject.Flags = 0;
  ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
  ConfigObject.NdisHandle = a1;
  MiniportMediaSpecificPortAuthStates = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  if ( MiniportMediaSpecificPortAuthStates )
  {
    if ( a1->MajorNdisVersion >= 6u )
    {
LABEL_7:
      a1->DefaultPortSendAuthorizationState = ndisGlobalPortSendAuthorizationState;
      a1->DefaultPortRcvAuthorizationState = ndisGlobalPortReceiveAuthorizationState;
      a1->DefaultPortSendControlState = ndisGlobalPortSendControlState;
      a1->DefaultPortRcvControlState = ndisGlobalPortReceiveControlState;
      a1->DefaultSendAuthorizationState = ndisGlobalPortSendAuthorizationState;
      a1->DefaultRcvAuthorizationState = ndisGlobalPortReceiveAuthorizationState;
      a1->DefaultSendControlState = ndisGlobalPortSendControlState;
      a1->DefaultRcvControlState = ndisGlobalPortReceiveControlState;
      goto LABEL_8;
    }
LABEL_6:
    MiniportMediaSpecificPortAuthStates = ndisReadMiniportMediaSpecificPortAuthStates(a1);
    if ( !MiniportMediaSpecificPortAuthStates )
    {
      goto LABEL_8;
    }
    goto LABEL_7;
  }
  MiniportSpecificPortAuthStates = ndisReadMiniportSpecificPortAuthStates(a1, ConfigurationHandle);
  v4 = ConfigurationHandle;
  MiniportMediaSpecificPortAuthStates = MiniportSpecificPortAuthStates;
  if ( MiniportSpecificPortAuthStates )
  {
    NdisCloseConfiguration(ConfigurationHandle);
    goto LABEL_6;
  }
  a1->FilterPnPFlags |= 8u;
  NdisCloseConfiguration(v4);
LABEL_8:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x41u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      MiniportMediaSpecificPortAuthStates);
  }
  return MiniportMediaSpecificPortAuthStates;
}
