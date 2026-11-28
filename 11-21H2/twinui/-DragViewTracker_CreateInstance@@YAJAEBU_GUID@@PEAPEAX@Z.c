/*
 * XREFs of ?DragViewTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180028B9C
 * Callers:
 *     ?Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z @ 0x180028150 (-Initialize@DragViewEventSource@@UEAAJPEAUIDragViewEventHandler@@@Z.c)
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180028620 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0DragViewTracker@@QEAA@XZ @ 0x180028C70 (--0DragViewTracker@@QEAA@XZ.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005012C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800736B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewTracker.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewTracker_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewTracker *v3; // rax
  DragViewTracker *v4; // rbx
  DragViewTracker *v5; // rdi
  const GUID *v6; // rcx
  const GUID *v7; // r9
  const struct _GUID *v8; // rdx
  unsigned int v9; // ebx
  int CanCastTo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v3 = (DragViewTracker *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( !v3 || (memset_0(v3, 0, 0x50uLL), (v5 = DragViewTracker::DragViewTracker(v4)) == 0LL) )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD4,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)0x8007000ELL);
    return v9;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_924cae84_12c0_4f00_9ed6_9ec910300e96, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v5;
    (*(void (__fastcall **)(DragViewTracker *))(*(_QWORD *)v5 + 8LL))(v5);
    v9 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, v7) )
    {
      *a2 = v5;
      v9 = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((DragViewTracker *)((char *)v5 + 8), v8, a2);
      v9 = -2147467262;
      if ( CanCastTo == -2147467262 )
        goto LABEL_7;
      v9 = CanCastTo;
      if ( CanCastTo < 0 )
        goto LABEL_7;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
LABEL_7:
  if ( (v9 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
      (const char *)v9);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewTracker,Microsoft::WRL::FtmBase>::Release(v5);
  return v9;
}
