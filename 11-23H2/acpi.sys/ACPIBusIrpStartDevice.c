/*
 * XREFs of ACPIBusIrpStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     AcpiArblibCommitResources
 *     ACPIInitStartDevice
 *     ACPIInternalGetDeviceExtension
 *     ACPIModuleFilterStartResources
 *     ACPIQueryGedDeviceInterface
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     PcisuppAcquirePciInterfaces
 *     WPP_RECORDER_SF_d
 */

int __fastcall ACPIBusIrpStartDevice(_DEVICE_OBJECT *a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 StartContext; // rbx
  __int64 v6; // rcx
  int result; // eax
  int v8; // eax
  PVOID v9; // rax
  __int64 *v10; // rdi
  unsigned int v11; // esi
  __int64 v12; // rbx
  __int64 v13; // rax
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-48h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+B8h] [rbp+48h] BYREF
  PVOID Object; // [rsp+C0h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  memset(&ObjectAttributes, 0, 44);
  ThreadHandle = 0LL;
  StartContext = ACPIInternalGetDeviceExtension((ULONG_PTR)a1);
  v6 = *(unsigned int *)(StartContext + 8);
  if ( (v6 & 0x2000000) != 0 )
  {
    result = PcisuppAcquirePciInterfaces(a1);
    if ( result < 0 )
    {
      return result;
    }
    if ( !*(_QWORD *)(StartContext + 296) )
    {
      KeInitializeEvent((PRKEVENT)(StartContext + 248), SynchronizationEvent, 0);
      KeInitializeEvent((PRKEVENT)(StartContext + 272), SynchronizationEvent, 0);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      result = PsCreateSystemThread(
                 &ThreadHandle,
                 0,
                 &ObjectAttributes,
                 0LL,
                 0LL,
                 (PKSTART_ROUTINE)PciRootBusBiosMethodDispatcherOnResume,
                 (PVOID)StartContext);
      if ( result < 0 )
      {
        return result;
      }
      Object = 0LL;
      ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
      *(_QWORD *)(StartContext + 296) = Object;
      ZwClose(ThreadHandle);
    }
  }
  if ( _bittest64((const signed __int64 *)(StartContext + 1008), 0x26u) )
  {
    v8 = ACPIQueryGedDeviceInterface((_QWORD *)StartContext);
    if ( v8 < 0 )
    {
      v6 = (__int64)&WPP_RECORDER_INITIALIZED;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(StartRoutine) = v8;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          8u,
          0x3Cu,
          (LPGUID)&WPP_efe410a963c03a77fa130710cec25e42_Traceguids,
          StartRoutine);
      }
    }
  }
  if ( _bittest64((const signed __int64 *)(StartContext + 8), 0x25u) && *(_BYTE *)(StartContext + 184) )
  {
    ACPIModuleFilterStartResources(v6, *(_QWORD *)(v2 + 8), *(_QWORD *)(v2 + 16));
    v9 = *(PVOID *)(v2 + 8);
    v10 = (__int64 *)(StartContext + 192);
    Object = v9;
    v11 = 0;
    while ( 1 )
    {
      v12 = *v10;
      result = AcpiArblibCommitResources(*v10, (__int64)v9);
      if ( result < 0 )
      {
        break;
      }
      if ( *(_DWORD *)(v12 + 168) == 3 )
      {
        result = ArbAddInaccessibleAllocationRange(v12 + 136, *(struct _RTL_RANGE_LIST **)(v12 + 176));
        if ( result < 0 )
        {
          break;
        }
        result = ArbAddMmConfigRangeAsBootReserved(v12 + 136, *(struct _RTL_RANGE_LIST **)(v12 + 176));
        if ( result < 0 )
        {
          break;
        }
      }
      v13 = *v10;
      ++v11;
      ++v10;
      *(_BYTE *)(v13 + 130) = 1;
      if ( v11 >= 3 )
      {
        goto LABEL_19;
      }
      v9 = Object;
    }
  }
  else
  {
LABEL_19:
    result = ACPIInitStartDevice(
               (ULONG_PTR)a1,
               v2,
               (void (__fastcall *)(__int64, __int64, __int64))ACPIBusIrpStartDeviceCompletion,
               a2,
               a2);
    if ( result >= 0 )
    {
      return 259;
    }
  }
  return result;
}
