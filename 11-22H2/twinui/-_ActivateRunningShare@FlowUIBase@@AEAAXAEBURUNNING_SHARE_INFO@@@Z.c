/*
 * XREFs of ?_ActivateRunningShare@FlowUIBase@@AEAAXAEBURUNNING_SHARE_INFO@@@Z @ 0x18038D154
 * Callers:
 *     ?OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18038BAB0 (-OnEvent@FlowUIBase@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800FFFE4 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     WPP_SF_d @ 0x1801A471C (WPP_SF_d.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___ @ 0x180389808 (Windows--Internal--ComTaskPool--QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___.c)
 *     ?RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z @ 0x18038CE8C (-RsiRepA@@YAPEADAEBURUNNING_SHARE_INFO@@@Z.c)
 *     WPP_SF_s @ 0x18038DEC0 (WPP_SF_s_ea_18038DEC0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FlowUIBase::_ActivateRunningShare(FlowUIBase *this, const struct RUNNING_SHARE_INFO *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, const struct RUNNING_SHARE_INFO *, __int64 *); // rbx
  int v8; // r14d
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64 *); // rsi
  __int64 *v11; // rdi
  __int64 v12; // rax
  __int64 *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  __int64 v16; // [rsp+28h] [rbp-8h] BYREF
  IUnknown *pUnk; // [rsp+70h] [rbp+40h] BYREF
  __int64 v18; // [rsp+78h] [rbp+48h] BYREF
  __int64 v19; // [rsp+80h] [rbp+50h] BYREF
  __int64 v20; // [rsp+88h] [rbp+58h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v4 = RsiRepA(a2);
    WPP_SF_s(*((_QWORD *)WPP_GLOBAL_Control + 12), 12LL, v5, v4);
  }
  v18 = 0LL;
  v6 = *((_QWORD *)this + 28);
  v7 = *(__int64 (__fastcall **)(__int64, const struct RUNNING_SHARE_INFO *, __int64 *))(*(_QWORD *)v6 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v8 = v7(v6, a2, &v18);
  if ( v8 < 0 )
    goto LABEL_17;
  if ( *((_DWORD *)a2 + 4) == 2 )
  {
    pUnk = 0LL;
    v9 = v18;
    v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 176LL);
    v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&pUnk,
                        &v19);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v11);
    if ( v10(v9, v11) >= 0 )
      v8 = CoAllowSetForegroundWindow(pUnk, 0LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&pUnk);
    if ( v8 < 0 )
      goto LABEL_17;
  }
  v19 = 0LL;
  v12 = *((_QWORD *)this + 29);
  LODWORD(pUnk) = 1;
  v20 = v12;
  v13 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v19,
                      &v15);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v13);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v13,
         (__int64)&GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
         &v20,
         (unsigned int *)&pUnk);
  if ( v8 >= 0 )
  {
    v15 = v19;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v15);
    v14 = v18;
    v16 = v18;
    if ( v18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_a9157f888c62e5d9993322ebdc96129a___(v14, &v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v19);
  if ( v8 < 0 )
  {
LABEL_17:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xDu,
        (__int64)&WPP_12322ab774f73d0db76a30000e031099_Traceguids,
        v8);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
}
