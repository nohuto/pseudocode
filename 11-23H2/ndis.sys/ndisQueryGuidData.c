/*
 * XREFs of ndisQueryGuidData
 * Callers:
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 * Callees:
 *     ?ndisNDKCheckIfEnabledOnMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNDKWmiGetAdapterCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_NDIS_WMI_NDK_CAPABILITIES@@@Z
 *     ?ndisQuerySetMiniportEx@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_CO_VC_PTR_BLOCK@@PEAU_NDIS_OID_REQUEST@@EPEAU_NDIS_FILTER_BLOCK@@3@Z
 *     ?ndisWmiGetGuid@@YAJPEAPEAU_NDIS_GUID@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_GUID@@H@Z
 *     ?ndisWmiQueryPMActiveCapabilities@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WMI_PM_ACTIVE_CAPABILITIES@@@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisQueryGuidData(
        struct _NDIS_WMI_NDK_CAPABILITIES *a1,
        unsigned int a2,
        struct _NDIS_MINIPORT_BLOCK *a3,
        struct _NDIS_GUID *a4,
        struct _NDIS_CO_VC_PTR_BLOCK *a5,
        struct _GUID *a6,
        struct _NDIS_MINIPORT_BLOCK *a7)
{
  struct _NDIS_GUID *v7; // rbx
  size_t v9; // r13
  unsigned int Flags; // eax
  NTSTATUS v12; // edi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _NDIS_RECEIVE_SCALE_PARAMETERS *CombinedNdisRSSParameters; // rdx
  bool v22; // cl
  __int64 v24; // rax
  unsigned __int16 Length; // ax
  unsigned int PnPFlags; // ecx
  __int64 v27; // rax
  __int64 v28; // rax
  struct _NDIS_WMI_NDK_CAPABILITIES *p_MaxCqCount; // r15
  struct _NDIS_MINIPORT_BLOCK *v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // r14d
  int v33; // ecx
  unsigned int v34; // ecx
  size_t v35; // r8
  char v36[8]; // [rsp+30h] [rbp-D0h]
  struct _NDIS_GUID *v38; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  struct _NDIS_CO_VC_PTR_BLOCK *v40; // [rsp+60h] [rbp-A0h]
  __int128 v41; // [rsp+68h] [rbp-98h]
  STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  struct _NDIS_OID_REQUEST v43; // [rsp+90h] [rbp-70h] BYREF

  v7 = a4;
  v9 = a2;
  v38 = a4;
  v40 = a5;
  memset(&v43, 0, 0xF8uLL);
  DestinationString = 0LL;
  UnicodeString = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x1Eu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a3,
      a7);
  }
  if ( !(_DWORD)v9 )
  {
    v12 = 0;
    goto LABEL_32;
  }
  memset(a1, 0, v9);
  if ( !v7 )
  {
    ndisWmiGetGuid(&v38, a3, a6, 0);
    v7 = v38;
    if ( !v38 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          (_DWORD)v38 + 18,
          (_WORD)v38 + 31,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a3);
      }
      v12 = STATUS_INVALID_PARAMETER;
      goto LABEL_32;
    }
  }
  Flags = v7->Flags;
  if ( (Flags & 0x20000000) != 0 )
  {
    v12 = 0;
    v13 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_ENUMERATE_ADAPTER.Data1;
    if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_ENUMERATE_ADAPTER.Data1 )
    {
      v13 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_ENUMERATE_ADAPTER.Data4;
    }
    if ( !v13 )
    {
      LOWORD(a1->MaxQpCount) = a3->MiniportName.Length;
      memmove((char *)&a1->MaxQpCount + 2, a3->MiniportName.Buffer, a3->MiniportName.Length);
      goto LABEL_32;
    }
    v14 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_ENUMERATE_ADAPTERS_EX.Data1;
    if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_ENUMERATE_ADAPTERS_EX.Data1 )
    {
      v14 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_ENUMERATE_ADAPTERS_EX.Data4;
    }
    if ( !v14 )
    {
      *((_QWORD *)&v41 + 1) = a3->NetLuid.Value;
      DWORD1(v41) = a3->IfIndex;
      Length = a3->MiniportName.Length;
      LODWORD(v41) = 1573124;
      *(_OWORD *)&a1->MaxQpCount = v41;
      LOWORD(a1->MaxInboundReadLimit) = Length;
      memmove((char *)&a1->MaxInboundReadLimit + 2, a3->MiniportName.Buffer, a3->MiniportName.Length);
      goto LABEL_32;
    }
    v15 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1;
    if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_ENABLE.Data1 )
    {
      v15 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_ENABLE.Data4;
    }
    if ( v15 )
    {
      v16 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1;
      if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_POWER_DEVICE_WAKE_ENABLE.Data1 )
      {
        v16 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_POWER_DEVICE_WAKE_ENABLE.Data4;
      }
      if ( v16 )
      {
        v17 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1;
        if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data1 )
        {
          v17 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_WAKE_ON_MAGIC_PACKET_ONLY.Data4;
        }
        if ( v17 )
        {
          v18 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_PM_ADMIN_CONFIG.Data1;
          if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_PM_ADMIN_CONFIG.Data1 )
          {
            v18 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_PM_ADMIN_CONFIG.Data4;
          }
          if ( v18 )
          {
            v19 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_PM_ACTIVE_CAPABILITIES.Data1;
            if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_PM_ACTIVE_CAPABILITIES.Data1 )
            {
              v19 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_PM_ACTIVE_CAPABILITIES.Data4;
            }
            if ( v19 )
            {
              v20 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_RSS_ENABLED.Data1;
              if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_RSS_ENABLED.Data1 )
              {
                v20 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_RSS_ENABLED.Data4;
              }
              if ( v20 )
              {
                v24 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_NDK_STATE.Data1;
                if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_NDK_STATE.Data1 )
                {
                  v24 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_NDK_STATE.Data4;
                }
                if ( v24 )
                {
                  v27 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_NDK_CAPABILITIES.Data1;
                  if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_NDK_CAPABILITIES.Data1 )
                  {
                    v27 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_NDK_CAPABILITIES.Data4;
                  }
                  if ( v27 )
                  {
                    if ( !a5 )
                    {
                      goto LABEL_70;
                    }
                    v28 = *(_QWORD *)&v7->Guid.Data1 - *(_QWORD *)&GUID_NDIS_ENUMERATE_VC.Data1;
                    if ( *(_QWORD *)&v7->Guid.Data1 == *(_QWORD *)&GUID_NDIS_ENUMERATE_VC.Data1 )
                    {
                      v28 = *(_QWORD *)v7->Guid.Data4 - *(_QWORD *)GUID_NDIS_ENUMERATE_VC.Data4;
                    }
                    if ( v28 )
                    {
LABEL_70:
                      v12 = STATUS_INVALID_PARAMETER;
                    }
                  }
                  else
                  {
                    ndisNDKWmiGetAdapterCapabilities(a3, v9, a1);
                  }
                }
                else
                {
                  LOBYTE(a1->MaxQpCount) = ndisNDKCheckIfEnabledOnMiniport(a3);
                }
              }
              else
              {
                CombinedNdisRSSParameters = a3->CombinedNdisRSSParameters;
                v22 = CombinedNdisRSSParameters != 0LL;
                if ( (a3->RecvScaleCapabilities.CapabilitiesFlags & 0x40000000) != 0 && CombinedNdisRSSParameters )
                {
                  v22 = (CombinedNdisRSSParameters->Flags & 0x10) == 0
                     && LOBYTE(CombinedNdisRSSParameters->HashInformation);
                }
                LOBYTE(a1->MaxQpCount) = v22;
              }
            }
            else
            {
              ndisWmiQueryPMActiveCapabilities(a3, (struct _NDIS_WMI_PM_ACTIVE_CAPABILITIES *)a1);
            }
          }
          else
          {
            a1->MaxQpCount = 1835392;
            a1->MaxCqCount = a3->PMAdminConfig.Value & 3;
            a1->MaxMrCount = (a3->PMAdminConfig.Value >> 2) & 3;
            a1->MaxPdCount = (a3->PMAdminConfig.Value >> 4) & 3;
            a1->MaxInboundReadLimit = (a3->PMAdminConfig.Value >> 6) & 3;
            a1->MaxOutboundReadLimit = (a3->PMAdminConfig.Value >> 8) & 3;
            a1->MaxMwCount = (a3->PMAdminConfig.Value >> 10) & 3;
          }
          goto LABEL_32;
        }
        if ( (a3->PnPFlags & 0x4000001) == 0x4000001
          && (unsigned int)(a3->PMHardwareCapabilities.MinMagicPacketWakeUp - 2) <= 2 )
        {
          LOBYTE(a1->MaxQpCount) = BYTE1(a3->PnPCapabilities) & 1;
          goto LABEL_32;
        }
      }
      else
      {
        PnPFlags = a3->PnPFlags;
        if ( (PnPFlags & 0x4000001) == 0x4000001 && !a3->AoAc )
        {
          LOBYTE(a1->MaxQpCount) = (PnPFlags & 0x40) != 0;
          goto LABEL_32;
        }
      }
    }
    else if ( (a3->PnPFlags & 0x8001) == 1 && !a3->AoAc )
    {
      LOBYTE(a1->MaxQpCount) = (a3->PnPCapabilities & 8) == 0;
      goto LABEL_32;
    }
LABEL_76:
    v12 = STATUS_INVALID_DEVICE_REQUEST;
    goto LABEL_32;
  }
  if ( (Flags & 0x80u) != 0 )
  {
    v12 = 0;
    goto LABEL_32;
  }
  if ( (Flags & 1) == 0 )
  {
    goto LABEL_76;
  }
  if ( (Flags & 0x10) != 0 )
  {
    LODWORD(v9) = v9 - 4;
    p_MaxCqCount = (struct _NDIS_WMI_NDK_CAPABILITIES *)&a1->MaxCqCount;
  }
  else if ( (Flags & 0xC) != 0 )
  {
    LODWORD(v9) = v9 - 2;
    p_MaxCqCount = (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)&a1->MaxQpCount + 2);
    if ( (Flags & 4) != 0 )
    {
      LODWORD(v9) = ((unsigned int)v9 >> 1) + 1;
    }
  }
  else
  {
    p_MaxCqCount = a1;
  }
  memset(&v43, 0, 0x68uLL);
  memset(&v43.NdisReserved[40], 0, 0x88uLL);
  *(_DWORD *)&v43.NdisReserved[16] |= 8u;
  *(_QWORD *)&v43.NdisReserved[32] = &ndisIntReqWmi;
  EtwActivityIdControl(3u, (LPGUID)&v43.NdisReserved[96]);
  v12 = 0;
  v43.Header = (NDIS_OBJECT_HEADER)15466902;
  v43.DATA.QUERY_INFORMATION.Oid = v7->Oid;
  *(_QWORD *)&v43.RequestType = 2LL;
  v43.DATA.QUERY_INFORMATION.InformationBuffer = p_MaxCqCount;
  v43.DATA.QUERY_INFORMATION.InformationBufferLength = v9;
  if ( v40 || (v30 = a7) == 0LL )
  {
    v30 = a3;
  }
  v31 = ndisQuerySetMiniportEx(v30, v40, &v43, 0, 0LL, 0LL);
  v32 = v31;
  if ( v31 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v36 = v31;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x20u,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a7,
        *(_QWORD *)v36);
    }
    if ( (v7->Flags & 0x200) != 0 )
    {
      if ( (v32 & 0xC0010000) == 0xC0010000 )
      {
        v32 = (unsigned __int16)v32 | 0xC0230000;
      }
      goto LABEL_90;
    }
    if ( v32 == 259
      || v32 == -2147483643
      || (v33 = -1073741823, v32 == -1073741823)
      || v32 == -1073741670
      || v32 == -1073741637 )
    {
LABEL_90:
      v12 = v32;
      goto LABEL_32;
    }
    if ( v32 == -1073676266 )
    {
      v12 = STATUS_BUFFER_TOO_SMALL;
    }
    else if ( v32 == -1073676268 )
    {
      v12 = STATUS_INVALID_BUFFER_SIZE;
    }
    else
    {
      if ( v32 == -1073676267 )
      {
        v33 = -1073741811;
      }
      v12 = v33;
    }
  }
  else
  {
    v34 = v7->Flags;
    if ( (v34 & 0x10) != 0 )
    {
      a1->MaxQpCount = (unsigned int)v9 / v7->Size;
    }
    else if ( (v34 & 8) != 0 )
    {
      LOWORD(a1->MaxQpCount) = v9;
    }
    else if ( (v34 & 4) != 0 )
    {
      RtlInitAnsiString(&DestinationString, (PCSZ)p_MaxCqCount);
      v12 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
      if ( v12 >= 0 )
      {
        v35 = UnicodeString.Length;
        LOWORD(a1->MaxQpCount) = UnicodeString.Length;
        memmove(p_MaxCqCount, UnicodeString.Buffer, v35);
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
  }
LABEL_32:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x21u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a3,
      a7,
      v12);
  }
  return (unsigned int)v12;
}
