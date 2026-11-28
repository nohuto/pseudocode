/*
 * XREFs of ?IListControl_GetItemState@@YA?AW4LC_ITEM_FLAGS@@PEAUIListControl@@AEBUtagLCITEM@@@Z @ 0x1801B23AA
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801B1762 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IListControl_GetItemState(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  result = 0LL;
  v3 = 0;
  if ( a1 )
  {
    (*(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 176LL))(a1, a2, &v3);
    return v3;
  }
  return result;
}
