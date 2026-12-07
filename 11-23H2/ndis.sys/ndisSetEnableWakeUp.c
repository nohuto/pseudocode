/*
 * XREFs of ?ndisSetEnableWakeUp@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisOidPreEnableWakeUp@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?ndisPreSetPMParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisSetMiniportEnableWakeUp@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSetOpenEnableWakeUp@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisXlateWakeUpEnableToPMParametersOid@@YAHPEAU_NDIS_OID_REQUEST@@@Z
 *     McTemplateK0jqxtpp_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qqq
 */

unsigned __int8 __fastcall ndisSetEnableWakeUp(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // r14
  unsigned __int8 v2; // di
  struct _NDIS_OID_REQUEST *v3; // rsi
  struct _NDIS_MINIPORT_BLOCK *v5; // rbp
  int v7; // eax
  __int64 v8; // rdx
  bool v9; // zf
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int8 v14; // [rsp+70h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 3);
  v2 = 0;
  v3 = (struct _NDIS_OID_REQUEST *)*((_QWORD *)a1 + 4);
  v5 = *(struct _NDIS_MINIPORT_BLOCK **)a1;
  v14 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xCu,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v5,
      v1,
      v3);
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( v3->DATA.QUERY_INFORMATION.InformationBufferLength < 4 )
  {
    v3->DATA.QUERY_INFORMATION.BytesNeeded = 4;
    *((_DWORD *)a1 + 10) = -1073676268;
    v3->DATA.QUERY_INFORMATION.BytesWritten = 0;
LABEL_5:
    v2 = 1;
    goto LABEL_6;
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    v7 = ndisSetOpenEnableWakeUp((struct _NDIS_OPEN_BLOCK *)v1, v3, (__int64)&v14);
    v9 = v14 == 1;
    *((_DWORD *)a1 + 10) = v7;
    if ( v9 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xBu,
          0xDu,
          (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids);
      }
      if ( (Microsoft_Windows_NDISEnableBits & 0x10) != 0 )
      {
        McTemplateK0jqxtpp_EtwWriteTransfer(
          *(_QWORD *)(v1 + 16),
          v8,
          (const GUID *)(*(_QWORD *)(v1 + 16) + 4008LL),
          *(_QWORD *)(v1 + 16) + 4008LL,
          *(_DWORD *)(*(_QWORD *)(v1 + 16) + 4056LL),
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 16) + 4040LL) + 1312LL),
          1,
          v1,
          (char)v3);
      }
    }
    v2 = 1;
  }
  else if ( *(_QWORD *)a1 )
  {
    if ( v5->MajorNdisVersion > 6u || v5->MajorNdisVersion == 6 && v5->MinorNdisVersion >= 0x14u )
    {
      v13 = ndisXlateWakeUpEnableToPMParametersOid(v3);
      *((_DWORD *)a1 + 10) = v13;
      if ( v13 )
      {
        goto LABEL_5;
      }
      v2 = ndisPreSetPMParameters(a1);
    }
    else
    {
      v10 = ndisSetMiniportEnableWakeUp(v5, v3, &v14);
      v2 = v14;
      *((_DWORD *)a1 + 10) = v10;
      if ( v2 == 1 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qqq(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xBu,
            0xEu,
            (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
            v5,
            v1,
            v3);
        }
        if ( (Microsoft_Windows_NDISEnableBits & 0x10) != 0 )
        {
          McTemplateK0jqxtpp_EtwWriteTransfer(
            v12,
            v11,
            &v5->InterfaceGuid,
            (__int64)&v5->InterfaceGuid,
            v5->IfIndex,
            v5->NetLuid.Value,
            0,
            v1,
            (char)v3);
        }
      }
    }
  }
LABEL_6:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xFu,
      (LPGUID)&WPP_b2e58fb44a513861c2538b26e5e9140e_Traceguids,
      v5,
      v1,
      v3);
  }
  return v2;
}
