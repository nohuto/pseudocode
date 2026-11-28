/*
 * XREFs of ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180110530
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18010FC3A (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z @ 0x18010F4FC (-AddGestureProvider@CRearrangeBehavior@@QEAAJPEAUIGestureProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110480 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_180110480.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrlIDuiBehaviorImpl@@UIGestureClient@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802B8F60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VWrl_ea_1802B8F60.c)
 *     ??$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppListTileRearrangeBehavior@@@12@XZ @ 0x1802BEC78 (--$Make@VCAppListTileRearrangeBehavior@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCAppListTileRe.c)
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802BECD0 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@.c)
 *     ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x1802BFFF8 (--0CCrossSlideGestureProvider@@QEAA@XZ.c)
 *     ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1802C070C (-SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@.c)
 */

int __fastcall CAppListTileElement::_InitializeRearrange(CAppListTileElement *this)
{
  CCrossSlideGestureProvider *v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  int result; // eax
  char *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  char *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  CRearrangeBehavior *v16; // rcx
  void *v17; // r8
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF
  char v19; // [rsp+48h] [rbp+10h] BYREF

  v2 = (CCrossSlideGestureProvider *)operator new(0x198uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v2 = CCrossSlideGestureProvider::CCrossSlideGestureProvider(v2);
  v4 = *((_QWORD *)this + 50);
  *((_QWORD *)this + 50) = v2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Release(
      v4,
      v3);
  v5 = *((_QWORD *)this + 50);
  if ( !v5 )
    return -2147024882;
  *(_DWORD *)(v5 + 336) = 1;
  CCrossSlideGestureProvider::SetDistanceThresholds(*((_QWORD *)this + 50));
  *(_DWORD *)(*((_QWORD *)this + 50) + 332LL) = 3500;
  result = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 50));
  if ( result < 0 )
    return result;
  v7 = (char *)Microsoft::WRL::Details::Make<CMouseGestureProvider,>(&v18);
  v8 = 0LL;
  if ( &v19 != v7 )
  {
    v8 = *(_QWORD *)v7;
    *(_QWORD *)v7 = 0LL;
  }
  v9 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v8;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v10 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = *((_QWORD *)this + 51);
  if ( !v11 )
    return -2147024882;
  DirectUI::Element::AddBehavior(this, (struct IDuiBehavior *)(v11 + 8));
  v12 = (char *)Microsoft::WRL::Details::Make<CAppListTileRearrangeBehavior,>(&v18);
  v13 = 0LL;
  if ( &v19 != v12 )
  {
    v13 = *(_QWORD *)v12;
    *(_QWORD *)v12 = 0LL;
  }
  v14 = *((_QWORD *)this + 52);
  *((_QWORD *)this + 52) = v13;
  if ( v14 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v14);
  v15 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Release(v15);
  }
  v16 = (CRearrangeBehavior *)*((_QWORD *)this + 52);
  if ( !v16 )
    return -2147024882;
  CRearrangeBehavior::AddGestureProvider(
    v16,
    (struct IGestureProvider *)((*((_QWORD *)this + 50) + 24LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this
                                                                                                 + 50) >> 64)),
    (void *)(*((_QWORD *)this + 50) + 24LL));
  CRearrangeBehavior::AddGestureProvider(
    *((CRearrangeBehavior **)this + 52),
    *((struct IGestureProvider **)this + 51),
    v17);
  return DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 52));
}
