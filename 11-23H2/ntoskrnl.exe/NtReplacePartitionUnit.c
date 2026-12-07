/*
 * XREFs of NtReplacePartitionUnit
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoReplacePartitionUnit
 *     ObfDereferenceObjectWithTag
 *     PiControlMakeUserModeCallersCopy
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtReplacePartitionUnit(PCUNICODE_STRING TargetInstancePath, PCUNICODE_STRING SpareInstancePath, ULONG Flags)
{
  struct _DEVICE_OBJECT *v6; // r14
  struct _DEVICE_OBJECT *v7; // rsi
  int v8; // edi
  NTSTATUS UserModeCallersCopy; // ebx
  ULONG v10; // r8d
  struct _DEVICE_OBJECT *v11; // rdx
  struct _DEVICE_OBJECT *v12; // rcx
  struct _DEVICE_OBJECT *v13; // rax
  _DWORD *DeviceNode; // rax
  struct _DEVICE_OBJECT *v16; // rax
  _DWORD *v17; // rax
  PVOID v19[3]; // [rsp+30h] [rbp-58h] BYREF
  UNICODE_STRING v20; // [rsp+48h] [rbp-40h] BYREF
  UNICODE_STRING v21; // [rsp+58h] [rbp-30h] BYREF
  PVOID P; // [rsp+A8h] [rbp+20h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  P = 0LL;
  v6 = 0LL;
  v19[1] = 0LL;
  v19[0] = 0LL;
  v7 = 0LL;
  v8 = 1;
  if ( KeGetCurrentThread()->PreviousMode != 1 )
  {
    UserModeCallersCopy = STATUS_ACCESS_DENIED;
    goto LABEL_40;
  }
  if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, 1) )
  {
    UserModeCallersCopy = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_40;
  }
  v10 = 0x80000000;
  if ( Flags == 0x80000000 )
  {
    v11 = 0LL;
    v12 = 0LL;
LABEL_7:
    UserModeCallersCopy = IoReplacePartitionUnit(v12, v11, v10);
    goto LABEL_40;
  }
  if ( Flags )
  {
    UserModeCallersCopy = STATUS_INVALID_PARAMETER_3;
    goto LABEL_40;
  }
  if ( ((unsigned __int8)SpareInstancePath & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)&SpareInstancePath[1] > 0x7FFFFFFF0000LL || &SpareInstancePath[1] < SpareInstancePath )
  {
    MEMORY[0x7FFFFFFF0000] = 0;
  }
  if ( ((unsigned __int8)TargetInstancePath & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( (unsigned __int64)&TargetInstancePath[1] > 0x7FFFFFFF0000LL || &TargetInstancePath[1] < TargetInstancePath )
  {
    MEMORY[0x7FFFFFFF0000] = 0;
  }
  v20 = *SpareInstancePath;
  v21 = *TargetInstancePath;
  if ( (unsigned __int16)(v21.Length - 1) > 0xC8u || (v21.MaximumLength & 1) != 0 )
  {
    goto LABEL_39;
  }
  if ( (unsigned __int16)(v20.Length - 1) > 0xC8u || (v20.MaximumLength & 1) != 0 )
  {
LABEL_38:
    UserModeCallersCopy = STATUS_INVALID_PARAMETER_2;
    goto LABEL_40;
  }
  UserModeCallersCopy = PiControlMakeUserModeCallersCopy(&P, (char *)v20.Buffer, v20.Length, 2u, 1, 1);
  if ( UserModeCallersCopy >= 0 )
  {
    UserModeCallersCopy = PiControlMakeUserModeCallersCopy(v19, (char *)v21.Buffer, v21.Length, 2u, 1, 1);
    if ( UserModeCallersCopy >= 0 )
    {
      v20.Buffer = (wchar_t *)P;
      v20.MaximumLength = v20.Length;
      v21.Buffer = (wchar_t *)v19[0];
      v21.MaximumLength = v21.Length;
      v13 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&v20, 0x746C6644u);
      v6 = v13;
      if ( v13 )
      {
        DeviceNode = v13->DeviceObjectExtension->DeviceNode;
        if ( DeviceNode )
        {
          if ( (DeviceNode[99] & 0x20000) == 0 )
          {
            v16 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&v21, 0x746C6644u);
            v7 = v16;
            if ( !v16 || (v17 = v16->DeviceObjectExtension->DeviceNode) == 0LL || (v17[99] & 0x20000) != 0 )
            {
              v8 = 0;
            }
            if ( v8 )
            {
              v10 = 0;
              v11 = v6;
              v12 = v7;
              goto LABEL_7;
            }
LABEL_39:
            UserModeCallersCopy = STATUS_INVALID_PARAMETER_1;
            goto LABEL_40;
          }
        }
      }
      goto LABEL_38;
    }
  }
LABEL_40:
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'tlfD');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v19[0] )
  {
    ExFreePoolWithTag(v19[0], 0);
  }
  return UserModeCallersCopy;
}
