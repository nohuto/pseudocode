/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1801452A8
 * Callers:
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801455B8 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801361AC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180144300 (--$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 */

__int64 __fastcall CAppCrusherPopup::_CreateCommand(CAppCrusherPopup *this, __int64 a2, struct IPopupCommand **a3)
{
  unsigned int v3; // edi
  __int128 v4; // xmm0
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // xmm1_8
  int v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+28h] [rbp-30h]
  _BYTE v12[24]; // [rsp+38h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  struct IPopupCommand *v14; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0;
  *(_QWORD *)v12 = this;
  DWORD2(v11) = 0;
  *(_QWORD *)&v11 = CAppCrusherPopup::InvokeCommand;
  v4 = v11;
  v10 = 10802;
  *a3 = 0LL;
  *(_OWORD *)&v12[8] = v4;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>(v6);
    v8 = *(_QWORD *)&v12[16];
    *(_OWORD *)(v7 + 16) = *(_OWORD *)v12;
    *(_QWORD *)v7 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupCommandHandler::*)(IPopupWindow *,IPopupCommand *)>::DelegateInvokeHelper<IPopupCommandHandler,_lambda_48927f6185bff82534a6d5aa4930330e_,-1,IPopupWindow *,IPopupCommand *>::`vftable';
    *(_QWORD *)(v7 + 32) = v8;
  }
  else
  {
    v7 = 0LL;
  }
  v13 = v7;
  Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(&v14, &v10, &v13);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v14 )
    *a3 = v14;
  else
    return (unsigned int)-2147024882;
  return v3;
}
