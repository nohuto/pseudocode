/*
 * XREFs of ACPIThermalCancelRequest
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qqssdddd
 */

void __fastcall ACPIThermalCancelRequest(ULONG_PTR BugCheckParameter3, _IRP *a2)
{
  const char *v2; // rsi
  _QWORD *DeviceExtension; // rbx
  const char *v6; // rbp
  __int64 v7; // rax
  KIRQL v8; // al
  _LIST_ENTRY *Flink; // r9
  _LIST_ENTRY *Blink; // r8
  int v11; // [rsp+20h] [rbp-88h]
  LARGE_INTEGER v12; // [rsp+70h] [rbp-38h] BYREF
  TIME_FIELDS v13; // [rsp+78h] [rbp-30h] BYREF

  v2 = (const char *)&qword_1C00622D0;
  v13 = 0LL;
  LOBYTE(DeviceExtension) = 0;
  v6 = (const char *)&qword_1C00622D0;
  v12 = *(LARGE_INTEGER *)&SharedUserData.InterruptTime.LowPart;
  RtlTimeToTimeFields(&v12, &v13);
  if ( ACPIInternalGetDeviceExtension(BugCheckParameter3) )
  {
    DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension(BugCheckParameter3);
    v7 = DeviceExtension[1];
    if ( (v7 & 0x200000000000LL) != 0 )
    {
      v2 = (const char *)DeviceExtension[76];
      if ( (v7 & 0x400000000000LL) != 0 )
      {
        v6 = (const char *)DeviceExtension[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqssdddd(
      WPP_GLOBAL_Control->AutoLogContext,
      (unsigned int)v13.Minute,
      (unsigned int)v13.Hour,
      0xAu,
      v11,
      (char)a2,
      (char)DeviceExtension,
      v2,
      v6);
  }
  IoReleaseCancelSpinLock(a2->CancelIrql);
  v8 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalLock);
  Flink = a2->Tail.Overlay.ListEntry.Flink;
  if ( (void **)Flink->Blink != &a2->Tail.CompletionKey + 6
    || (Blink = a2->Tail.Overlay.ListEntry.Blink, (void **)Blink->Flink != &a2->Tail.CompletionKey + 6) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  KeReleaseSpinLock(&AcpiThermalLock, v8);
  a2->IoStatus.Status = -1073741536;
  IofCompleteRequest(a2, 0);
}
