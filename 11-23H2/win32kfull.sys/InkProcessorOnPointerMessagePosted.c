/*
 * XREFs of InkProcessorOnPointerMessagePosted
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInkProcessor@@YAJPEAPEAVInkProcessor@@@Z
 *     ?OnPointerMessagePosted@InkProcessor@@QEAAXI_K@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InkProcessorOnPointerMessagePosted(int a1, Pointer *this, __int64 a3)
{
  int InkProcessor; // eax
  PULONG_PTR PushLock; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  PULONG_PTR *p_PushLock; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  PushLock = 0LL;
  InkProcessor = GetInkProcessor((struct InkProcessor **)&PushLock, (__int64)this, a3);
  if ( InkProcessor >= 0 )
  {
    InkProcessor::OnPointerMessagePosted(PushLock, a1, this);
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
