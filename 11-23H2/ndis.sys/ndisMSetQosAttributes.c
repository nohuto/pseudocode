/*
 * XREFs of ?ndisMSetQosAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES@@@Z
 * Callers:
 *     NdisMSetMiniportAttributes
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqL
 */

__int64 __fastcall ndisMSetQosAttributes(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_MINIPORT_ADAPTER_HARDWARE_ASSIST_ATTRIBUTES *a2)
{
  unsigned int v3; // ebx
  _NDIS_QOS_CAPABILITIES *HardwareQosCapabilities; // rax
  size_t v6; // rsi
  __int64 Revision; // rdx
  _NDIS_QOS_CAPABILITIES *Pool2; // rax
  _NDIS_QOS_CAPABILITIES *v9; // rax
  _NDIS_QOS_CAPABILITIES *CurrentQosCapabilities; // rdx
  size_t Size; // r8
  _NDIS_QOS_CAPABILITIES *v12; // rdx
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  unsigned __int16 v14; // r9
  _NDIS_QOS_CAPABILITIES *QosCurrentCapabilities; // rcx
  _NDIS_QOS_CAPABILITIES *QosHwCapabilities; // rcx
  char v18[8]; // [rsp+28h] [rbp-40h]
  char v19[8]; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h]
  char v21[4]; // [rsp+38h] [rbp-30h]
  int v22; // [rsp+40h] [rbp-28h]

  v3 = 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x85u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a2);
  }
  HardwareQosCapabilities = a2->HardwareQosCapabilities;
  v6 = 20LL;
  Revision = HardwareQosCapabilities->Header.Revision;
  if ( !(_BYTE)Revision || HardwareQosCapabilities->Header.Size < 0x14u )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_25;
    }
    v13 = WPP_GLOBAL_Control;
    if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      goto LABEL_25;
    }
    v14 = 134;
    goto LABEL_24;
  }
  HardwareQosCapabilities = a2->CurrentQosCapabilities;
  Revision = HardwareQosCapabilities->Header.Revision;
  if ( !(_BYTE)Revision || HardwareQosCapabilities->Header.Size < 0x14u )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_25;
    }
    v13 = WPP_GLOBAL_Control;
    if ( !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      goto LABEL_25;
    }
    v14 = 135;
LABEL_24:
    v22 = 20;
    *(_DWORD *)v21 = HardwareQosCapabilities->Header.Size;
    *(_DWORD *)v19 = 1;
    *(_DWORD *)v18 = Revision;
    WPP_RECORDER_SF_DDDD(
      v13->AutoLogContext,
      Revision,
      0xDu,
      v14,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      *(_QWORD *)v18,
      *(_QWORD *)v19,
      *(_DWORD *)v21,
      v22);
LABEL_25:
    v3 = -1073741811;
    goto LABEL_26;
  }
  if ( a1->QosCurrentCapabilities || a1->QosHwCapabilities )
  {
    v3 = -1073676283;
    goto LABEL_30;
  }
  Pool2 = (_NDIS_QOS_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14uLL, 'sqDN');
  a1->QosCurrentCapabilities = Pool2;
  if ( Pool2 )
  {
    v9 = (_NDIS_QOS_CAPABILITIES *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x14uLL, 'sqDN');
    a1->QosHwCapabilities = v9;
    if ( v9 )
    {
      CurrentQosCapabilities = a2->CurrentQosCapabilities;
      Size = CurrentQosCapabilities->Header.Size;
      if ( CurrentQosCapabilities->Header.Size >= 0x14u )
      {
        Size = 20LL;
      }
      memmove(a1->QosCurrentCapabilities, CurrentQosCapabilities, Size);
      v12 = a2->HardwareQosCapabilities;
      if ( v12->Header.Size < 0x14u )
      {
        v6 = v12->Header.Size;
      }
      memmove(a1->QosHwCapabilities, v12, v6);
      goto LABEL_30;
    }
  }
  v3 = -1073741670;
LABEL_26:
  QosCurrentCapabilities = a1->QosCurrentCapabilities;
  if ( QosCurrentCapabilities )
  {
    ExFreePoolWithTag(QosCurrentCapabilities, 0);
    a1->QosCurrentCapabilities = 0LL;
  }
  QosHwCapabilities = a1->QosHwCapabilities;
  if ( QosHwCapabilities )
  {
    ExFreePoolWithTag(QosHwCapabilities, 0);
    a1->QosHwCapabilities = 0LL;
  }
LABEL_30:
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v20) = v3;
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x88u,
      (LPGUID)&WPP_f915f1d438c0363afc6d1acaf4431aa7_Traceguids,
      a1,
      a2,
      v20);
  }
  return v3;
}
