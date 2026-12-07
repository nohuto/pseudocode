/*
 * XREFs of ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ?ndisIovFinalizeNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_PARAMETERS@@PEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_PF_BLOCK@@PEAU_NDIS_VPORT_BLOCK@@@Z
 *     ?ndisIovGetNumberOfQueuesForDefaultVPort@@YAKPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIovInitializeNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_PARAMETERS@@PEAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAPEAU_NDIS_PF_BLOCK@@PEAPEAU_NDIS_VPORT_BLOCK@@@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIovReadSwitchConfiguration@@YAHPEAXPEAU_NDIS_NIC_SWITCH_PARAMETERS@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     __security_check_cookie
 *     memset
 *     NdisCloseConfiguration
 *     NdisOpenConfigurationEx
 *     NdisOpenConfigurationKeyByName
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisIovCreateDefaultNicSwitch(struct _NDIS_MINIPORT_BLOCK *a1)
{
  unsigned int v2; // ebx
  PVOID v3; // rsi
  PVOID v4; // r14
  char v5; // r15
  struct _NDIS_MINIPORT_BLOCK *v6; // rcx
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rax
  _NDIS_NIC_SWITCH_CAPABILITIES *NicSwitchCurrentCapabilities; // rax
  NDIS_STATUS v10; // eax
  ULONG NumVFs; // eax
  _NDIS_NIC_SWITCH_CAPABILITIES *v12; // r9
  __int64 v13; // r9
  int v14; // r8d
  int Status[2]; // [rsp+48h] [rbp-C0h] BYREF
  PVOID SubKeyHandle; // [rsp+50h] [rbp-B8h] BYREF
  PVOID ConfigurationHandle; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h] BYREF
  PVOID v19; // [rsp+68h] [rbp-A0h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+70h] [rbp-98h] BYREF
  __int64 v21; // [rsp+88h] [rbp-80h]
  struct _NDIS_OID_REQUEST v22; // [rsp+98h] [rbp-70h] BYREF
  __int64 v23; // [rsp+198h] [rbp+90h] BYREF
  int v24; // [rsp+1A0h] [rbp+98h]
  _NDIS_NIC_SWITCH_PARAMETERS v25; // [rsp+1A8h] [rbp+A0h] BYREF

  ConfigurationHandle = 0LL;
  v21 = 0LL;
  SubKeyHandle = 0LL;
  v2 = 0;
  v3 = 0LL;
  v4 = 0LL;
  memset(&v25, 0, sizeof(v25));
  memset(&v22, 0, 0xF8uLL);
  memset(&ConfigObject, 0, sizeof(ConfigObject));
  v23 = 0LL;
  v5 = 0;
  v24 = 0;
  v19 = 0LL;
  P = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0xAu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      a1);
  }
  if ( !ndisIovNicSwitchWithoutIovSupported(a1) )
  {
    SriovCurrentCapabilities = a1->SriovCurrentCapabilities;
    if ( SriovCurrentCapabilities )
    {
      if ( (SriovCurrentCapabilities->SriovCapabilities & 3) == 3 )
      {
        NicSwitchCurrentCapabilities = a1->NicSwitchCurrentCapabilities;
        if ( NicSwitchCurrentCapabilities
          && NicSwitchCurrentCapabilities->Header.Revision >= 2u
          && NicSwitchCurrentCapabilities->Header.Size >= 0x74u )
        {
          if ( !NicSwitchCurrentCapabilities->MaxNumSwitches )
          {
            v2 = -1073741637;
            goto LABEL_5;
          }
          v2 = ndisIovInitializeNicSwitch(
                 v6,
                 &v25,
                 (struct _NDIS_NIC_SWITCH_BLOCK **)&ConfigObject,
                 (struct _NDIS_PF_BLOCK **)&v19,
                 (struct _NDIS_VPORT_BLOCK **)&P);
          if ( v2 )
          {
            goto LABEL_29;
          }
          LODWORD(ConfigObject.NdisHandle) = 1573289;
          *(_QWORD *)&ConfigObject.Flags = a1;
          LODWORD(v21) = 0;
          v10 = NdisOpenConfigurationEx((PNDIS_CONFIGURATION_OBJECT)&ConfigObject.NdisHandle, &ConfigurationHandle);
          v3 = ConfigurationHandle;
          v2 = v10;
          Status[0] = v10;
          if ( v10 )
          {
            goto LABEL_29;
          }
          NdisOpenConfigurationKeyByName(Status, ConfigurationHandle, &NicSwitchDefaultSwitchStr, &SubKeyHandle);
          v2 = Status[0];
          v4 = SubKeyHandle;
          if ( Status[0] )
          {
            goto LABEL_29;
          }
          v25.Header = (NDIS_OBJECT_HEADER)36176512;
          v2 = ndisIovReadSwitchConfiguration(SubKeyHandle, &v25);
          if ( v2 )
          {
            goto LABEL_29;
          }
          if ( v25.SwitchType != NdisNicSwitchTypeExternal || v25.SwitchId )
          {
            v2 = -1073676267;
            goto LABEL_29;
          }
          NumVFs = v25.NumVFs;
          v12 = a1->NicSwitchCurrentCapabilities;
          if ( v25.NumVFs > v12->MaxNumVFs )
          {
            NumVFs = v12->MaxNumVFs;
          }
          v25.NumVFs = NumVFs;
          v25.NdisReserved1 = v12->MaxNumVPorts;
          v25.NdisReserved2 = v12->NdisReserved7;
          v25.NumQueuePairsForDefaultVPort = ndisIovGetNumberOfQueuesForDefaultVPort(a1);
          v25.NdisReserved3 = *(_DWORD *)(v13 + 52) - v14;
          memset(&v22, 0, 0xF8uLL);
          *(_DWORD *)&v22.NdisReserved[16] |= 8u;
          *(_QWORD *)&v22.NdisReserved[32] = &ndisIntReqGeneric;
          EtwActivityIdControl(3u, (LPGUID)&v22.NdisReserved[96]);
          v22.DATA.QUERY_INFORMATION.InformationBuffer = &v25;
          v22.Header = (NDIS_OBJECT_HEADER)15466902;
          *(_QWORD *)&v22.RequestType = 12LL;
          v22.DATA.QUERY_INFORMATION.Oid = 66103;
          *(_QWORD *)&v22.DATA.METHOD_INFORMATION.OutputBufferLength = 552LL;
          v22.DATA.QUERY_INFORMATION.InformationBufferLength = 552;
          v2 = ndisQuerySetMiniportEx(a1, 0LL, &v22, 0, 0LL, 0LL);
          if ( v2 )
          {
            goto LABEL_29;
          }
          v5 = 1;
          v2 = ndisIovFinalizeNicSwitch(
                 a1,
                 &v25,
                 *(struct _NDIS_NIC_SWITCH_BLOCK **)&ConfigObject.Header.Type,
                 (struct _NDIS_PF_BLOCK *)v19,
                 (struct _NDIS_VPORT_BLOCK *)P);
        }
        else
        {
          v2 = -1073741637;
        }
        if ( !v2 )
        {
LABEL_35:
          if ( v4 )
          {
            NdisCloseConfiguration(v4);
          }
          if ( v3 )
          {
            NdisCloseConfiguration(v3);
          }
          goto LABEL_5;
        }
        if ( v5 )
        {
          LODWORD(v23) = 786816;
          v24 = 0;
          memset(&v22, 0, 0xF8uLL);
          *(_DWORD *)&v22.NdisReserved[16] |= 8u;
          *(_QWORD *)&v22.NdisReserved[32] = &ndisIntReqGeneric;
          EtwActivityIdControl(3u, (LPGUID)&v22.NdisReserved[96]);
          v22.DATA.QUERY_INFORMATION.InformationBuffer = &v23;
          v22.Header = (NDIS_OBJECT_HEADER)15466902;
          v22.DATA.QUERY_INFORMATION.InformationBufferLength = 12;
          v22.DATA.QUERY_INFORMATION.Oid = 66105;
          *(_QWORD *)&v22.RequestType = 1LL;
          ndisQuerySetMiniportEx(a1, 0LL, &v22, 0, 0LL, 0LL);
        }
LABEL_29:
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
        if ( v19 )
        {
          ExFreePoolWithTag(v19, 0);
        }
        if ( *(_QWORD *)&ConfigObject.Header.Type )
        {
          ExFreePoolWithTag(*(PVOID *)&ConfigObject.Header.Type, 0);
        }
        goto LABEL_35;
      }
    }
  }
LABEL_5:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0xBu,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      a1,
      v2);
  }
  return v2;
}
