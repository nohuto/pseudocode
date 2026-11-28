/*
 * XREFs of ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18016FF54
 * Callers:
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801708A4 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180164124 (--$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180165158 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CActivationErrorPopup::_CreateCommand(
        CActivationErrorPopup *this,
        int a2,
        struct IPopupCommand **a3)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int128 v9; // [rsp+30h] [rbp-28h]
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  *a3 = 0LL;
  LODWORD(v8) = 0;
  *(_QWORD *)&v9 = this;
  *((_QWORD *)&v9 + 1) = CActivationErrorPopup::OnCommand;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v4);
    v5[1] = v9;
    *((_QWORD *)v5 + 4) = v8;
    *(_QWORD *)v5 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupCommandHandler::*)(IPopupWindow *,IPopupCommand *)>::DelegateInvokeHelper<IPopupCommandHandler,_lambda_48927f6185bff82534a6d5aa4930330e_,-1,IPopupWindow *,IPopupCommand *>::`vftable';
    v10 = v5;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupCommand,IPopupCommand,unsigned int &,IPopupCommandHandler *>(
           a3,
           &v11,
           &v10);
  }
  else
  {
    v5 = 0LL;
    v6 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(_OWORD *))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
