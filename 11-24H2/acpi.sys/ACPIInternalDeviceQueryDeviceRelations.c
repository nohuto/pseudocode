/*
 * XREFs of ACPIInternalDeviceQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBusIrpQueryTargetRelation
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsdqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIInternalDeviceQueryDeviceRelations(PVOID Object, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v3; // bp
  unsigned __int8 MinorFunction; // r12
  __int64 DeviceExtension; // rax
  __int64 v8; // rcx
  unsigned int Length; // ebx
  const char *v10; // r14
  __int64 v11; // rdi
  unsigned int Status; // ebx
  int TargetRelation; // eax
  __int64 v14; // rcx
  char *IrpText; // rax
  __int64 v17; // rdx
  const char *v18; // r8
  char v19; // r10
  const char *v20; // r11
  char *v21; // rax
  const char *v22; // r8
  unsigned __int64 v23; // [rsp+98h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v23 = 0LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)Object);
  Length = CurrentStackLocation->Parameters.Read.Length;
  v10 = byte_1400753D8;
  v11 = DeviceExtension;
  if ( Length == 4 )
  {
    TargetRelation = ACPIBusIrpQueryTargetRelation(Object, (char)a2, (PVOID *)&v23);
    Status = TargetRelation;
    if ( TargetRelation >= 0 )
    {
      a2->IoStatus.Status = TargetRelation;
      a2->IoStatus.Information = v23;
      goto LABEL_7;
    }
    if ( TargetRelation != -1073741637 )
    {
      a2->IoStatus.Status = TargetRelation;
      a2->IoStatus.Information = 0LL;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v8, MinorFunction);
    WPP_RECORDER_SF_qsdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      v17,
      (__int64)v18,
      0xBu,
      (LPGUID)&WPP_3f059b4445c33feb0bcb2acb2d7cf140_Traceguids,
      (char)a2,
      IrpText,
      Length,
      v19,
      v20,
      v18);
  }
  Status = a2->IoStatus.Status;
LABEL_7:
  IofCompleteRequest(a2, 0);
  if ( v11 )
  {
    v3 = v11;
    if ( (*(_QWORD *)(v11 + 8) & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(v11 + 608);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = ACPIDebugGetIrpText(v14, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xCu,
      (LPGUID)&WPP_3f059b4445c33feb0bcb2acb2d7cf140_Traceguids,
      (char)a2,
      v21,
      Status,
      v3,
      v10,
      v22);
  }
  return Status;
}
