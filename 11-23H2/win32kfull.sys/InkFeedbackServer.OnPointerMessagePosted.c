/*
 * XREFs of ?OnPointerMessagePosted@InkFeedbackServer@@QEAAXIPEBUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?OnPointerMessagePosted@InkProcessor@@QEAAXI_K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall InkFeedbackServer::OnPointerMessagePosted(
        InkFeedbackServer **this,
        int a2,
        const struct tagPOINTER_INFO *a3)
{
  InkFeedbackServer *i; // rbx
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  if ( a2 == 583 || a2 == 594 )
  {
    if ( a3 )
    {
      for ( i = *this; i != (InkFeedbackServer *)this; i = *(InkFeedbackServer **)i )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*((_QWORD *)i - 1) + 16LL))((__int64)i - 8, a3->pointerId);
      }
    }
    else if ( (unsigned int)dword_1C035A0A8 > 2 )
    {
      v10 = 0;
      v8 = &v6;
      v6 = -1073741823;
      v9 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C035A0A8,
        (unsigned __int8 *)dword_1C0321886,
        0LL,
        0LL,
        3u,
        &v7);
    }
  }
}
