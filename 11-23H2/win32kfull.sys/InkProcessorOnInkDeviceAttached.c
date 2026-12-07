/*
 * XREFs of ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     EditionDevicePnpNotification
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall InkProcessorOnInkDeviceAttached(struct RawInputManagerDeviceObject *a1, __int64 a2, __int64 a3)
{
  int InkProcessor; // eax
  unsigned int v5; // ebx
  PULONG_PTR PushLock; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-38h] BYREF
  PULONG_PTR *p_PushLock; // [rsp+58h] [rbp-18h]
  int v10; // [rsp+60h] [rbp-10h]
  int v11; // [rsp+64h] [rbp-Ch]

  PushLock = 0LL;
  InkProcessor = GetInkProcessor((struct InkProcessor **)&PushLock, a2, a3);
  v5 = InkProcessor;
  if ( InkProcessor >= 0 )
  {
    InkProcessor = InkProcessor::OnDeviceAttached(PushLock, a1);
    v5 = InkProcessor;
    if ( InkProcessor < 0 && (unsigned int)dword_1C035A0A8 > 2 )
    {
      goto LABEL_6;
    }
  }
  else if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
LABEL_6:
    v11 = 0;
    LODWORD(PushLock) = InkProcessor;
    v10 = 4;
    p_PushLock = &PushLock;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v8);
  }
  return v5;
}
