/*
 * XREFs of ?ndisIovDeleteDefaultNicSwitch@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisPnPRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 * Callees:
 *     ?MINIPORT_INTERLOCKED_TEST_FLAG@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovDeleteNicSwitch@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovDeleteNicSwitchDefaultVPortAndPFBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovFindSwitchBySwitchId@@YAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisIovDeleteDefaultNicSwitch(struct _NDIS_MINIPORT_BLOCK *a1)
{
  int SetMiniport; // edi
  char v3[4]; // [rsp+38h] [rbp-D0h]
  _DWORD v4[65]; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v5; // [rsp+148h] [rbp+40h] BYREF
  int v6; // [rsp+150h] [rbp+48h]

  SetMiniport = 0;
  memset(&v4[1], 0, 0xF8uLL);
  v5 = 0LL;
  v6 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x53u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      a1);
  }
  if ( ndisIovFindSwitchBySwitchId(a1, 0) )
  {
    ndisIovDeleteNicSwitchDefaultVPortAndPFBlock(a1, 0);
    if ( !MINIPORT_INTERLOCKED_TEST_FLAG(a1, 512) )
    {
      LODWORD(v5) = 786816;
      v6 = 0;
      memset(&v4[1], 0, 0xF8uLL);
      v4[23] |= 8u;
      *(_QWORD *)&v4[27] = &ndisIntReqGeneric;
      EtwActivityIdControl(3u, (LPGUID)&v4[43]);
      *(_QWORD *)&v4[11] = &v5;
      v4[1] = 15466902;
      v4[9] = 66105;
      *(_QWORD *)&v4[2] = 1LL;
      v4[13] = 12;
      SetMiniport = ndisQuerySetMiniportEx(a1, 0LL, (struct _NDIS_OID_REQUEST *)&v4[1], 0, 0LL, 0LL);
    }
    ndisIovDeleteNicSwitch(a1, 0);
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v3 = SetMiniport;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x54u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      a1,
      *(_DWORD *)v3);
  }
}
