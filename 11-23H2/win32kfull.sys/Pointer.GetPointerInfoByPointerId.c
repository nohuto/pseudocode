/*
 * XREFs of ?GetPointerInfoByPointerId@Pointer@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?GetDisplayScalingInfoAndCheckSupported@InkDevice@@AEBAJIPEAM@Z
 *     ?ValidatePointer@HideInkCursorProvider@@AEBAJI@Z
 *     ?ValidatePointer@InkDevice@@AEBAJI@Z
 * Callees:
 *     ?GetPointerInfoByPointerMsgId@Pointer@@YAJ_KPEAPEBUtagPOINTER_INFO@@@Z
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Pointer::GetPointerInfoByPointerId(Pointer *this, __int64 *a2, const struct tagPOINTER_INFO **a3)
{
  __int16 v4; // bx
  struct _LIST_ENTRY *v5; // rax
  _LIST_ENTRY *ThreadPointerData; // rax
  const struct tagPOINTER_INFO **v7; // r8
  unsigned int v9; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = (__int16)this;
  v5 = (struct _LIST_ENTRY *)PtiCurrentShared();
  ThreadPointerData = GetThreadPointerData(v5 + 71, v4, &v9, 0LL);
  if ( ThreadPointerData )
  {
    return Pointer::GetPointerInfoByPointerMsgId((Pointer *)ThreadPointerData, a2, v7);
  }
  else
  {
    return 3221225485LL;
  }
}
