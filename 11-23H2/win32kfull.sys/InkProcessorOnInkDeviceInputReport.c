/*
 * XREFs of ?InkProcessorOnInkDeviceInputReport@@YAXPEAURawInputManagerDeviceObject@@PEAX@Z
 * Callers:
 *     EditionRimDeviceReadNotification
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?ProcessInput@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@PEBX@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InkProcessorOnInkDeviceInputReport(struct RawInputManagerDeviceObject *a1, __int64 a2, __int64 a3)
{
  int InkProcessor; // eax
  struct RawInputManagerDeviceObject *v4; // rdx
  __int64 v5; // r8
  PULONG_PTR PushLock; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  PULONG_PTR *p_PushLock; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  PushLock = 0LL;
  InkProcessor = GetInkProcessor((struct InkProcessor **)&PushLock, a2, a3);
  if ( InkProcessor >= 0 )
  {
    InkProcessor::ProcessInput(PushLock, v4, v5);
  }
  else if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
    v10 = 0;
    LODWORD(PushLock) = InkProcessor;
    v9 = 4;
    p_PushLock = &PushLock;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v7);
  }
}
