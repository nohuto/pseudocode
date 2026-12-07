/*
 * XREFs of ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?OnDeviceRemoved@InkProcessor@@QEAAXPEAURawInputManagerDeviceObject@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InkProcessorOnInkDeviceRemoved(struct RawInputManagerDeviceObject *a1, __int64 a2, __int64 a3)
{
  int InkProcessor; // eax
  struct InkProcessor *v5; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+38h] [rbp-40h] BYREF
  struct InkProcessor **v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v5 = 0LL;
  InkProcessor = GetInkProcessor(&v5, a2, a3);
  if ( InkProcessor >= 0 )
  {
    InkProcessor::OnDeviceRemoved(v5, a1);
  }
  else if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
    v9 = 0;
    LODWORD(v5) = InkProcessor;
    v8 = 4;
    v7 = &v5;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v6);
  }
}
