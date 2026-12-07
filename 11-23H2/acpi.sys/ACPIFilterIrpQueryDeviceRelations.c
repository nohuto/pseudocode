/*
 * XREFs of ACPIFilterIrpQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusAndFilterIrpQueryEjectRelations
 *     ACPIBusAndFilterIrpQueryRemovalRelations
 *     ACPIDebugGetIrpText
 *     ACPIDetectFilterDevices
 *     ACPIFilterRemoveNonPresentDevices
 *     ACPIInternalGetDeviceExtension
 *     ACPIRootIrpQueryBusRelations
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIFilterIrpQueryDeviceRelations(ULONG_PTR a1, __int64 a2)
{
  char v4; // r12
  __int64 DeviceExtension; // rax
  __int64 v6; // r13
  __int64 v7; // rsi
  void *v8; // rax
  int v9; // ecx
  __int64 v10; // rcx
  NTSTATUS v11; // edi
  const char *v12; // r14
  char *IrpText; // rax
  const char *v14; // r8
  char v15; // r10
  const char *v16; // r11
  __int64 v17; // rax
  __int64 v18; // rax
  NTSTATUS v20; // eax
  __int64 v21; // rcx
  char *v22; // rax
  const char *v23; // r8
  char v24; // r10
  _KEVENT Event; // [rsp+60h] [rbp-48h] BYREF
  PVOID v26; // [rsp+B8h] [rbp+10h] BYREF

  v4 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = *(_QWORD *)(a2 + 184);
  v7 = DeviceExtension;
  v8 = 0LL;
  memset(&Event, 0, sizeof(Event));
  if ( *(int *)(a2 + 48) >= 0 )
  {
    v8 = *(void **)(a2 + 56);
  }
  v9 = *(_DWORD *)(v6 + 8);
  v26 = v8;
  if ( v9 )
  {
    v10 = (unsigned int)(v9 - 1);
    if ( (_DWORD)v10 )
    {
      if ( (_DWORD)v10 != 2 )
      {
        v11 = STATUS_NOT_SUPPORTED;
        goto LABEL_7;
      }
      v20 = ACPIBusAndFilterIrpQueryRemovalRelations(a1, &v26);
    }
    else
    {
      v20 = ACPIBusAndFilterIrpQueryEjectRelations(a1, a2, &v26);
    }
  }
  else
  {
    v4 = 1;
    v20 = ACPIRootIrpQueryBusRelations(a1, a2, &v26);
  }
  v11 = v20;
  if ( v20 != STATUS_NOT_SUPPORTED )
  {
    *(_DWORD *)(a2 + 48) = v20;
  }
LABEL_7:
  v12 = (const char *)&qword_1C00622D0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v10, *(_BYTE *)(v6 + 1));
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xDu,
      (LPGUID)&WPP_da1e537e7f723164eef71e38dd98447a_Traceguids,
      a2,
      (__int64)IrpText,
      v11,
      v15,
      v16,
      v14);
  }
  if ( v11 >= 0 )
  {
    *(_QWORD *)(a2 + 56) = v26;
  }
  else if ( v11 != STATUS_NOT_SUPPORTED )
  {
    goto LABEL_15;
  }
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v17 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v17 - 72) = *(_OWORD *)v17;
  *(_OWORD *)(v17 - 56) = *(_OWORD *)(v17 + 16);
  *(_OWORD *)(v17 - 40) = *(_OWORD *)(v17 + 32);
  *(_QWORD *)(v17 - 24) = *(_QWORD *)(v17 + 48);
  *(_BYTE *)(v17 - 69) = 0;
  v18 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v18 - 16) = ACPIRootIrpCompleteRoutine;
  *(_QWORD *)(v18 - 8) = &Event;
  *(_BYTE *)(v18 - 69) = -32;
  v11 = IofCallDriver(*(PDEVICE_OBJECT *)(v7 + 776), (PIRP)a2);
  if ( v11 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    v11 = *(_DWORD *)(a2 + 48);
  }
  if ( v11 >= 0 && v4 )
  {
    if ( *(_DWORD *)(a2 + 16) != 393216 )
    {
      ACPIFilterRemoveNonPresentDevices(v7, *(_DWORD **)(a2 + 56));
    }
    ACPIDetectFilterDevices(a1, *(unsigned int **)(a2 + 56));
    v21 = *(_QWORD *)(v7 + 8);
    if ( (v21 & 0x200000000000LL) != 0 )
    {
      v12 = *(const char **)(v7 + 608);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = ACPIDebugGetIrpText(v21, *(_BYTE *)(v6 + 1));
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0xEu,
        (LPGUID)&WPP_da1e537e7f723164eef71e38dd98447a_Traceguids,
        a2,
        (__int64)v22,
        v24,
        v7,
        v12,
        v23);
    }
  }
LABEL_15:
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v11;
}
