/*
 * XREFs of ?ndisOidPreIovDeleteVPort@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindVPortByVPortId@@YAPEAU_NDIS_VPORT_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisOidPreIovDeleteVPort(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  struct _NDIS_MINIPORT_BLOCK *v3; // r14
  unsigned __int8 v4; // bl
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rax
  _BYTE *OidSourceHandle; // rax
  _BYTE *v7; // rbp
  unsigned int v8; // edx
  struct _NDIS_MINIPORT_BLOCK *VPortByVPortId; // rax
  __int64 v11; // [rsp+30h] [rbp-28h]

  v1 = *((_QWORD *)a1 + 4);
  v3 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x33u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      v1);
  }
  v4 = 1;
  if ( *(_DWORD *)(v1 + 4) != 1 )
  {
    goto LABEL_20;
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0xCu )
  {
    *(_DWORD *)(v1 + 56) = 12;
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_21;
  }
  if ( !*(_QWORD *)a1 )
  {
    goto LABEL_7;
  }
  if ( (ndisIovNicSwitchWithoutIovSupported(v3)
     || (SriovCurrentCapabilities = v3->SriovCurrentCapabilities) != 0LL
     && v3->NicSwitchCurrentCapabilities
     && (SriovCurrentCapabilities->SriovCapabilities & 3) == 3)
    && (OidSourceHandle = ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1), (v7 = OidSourceHandle) != 0LL)
    && *OidSourceHandle == 18
    && (v8 = *(_DWORD *)(*(_QWORD *)(v1 + 40) + 8LL)) != 0 )
  {
    VPortByVPortId = ndisIovFindVPortByVPortId(v3, v8);
    if ( VPortByVPortId )
    {
      if ( VPortByVPortId->Reserved29 == v7 )
      {
        *(_QWORD *)(v1 + 152) = VPortByVPortId;
LABEL_7:
        v4 = 0;
        goto LABEL_21;
      }
      *((_DWORD *)a1 + 10) = -1073741811;
    }
    else
    {
      *((_DWORD *)a1 + 10) = -1073741811;
    }
  }
  else
  {
LABEL_20:
    *((_DWORD *)a1 + 10) = -1073741637;
  }
LABEL_21:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v11) = v4;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x34u,
      (LPGUID)&WPP_8bdee05f76073f9a92e843a96fd0a7a9_Traceguids,
      v3,
      v11,
      *((_DWORD *)a1 + 10));
  }
  return v4;
}
