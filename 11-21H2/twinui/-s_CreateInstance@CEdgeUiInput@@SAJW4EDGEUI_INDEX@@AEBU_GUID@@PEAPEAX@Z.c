/*
 * XREFs of ?s_CreateInstance@CEdgeUiInput@@SAJW4EDGEUI_INDEX@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FC30
 * Callers:
 *     ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x18008FA88 (-_InitializeComponent@CEdgeUiManager@@AEAAJXZ.c)
 * Callees:
 *     ?s_RegisterWindowClass@CEdgeUiInput@@CAXXZ @ 0x18003FD10 (-s_RegisterWindowClass@CEdgeUiInput@@CAXXZ.c)
 *     ??0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x18003FDEC (--0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     InlineIsEqualGUID @ 0x180055730 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180086800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180086800.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801FFC64 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIDropTarget@@UIImmersi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CEdgeUiInput::s_CreateInstance(unsigned int a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rbx
  void *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  const GUID *v9; // rcx
  int CanCastTo; // edi
  __int64 v12; // r9

  *a3 = 0LL;
  v5 = 0LL;
  v6 = operator new(0xD0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v5 = CEdgeUiInput::CEdgeUiInput(v6, a1);
    v7 = v5;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    CEdgeUiInput::s_RegisterWindowClass();
    *a3 = 0LL;
    v8 = v7 + 24;
    if ( InlineIsEqualGUID(&GUID_fb18bb6d_9459_42d0_9740_9134579e1c38, &GUID_fb18bb6d_9459_42d0_9740_9134579e1c38)
      || (v8 += 8LL, InlineIsEqualGUID(v9, &GUID_0011727a_43f4_461a_9fc6_71645d4f214f)) )
    {
      *a3 = v8;
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::CanCastTo(
                    v8 + 8,
                    v12);
      if ( CanCastTo < 0 )
        goto LABEL_8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  else
  {
    CanCastTo = -2147024882;
  }
LABEL_8:
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release(v5);
  return (unsigned int)CanCastTo;
}
