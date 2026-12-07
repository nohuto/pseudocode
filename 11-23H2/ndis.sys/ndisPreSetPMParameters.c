/*
 * XREFs of ?ndisPreSetPMParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisOidPrePMParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisSetEnableWakeUp@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?GetMiniportFromReqTracker@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetCombinedPMConfig@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_PARAMETERS@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisSetMiniportEnableWakeUp@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisXlatePMParametersToWakeUpEnableOid@@YAXPEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

unsigned __int8 __fastcall ndisPreSetPMParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rbp
  unsigned __int8 v2; // di
  struct _NDIS_MINIPORT_BLOCK *MiniportFromReqTracker; // rax
  __int64 v5; // rcx
  __int64 v6; // r14
  struct _NDIS_MINIPORT_BLOCK *v7; // rsi
  __int64 v8; // rdx
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int128 *v12; // rax
  __int128 v13; // xmm0
  int v14; // eax
  char v16[8]; // [rsp+30h] [rbp-28h]
  char v17[4]; // [rsp+38h] [rbp-20h]
  unsigned __int8 v18; // [rsp+60h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v2 = 1;
  v18 = 1;
  MiniportFromReqTracker = GetMiniportFromReqTracker(a1);
  v6 = *(_QWORD *)(v5 + 24);
  v7 = MiniportFromReqTracker;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x32u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      MiniportFromReqTracker,
      v1);
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x10u )
  {
    *(_DWORD *)(v1 + 56) = 16;
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_34;
  }
  v8 = *(_QWORD *)(v1 + 40);
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_BYTE *)v8 != 0x80 || !*(_BYTE *)(v8 + 1) || *(_WORD *)(v8 + 2) < 0x10u )
  {
    *((_DWORD *)a1 + 10) = -1073676267;
    goto LABEL_34;
  }
  v9 = *(_DWORD *)(v8 + 4);
  if ( (v9 & 2) != 0 && (unsigned int)(v7->PMAdvertisedCapabilities.MinMagicPacketWakeUp - 2) > 2
    || (v9 & 0xFFFFFFFD & v7->PMAdvertisedCapabilities.SupportedWoLPacketPatterns) != (v9 & 0xFFFFFFFD)
    || (*(_DWORD *)(v8 + 8) & v7->PMAdvertisedCapabilities.SupportedProtocolOffloads) != *(_DWORD *)(v8 + 8)
    || (*(_DWORD *)(v8 + 12) & 1) != 0 && (unsigned int)(v7->PMAdvertisedCapabilities.MinLinkChangeWakeUp - 2) > 2 )
  {
    *((_DWORD *)a1 + 10) = -1073741811;
    goto LABEL_34;
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    v11 = v6 + 308;
    goto LABEL_19;
  }
  v10 = *((_QWORD *)a1 + 1);
  if ( v10 && (*(_DWORD *)(v1 + 88) & 0x4000) == 0 )
  {
    v11 = v10 + 728;
LABEL_19:
    v12 = *(__int128 **)(v1 + 40);
    v13 = *v12;
    if ( *(_DWORD *)(v1 + 48) >= 0x14u )
    {
      *(_OWORD *)v11 = v13;
      *(_DWORD *)(v11 + 16) = *((_DWORD *)v12 + 4);
    }
    else
    {
      *(_OWORD *)v11 = v13;
    }
    ndisGetCombinedPMConfig(v7, &v7->PMCurrentParameters);
    v18 = 0;
  }
  if ( !*(_QWORD *)a1 )
  {
    goto LABEL_31;
  }
  if ( v7->MajorNdisVersion <= 6u && (v7->MajorNdisVersion != 6 || v7->MinorNdisVersion < 0x14u) )
  {
    ndisXlatePMParametersToWakeUpEnableOid((struct _NDIS_OID_REQUEST *)v1);
    v14 = ndisSetMiniportEnableWakeUp(v7, (struct _NDIS_OID_REQUEST *)v1, &v18);
    v2 = v18;
    *((_DWORD *)a1 + 10) = v14;
    if ( v2 == 1 )
    {
      goto LABEL_34;
    }
  }
  if ( ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1) == &ndisIntReqGeneric
    || (v7->DriverHandle->MiniportDriverCharacteristics.Flags & 8) != 0 )
  {
LABEL_31:
    v2 = 0;
  }
  else
  {
    v2 = 1;
  }
LABEL_34:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v17 = v2;
    *(_DWORD *)v16 = *((_DWORD *)a1 + 10);
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x33u,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v7,
      *(_QWORD *)v16,
      *(_DWORD *)v17);
  }
  return v2;
}
