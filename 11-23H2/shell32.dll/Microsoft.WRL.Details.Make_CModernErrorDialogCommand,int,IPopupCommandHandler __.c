/*
 * XREFs of ??$Make@VCModernErrorDialogCommand@@HPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCModernErrorDialogCommand@@@12@$$QEAH$$QEAPEAUIPopupCommandHandler@@@Z
 * Callers:
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z
 * Callees:
 *     ??0CModernErrorDialogCommand@@QEAA@IPEAUIPopupCommandHandler@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CModernErrorDialogCommand **__fastcall Microsoft::WRL::Details::Make<CModernErrorDialogCommand,int,IPopupCommandHandler *>(
        CModernErrorDialogCommand **a1,
        int *a2,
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
    {
      (*(void (__fastcall **)(CModernErrorDialogCommand *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v7;
  }
  return a1;
}
