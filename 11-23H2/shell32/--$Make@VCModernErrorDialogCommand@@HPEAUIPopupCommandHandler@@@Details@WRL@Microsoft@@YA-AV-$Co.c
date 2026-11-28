/*
 * XREFs of ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18038BD50
 * Callers:
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x18038C9D0 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CModernErrorDialogCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z @ 0x18038BE20 (--0CModernErrorDialogCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CModernErrorDialogCommand **__fastcall Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(
        CModernErrorDialogCommand **a1,
        unsigned int *a2,
        struct IPopupCommandHandler **a3)
{
  CModernErrorDialogCommand *v6; // rax
  CModernErrorDialogCommand *v7; // rdi

  *a1 = 0LL;
  v6 = (CModernErrorDialogCommand *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CModernErrorDialogCommand::CModernErrorDialogCommand(v6, *a2, *a3);
    if ( *a1 )
      (*(void (__fastcall **)(CModernErrorDialogCommand *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
