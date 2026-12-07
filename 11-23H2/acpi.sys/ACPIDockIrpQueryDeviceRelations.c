/*
 * XREFs of ACPIDockIrpQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusIrpQueryTargetRelation
 *     ACPIDebugGetIrpText
 *     ACPIDockIrpQueryEjectRelations
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsdqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIDockIrpQueryDeviceRelations(PVOID Object, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  __int64 DeviceExtension; // rax
  __int64 v6; // rcx
  unsigned __int8 MinorFunction; // r12
  const char *v8; // r14
  unsigned int Length; // ebx
  char v10; // bp
  __int64 v11; // rsi
  char *IrpText; // rax
  __int64 v13; // rdx
  const char *v14; // r8
  char v15; // r10
  const char *v16; // r11
  int EjectRelations; // eax
  unsigned int Status; // ebx
  __int64 v19; // rcx
  char *v20; // rax
  const char *v21; // r8
  unsigned __int64 Information; // [rsp+98h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Information = a2->IoStatus.Information;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)Object);
  MinorFunction = CurrentStackLocation->MinorFunction;
  v8 = (const char *)&qword_1C00622D0;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v10 = 0;
  v11 = DeviceExtension;
  switch ( Length )
  {
    case 0u:
      goto LABEL_13;
    case 1u:
      EjectRelations = ACPIDockIrpQueryEjectRelations((ULONG_PTR)Object, (char)a2, (PVOID *)&Information);
      break;
    case 4u:
      EjectRelations = ACPIBusIrpQueryTargetRelation(Object, (char)a2, (PVOID *)&Information);
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        IrpText = ACPIDebugGetIrpText(v6, MinorFunction);
        WPP_RECORDER_SF_qsdqss(
          WPP_GLOBAL_Control->AutoLogContext,
          v13,
          (__int64)v14,
          0xFu,
          (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
          (char)a2,
          IrpText,
          Length,
          v15,
          v16,
          v14);
      }
      goto LABEL_13;
  }
  Status = EjectRelations;
  if ( EjectRelations < 0 )
  {
    if ( EjectRelations != -1073741637 && !Information )
    {
      a2->IoStatus.Status = EjectRelations;
      a2->IoStatus.Information = 0LL;
      goto LABEL_14;
    }
LABEL_13:
    Status = a2->IoStatus.Status;
    goto LABEL_14;
  }
  a2->IoStatus.Status = EjectRelations;
  a2->IoStatus.Information = Information;
LABEL_14:
  IofCompleteRequest(a2, 0);
  if ( v11 )
  {
    v10 = v11;
    if ( (*(_QWORD *)(v11 + 8) & 0x200000000000LL) != 0 )
    {
      v8 = *(const char **)(v11 + 608);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = ACPIDebugGetIrpText(v19, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x10u,
      (LPGUID)&WPP_6625d3923c543510b1fa3235c3eeddfe_Traceguids,
      (char)a2,
      (__int64)v20,
      Status,
      v10,
      v8,
      v21);
  }
  return Status;
}
