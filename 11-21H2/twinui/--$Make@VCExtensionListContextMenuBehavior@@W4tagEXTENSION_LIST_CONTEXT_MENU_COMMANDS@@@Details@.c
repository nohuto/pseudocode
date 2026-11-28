/*
 * XREFs of ??$Make@VCExtensionListContextMenuBehavior@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenuBehavior@@@12@$$QEAW4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x180396864
 * Callers:
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180399520 (-_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CExtensionListContextMenuBehavior@@QEAA@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z @ 0x180152738 (--0CExtensionListContextMenuBehavior@@QEAA@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CExtensionListContextMenuBehavior,enum tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS>(
        __int64 *a1,
        int *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CExtensionListContextMenuBehavior::CExtensionListContextMenuBehavior((__int64)v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
