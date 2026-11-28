/*
 * XREFs of ?_CreateCommand@CAppCrusherPopup@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180176EA8
 * Callers:
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801771B0 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801656C8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@@WRL@Microsoft@.c)
 *     ??$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppCrusherPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180175ED0 (--$Make@VCAppCrusherPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 */

__int64 __fastcall CAppCrusherPopup::_CreateCommand(CAppCrusherPopup *this, __int64 a2, struct IPopupCommand **a3)
{
  void *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // xmm1_8
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-30h] BYREF
  __int128 v10; // [rsp+28h] [rbp-28h]
  _BYTE v11[24]; // [rsp+38h] [rbp-18h]
  __int64 v12; // [rsp+70h] [rbp+20h] BYREF
  __int64 v13; // [rsp+80h] [rbp+30h] BYREF
  struct IPopupCommand *v14; // [rsp+88h] [rbp+38h] BYREF

  DWORD2(v10) = 0;
  *a3 = 0LL;
  *(_QWORD *)&v10 = CAppCrusherPopup::InvokeCommand;
  *(_QWORD *)v11 = this;
  v9 = 10802;
  *(_OWORD *)&v11[8] = v10;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler>((__int64)v4);
    v6 = *(_QWORD *)&v11[16];
    *(_OWORD *)(v5 + 16) = *(_OWORD *)v11;
    *(_QWORD *)v5 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupCommandHandler::*)(IPopupWindow *,IPopupCommand *)>::DelegateInvokeHelper<IPopupCommandHandler,_lambda_a4fcff2c7a44012305f5a3a02439cbf5_,-1,IPopupWindow *,IPopupCommand *>::`vftable';
    *(_QWORD *)(v5 + 32) = v6;
  }
  else
  {
    v5 = 0LL;
  }
  v13 = v5;
  v12 = v5;
  Microsoft::WRL::Details::Make<CAppCrusherPopupCommand,unsigned int &,IPopupCommandHandler *>(&v14, &v9, &v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v14 )
  {
    v7 = 0;
    *a3 = v14;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
