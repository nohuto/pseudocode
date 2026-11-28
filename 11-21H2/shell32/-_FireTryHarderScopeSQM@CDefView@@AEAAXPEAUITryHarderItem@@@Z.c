/*
 * XREFs of ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x18023AEB0
 * Callers:
 *     ?OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z @ 0x18022E310 (-OnInvokeTryHarder@CDefView@@UEAAJPEAUITryHarderItem@@@Z.c)
 * Callees:
 *     ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800BB974 (-IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_FireTryHarderScopeSQM(CDefView *this, struct ITryHarderItem *a2)
{
  __int64 v2; // rax
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-38h] BYREF
  __int128 v6; // [rsp+28h] [rbp-30h] BYREF
  __int128 v7; // [rsp+38h] [rbp-20h]

  v2 = *(_QWORD *)a2;
  v6 = 0LL;
  v7 = 0LL;
  (*(void (__fastcall **)(struct ITryHarderItem *, int *))(v2 + 80))(a2, &v5);
  v4 = *((_QWORD *)this + 155);
  DWORD2(v6) = v5;
  LODWORD(v6) = 1;
  DWORD2(v7) = IListControl_GetItemCount(v4, 0LL);
  LODWORD(v7) = 1;
  WinSqmAddToStream(0LL, 6177LL, 2LL, &v6);
}
