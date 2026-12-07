/*
 * XREFs of ?SetDisplayId@CStereoRenderTargetBitmap@@UEAAXVDisplayId@@@Z
 * Callers:
 *     ?SetDisplayId@CStereoRenderTargetBitmap@@$4PPPPPPPM@KI@EAAXVDisplayId@@@Z
 * Callees:
 *     ?SetDisplayId@CRenderTargetBitmap@@UEAAXVDisplayId@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CStereoRenderTargetBitmap::SetDisplayId(__int64 a1, unsigned int a2)
{
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 24LL))(*(_QWORD *)(a1 + 48));
  CRenderTargetBitmap::SetDisplayId(a1, a2);
}
