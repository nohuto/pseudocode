/*
 * XREFs of ACPIBuildRegRequest
 * Callers:
 *     ACPIBuildRegOnRequest
 *     ACPIFilterIrpSetPower
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIBuildRunMethodRequest
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIBuildRegRequest(ULONG_PTR a1, _IRP *a2, void (__fastcall *a3)(__int64, __int64, _QWORD))
{
  __int64 DeviceExtension; // rax
  __int64 v6; // r8
  __int64 v7; // rsi
  unsigned int LowPart; // r14d
  const char *v9; // rcx
  const char *v10; // rdx
  __int64 v11; // rax
  int Status; // edi
  KIRQL v14; // al
  int v15; // edx
  KIRQL v16; // di
  unsigned int v17; // ebx

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  LOBYTE(v6) = 0;
  v7 = DeviceExtension;
  LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v9 = (const char *)&qword_1C00622D0;
  v10 = (const char *)&qword_1C00622D0;
  if ( DeviceExtension )
  {
    v6 = DeviceExtension;
    v11 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v9 = *(const char **)(v6 + 608);
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v10 = *(const char **)(v6 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v10,
      0xAu,
      0x56u,
      &WPP_a0f908b75b693eaadb9088735086d97e_Traceguids,
      (char)a2,
      LowPart - 1,
      v6,
      v9,
      v10);
  }
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = a2->IoStatus.Status;
  if ( Status >= 0 )
  {
    v14 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v15 = 21;
    v16 = v14;
    if ( LowPart != 1 )
    {
      v15 = 37;
    }
    v17 = ACPIBuildRunMethodRequest(v7, a3, (__int64)a2, 1195725407, v15, 1);
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v16);
    if ( v17 == 259 )
    {
      return (unsigned int)-1073741802;
    }
    return v17;
  }
  else
  {
    if ( a3 )
    {
      a3(v7, (__int64)a2, (unsigned int)Status);
    }
    return (unsigned int)Status;
  }
}
