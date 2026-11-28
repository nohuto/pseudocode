/*
 * XREFs of ?_SetDevicePathFromDeviceHandler@CAutoplayDialog@@AEAAJPEAUIAutoplayHandler@@@Z @ 0x1801A33F0
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801A10C0 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 *     ?_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z @ 0x1801A255C (-_PopulateUIFromNewHandlerList@CAutoplayDialog@@AEAAJPEAUIAutoplayHandlerList@@@Z.c)
 *     ?_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z @ 0x1801A3598 (-_TryAddRecommendedFromList@CAutoplayDialog@@AEAAXPEAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayDialog::_SetDevicePathFromDeviceHandler(CAutoplayDialog *this, struct IAutoplayHandler *a2)
{
  int v3; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v3 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)this + 51) + 152LL))(*((_QWORD *)this + 51), &pv);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID))(*(_QWORD *)a2 + 128LL))(a2, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v3;
}
