/*
 * XREFs of ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ
 * Callees:
 *     ??0CMouseGestureProvider@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

CMouseGestureProvider **__fastcall Microsoft::WRL::Details::Make<CMouseGestureProvider,>(CMouseGestureProvider **a1)
{
  CMouseGestureProvider *v2; // rax
  CMouseGestureProvider *v3; // rdi

  *a1 = 0LL;
  v2 = (CMouseGestureProvider *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CMouseGestureProvider::CMouseGestureProvider(v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CMouseGestureProvider *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
