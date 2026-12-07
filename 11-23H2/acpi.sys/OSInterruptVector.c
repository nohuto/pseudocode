/*
 * XREFs of OSInterruptVector
 * Callers:
 *     ACPIInterruptInitialize
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     AcpiIrqLibSetupSciInterrupt
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall OSInterruptVector(ULONG_PTR BugCheckParameter3)
{
  __int64 DeviceExtension; // rbx
  int v3; // eax
  unsigned int v4; // edi
  _DEVICE_OBJECT *v6; // rax
  NTSTATUS v7; // eax
  unsigned __int32 v8; // ebx
  char v9[4]; // [rsp+28h] [rbp-60h]
  char v10[4]; // [rsp+28h] [rbp-60h]
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+30h] [rbp-58h] BYREF

  memset(&Parameters, 0, 0x4CuLL);
  DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
  KeInitializeDpc(
    (PRKDPC)(DeviceExtension + 96),
    (PKDEFERRED_ROUTINE)ACPIInterruptServiceRoutineDPC,
    (PVOID)DeviceExtension);
  v3 = AcpiIrqLibSetupSciInterrupt(
         *(_WORD *)(*((_QWORD *)AcpiInformation + 1) + 46LL),
         *(_DEVICE_OBJECT **)(DeviceExtension + 784),
         *((_QWORD *)AcpiInformation + 1));
  v4 = v3;
  if ( v3 >= 0 )
  {
    Parameters.Version = 2;
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(DeviceExtension + 80);
    v6 = *(_DEVICE_OBJECT **)(DeviceExtension + 784);
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
    Parameters.FullySpecified.PhysicalDeviceObject = v6;
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)ACPIInterruptServiceRoutine;
    *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceExtension;
    v7 = IoConnectInterruptEx(&Parameters);
    v8 = v7;
    if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v10 = v7;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xBu,
        (LPGUID)&WPP_e7f2dcd7c72737231dca15e7ae005379_Traceguids,
        *(_DWORD *)v10);
    }
    return v8;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v9 = v3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xAu,
        (LPGUID)&WPP_e7f2dcd7c72737231dca15e7ae005379_Traceguids,
        *(_DWORD *)v9);
    }
    return v4;
  }
}
