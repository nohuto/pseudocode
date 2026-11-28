/*
 * XREFs of ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1802BEC78
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180110530 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppListTileRearrangeBehavior@@QEAA@XZ @ 0x180110860 (--0CAppListTileRearrangeBehavior@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B8F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802B8F60.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>(__int64 *a1)
{
  CAppListTileRearrangeBehavior *v2; // rax
  volatile int *v3; // rdx
  CAppListTileRearrangeBehavior *v4; // rdi

  *a1 = 0LL;
  v2 = (CAppListTileRearrangeBehavior *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CAppListTileRearrangeBehavior::CAppListTileRearrangeBehavior(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(
        *a1,
        v3);
    *a1 = (__int64)v4;
  }
  return a1;
}
