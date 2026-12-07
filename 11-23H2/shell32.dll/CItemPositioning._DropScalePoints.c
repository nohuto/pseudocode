/*
 * XREFs of ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z
 * Callees:
 *     ?_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CItemPositioning::_DropScalePoints(CItemPositioning *this, struct tagPOINT *a2)
{
  struct tagPOINT v4; // [rsp+20h] [rbp-28h] BYREF
  struct tagPOINT v5; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD, struct tagPOINT *))(**(_QWORD **)this + 104LL))(*(_QWORD *)this, &v5);
  (*(void (__fastcall **)(_QWORD, struct tagPOINT *))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, &v4);
  if ( v5 != v4 )
  {
    CItemPositioning::_ScalePoints(this, a2, v5, v4);
  }
}
