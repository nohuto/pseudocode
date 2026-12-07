/*
 * XREFs of ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     memset
 *     NdisCloseConfiguration
 *     NdisConvertNdisStatusToNtStatus
 *     NdisOpenConfigurationEx
 *     NdisReadConfiguration
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qcL
 */

__int64 __fastcall ndisPDReadKeywords(struct _NDIS_MINIPORT_BLOCK *a1)
{
  NDIS_STATUS v2; // eax
  unsigned int v3; // ebx
  struct _NDIS_PD_BLOCK *Pool2; // rax
  struct _NDIS_PD_BLOCK *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  PNDIS_CONFIGURATION_PARAMETER v10; // rax
  PVOID v11; // r8
  int ParameterType; // [rsp+20h] [rbp-60h]
  UNICODE_STRING Keyword; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING v14; // [rsp+50h] [rbp-30h] BYREF
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+60h] [rbp-20h] BYREF
  int Status; // [rsp+A0h] [rbp+20h] BYREF
  PVOID ConfigurationHandle; // [rsp+A8h] [rbp+28h] BYREF
  PNDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+B0h] [rbp+30h] BYREF

  ConfigObject.NdisHandle = a1;
  ConfigurationHandle = 0LL;
  Keyword.Buffer = L"*PacketDirect";
  *(_QWORD *)&ConfigObject.Header.Type = 1311145LL;
  v14.Buffer = L"*PacketDirectDomain";
  *(_QWORD *)&ConfigObject.Flags = 0LL;
  ParameterValue = 0LL;
  *(_QWORD *)&Keyword.Length = 1835034LL;
  *(_QWORD *)&v14.Length = 2621478LL;
  v2 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
  Status = v2;
  if ( v2 )
  {
    v3 = NdisConvertNdisStatusToNtStatus(v2);
  }
  else
  {
    NdisReadConfiguration(&Status, &ParameterValue, ConfigurationHandle, &Keyword, NdisParameterInteger);
    if ( Status )
    {
LABEL_3:
      v3 = 0;
      goto LABEL_4;
    }
    Pool2 = (struct _NDIS_PD_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'bADN');
    v6 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x58uLL);
      a1->PDBlock = v6;
      *((_QWORD *)v6 + 6) = (char *)v6 + 40;
      *((_QWORD *)v6 + 5) = (char *)v6 + 40;
      v10 = ParameterValue;
      *((_DWORD *)v6 + 4) = 0;
      *(_QWORD *)v6 = a1;
      *((_QWORD *)v6 + 8) = 0LL;
      *((_QWORD *)v6 + 7) = 0LL;
      if ( v10->ParameterData.IntegerData )
      {
        v11 = ConfigurationHandle;
        *((_BYTE *)v6 + 12) = 1;
        NdisReadConfiguration(&Status, &ParameterValue, v11, &v14, NdisParameterInteger);
        if ( !Status )
        {
          *((_DWORD *)v6 + 4) = ParameterValue->ParameterData.IntegerData;
        }
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qcL(WPP_GLOBAL_Control->AutoLogContext, v7, v8, v9, ParameterType);
      }
      goto LABEL_3;
    }
    v3 = -1073741670;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x1Du,
        0xBu,
        (LPGUID)&WPP_8a0939a2660a33c5680df34f1733eef3_Traceguids);
    }
  }
LABEL_4:
  if ( ConfigurationHandle )
  {
    NdisCloseConfiguration(ConfigurationHandle);
  }
  return v3;
}
