/*
 * XREFs of ?_CreateCommand@CActivationErrorPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x18013ED84
 * Callers:
 *     ?_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18013F648 (-_SetPopupCommandsHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x18013592C (--$MakeAndInitialize@VCActivationErrorPopupCommand@@UIPopupCommand@@AEAIPEAUIPopupCommandHandler.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801361AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 */

__int64 __fastcall CActivationErrorPopup::_CreateCommand(
        CActivationErrorPopup *this,
        int a2,
        struct IPopupCommand **a3)
{
  _QWORD *v4; // rax
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // [rsp+28h] [rbp-30h]
  __int128 v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  int v11; // [rsp+68h] [rbp+10h] BYREF

  v11 = a2;
  LODWORD(v8) = 0;
  *a3 = 0LL;
  *(_QWORD *)&v9 = this;
  *((_QWORD *)&v9 + 1) = CActivationErrorPopup::OnCommand;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>(v4);
    *(_OWORD *)(v5 + 16) = v9;
    *(_QWORD *)v5 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupCommandHandler::*)(IPopupWindow *,IPopupCommand *)>::DelegateInvokeHelper<IPopupCommandHandler,_lambda_48927f6185bff82534a6d5aa4930330e_,-1,IPopupWindow *,IPopupCommand *>::`vftable';
    *(_QWORD *)(v5 + 32) = v8;
    v10 = v5;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupCommand,IPopupCommand,unsigned int &,IPopupCommandHandler *>(
           a3,
           &v11,
           &v10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
