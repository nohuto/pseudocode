/*
 * XREFs of ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800287E0
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x180028620 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0DragViewEventSource@@QEAA@XZ @ 0x180028A18 (--0DragViewEventSource@@QEAA@XZ.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18005012C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindowNotificationService@@UIGlobalRudeWindowNotifications@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800734B0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIGlobalRudeWindo.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewEventSource *v3; // rax
  DragViewEventSource *v4; // rbx
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rcx
  int v8; // edi
  __int64 v10; // r8
  const struct _GUID *v11; // r9
  int CanCastTo; // eax
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (DragViewEventSource *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3 )
  {
    v4 = 0LL;
    goto LABEL_21;
  }
  v4 = DragViewEventSource::DragViewEventSource(v3);
  if ( !v4 )
  {
LABEL_21:
    v8 = -2147024882;
    v13 = 781LL;
    goto LABEL_22;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(DragViewEventSource *))(*(_QWORD *)v4 + 8LL))(v4);
    v8 = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v5, v6) )
  {
    *a2 = v4;
  }
  else
  {
    if ( !InlineIsEqualGUID(v7, &GUID_e0b21fdb_324b_4ca2_af6e_1cb498bcaefd) )
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v10 + 8), v11, a2);
      v8 = -2147467262;
      if ( CanCastTo == -2147467262 )
        goto LABEL_8;
      v8 = CanCastTo;
      if ( CanCastTo < 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
    *a2 = (void *)v10;
  }
  v8 = 0;
LABEL_7:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_8:
  if ( v8 >= 0 )
  {
    v8 = 0;
    goto LABEL_10;
  }
  v13 = 782LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)v8);
LABEL_10:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGlobalRudeWindowNotificationService,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::Release(v4);
  return (unsigned int)v8;
}
