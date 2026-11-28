/*
 * XREFs of HidpFdoSendIdleIrpWorker @ 0x1C000F090
 * Callers:
 *     <none>
 * Callees:
 *     HidpCallDriver @ 0x1C0002D90 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000CA60 (WPP_RECORDER_SF_qqd.c)
 */

void __fastcall HidpFdoSendIdleIrpWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM *Context)
{
  struct _IO_REMOVE_LOCK *v2; // rbx
  ULONG_PTR v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  NTSTATUS v7; // eax
  int v8; // edx
  char v9; // al
  int v10; // edx

  v2 = (struct _IO_REMOVE_LOCK *)((char *)DeviceObject->DeviceExtension + 32);
  v4 = *((_QWORD *)DeviceObject->DeviceExtension + 58);
  v5 = *(_QWORD *)(v4 + 184);
  *(_BYTE *)(v5 - 72) = 15;
  *(_DWORD *)(v5 - 48) = 720939;
  *(_DWORD *)(v5 - 56) = 16;
  *(_QWORD *)(v5 - 40) = v2 + 13;
  v6 = *(_QWORD *)(v4 + 184);
  *(_QWORD *)(v6 - 16) = HidpIdleNotificationRequestComplete;
  *(_QWORD *)(v6 - 8) = v2;
  *(_BYTE *)(v6 - 69) = -32;
  v7 = IoAcquireRemoveLockEx(v2 + 20, "Idle Worker Tag", File, 1u, 0x20u);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)&v2[21].Common.Removed,
      v8,
      9,
      12,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
      *(_QWORD *)&v2->Common.Removed,
      v7);
  }
  v9 = HidpCallDriver(*(_QWORD *)&v2->Common.Removed, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)&v2[21].Common.Removed,
      v10,
      9,
      13,
      (__int64)&WPP_d4784616578b32a4c485cebac23f322c_Traceguids,
      *(_QWORD *)&v2->Common.Removed,
      v4,
      v9);
  }
  IoReleaseRemoveLockEx(v2 + 20, "Idle Worker Tag", 0x20u);
  IoFreeWorkItem(Context);
}
