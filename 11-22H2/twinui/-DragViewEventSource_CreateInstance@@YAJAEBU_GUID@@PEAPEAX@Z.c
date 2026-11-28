/*
 * XREFs of ?DragViewEventSource_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800667CC
 * Callers:
 *     ?SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800665F0 (-SubscribeToServices@ShellDropTarget@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002484C (-CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005A020 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 *     ??0DragViewEventSource@@QEAA@XZ @ 0x180066A6C (--0DragViewEventSource@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ @ 0x18021491C (--1-$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DragViewEventSource_CreateInstance(const struct _GUID *a1, void **a2)
{
  DragViewEventSource *v3; // rax
  DragViewEventSource *v4; // rdi
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rcx
  int CanCastTo; // ebx
  volatile int *v9; // rdx
  __int64 v11; // r8
  const struct _GUID *v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DragViewEventSource *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = 0LL;
  v3 = (DragViewEventSource *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3 || (v4 = DragViewEventSource::DragViewEventSource(v3), (v15 = v4) == 0LL) )
  {
    CanCastTo = -2147024882;
    v13 = 781LL;
    goto LABEL_19;
  }
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_0aa6ac52_9f37_4e8a_a1ae_394b442c77e9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(DragViewEventSource *))(*(_QWORD *)v4 + 8LL))(v4);
    CanCastTo = 0;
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
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v11 + 8), v12, a2);
      if ( CanCastTo == -2147467262 )
        CanCastTo = -2147467262;
      if ( CanCastTo < 0 )
        goto LABEL_8;
      goto LABEL_7;
    }
    *a2 = (void *)v11;
  }
  CanCastTo = 0;
LABEL_7:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
LABEL_8:
  if ( CanCastTo >= 0 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(
      (__int64)v4,
      v9);
    return 0LL;
  }
  v13 = 782LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp",
    (const char *)(unsigned int)CanCastTo);
  Microsoft::WRL::ComPtr<DragViewEventSource>::~ComPtr<DragViewEventSource>(&v15);
  return (unsigned int)CanCastTo;
}
