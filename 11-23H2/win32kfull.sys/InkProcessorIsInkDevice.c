/*
 * XREFs of InkProcessorIsInkDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?IsEnabled@InkProcessor@@QEBA_NXZ
 *     ?IsInkDevice@InkDeviceParser@@SA_NGGPEBG0@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

__int64 __fastcall InkProcessorIsInkDevice(
        __int16 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned int v5; // ebx
  __int16 v8; // bp
  int InkProcessor; // eax
  PULONG_PTR PushLock; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-40h] BYREF
  PULONG_PTR *p_PushLock; // [rsp+58h] [rbp-20h]
  __int64 v14; // [rsp+60h] [rbp-18h]

  v5 = 0;
  PushLock = 0LL;
  v8 = a2;
  InkProcessor = GetInkProcessor((struct InkProcessor **)&PushLock, a2, (__int64)a3);
  if ( InkProcessor >= 0 )
  {
    if ( InkProcessor::IsEnabled(PushLock) )
    {
      return InkDeviceParser::IsInkDevice(a1, v8, a3, a4);
    }
  }
  else if ( (unsigned int)dword_1C035A0A8 > 2 )
  {
    LODWORD(PushLock) = InkProcessor;
    v14 = 4LL;
    p_PushLock = &PushLock;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C035A0A8, (unsigned __int8 *)dword_1C0321886, 0LL, 0LL, 3u, &v12);
  }
  return v5;
}
