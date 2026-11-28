/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x1805164B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800534F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800676FC (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??$?9VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VCMarshalStream@CMarshaledInterface@@@01@$$T@Z @ 0x18006ACA0 (--$-9VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@VCMarshalStream@CMars.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ??$com_query_to_nothrow@UIPreviewHostCallback2@@AEAPEAUIPreviewHostCallback@@@wil@@YAJAEAPEAUIPreviewHostCallback@@PEAPEAUIPreviewHostCallback2@@@Z @ 0x180123C78 (--$com_query_to_nothrow@UIPreviewHostCallback2@@AEAPEAUIPreviewHostCallback@@@wil@@YAJAEAPEAUIPr.c)
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180123F80 (--1-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     ??C?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@PreviewPaneTip@@XZ @ 0x180124014 (--C-$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@.c)
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ @ 0x180124030 (--C-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AV-$test_data_control@U_tip_Previ.c)
 *     ??I?$com_ptr_t@UIPreviewHostCallback2@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIPreviewHostCallback2@@XZ @ 0x18012407C (--I-$com_ptr_t@UIPreviewHostCallback2@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIPreviewHostC.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ @ 0x1801246B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ.c)
 *     ?start@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AU_GUID@@XZ @ 0x180124B50 (-start@-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA-AU_GUID@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsReadingPaneEnabled@@YAHXZ @ 0x1801CDA7C (-IsReadingPaneEnabled@@YAHXZ.c)
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z @ 0x1805171DC (-_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneHostUpdateWorkItem::Dispatch(CReadingPaneHostUpdateWorkItem *this)
{
  int v2; // r15d
  CReadingPaneModuleHost **v3; // rbx
  CMarshaledInterface *v4; // rcx
  IUnknown *v5; // r11
  BOOL v6; // esi
  __int64 v7; // rdx
  HRESULT BOOL; // eax
  BOOL v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // esi
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 *v15; // rax
  __int64 *v16; // rax
  int v17; // eax
  CReadingPaneModuleHost *v18; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  BOOL value[2]; // [rsp+38h] [rbp-28h] BYREF
  __int128 v22; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = (CReadingPaneModuleHost **)((char *)this + 96);
  if ( *((_DWORD *)this + 20) )
  {
    *((_DWORD *)*v3 + 89) = 1;
    punk = 0LL;
    v2 = -2147467259;
    if ( Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>((_QWORD *)this + 9) )
    {
      v2 = CMarshaledInterface::_Unmarshal(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk, 1);
      v5 = punk;
    }
    if ( v2 < 0 )
      goto LABEL_30;
    v6 = 0;
    v7 = *((_QWORD *)*v3 + 46);
    if ( v7 )
    {
      if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))v5->lpVtbl[2].AddRef)(v5, v7, 0x10000000LL, value) >= 0 )
        v6 = value[0];
    }
    else
    {
      v6 = 1;
    }
    BOOL = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", value);
    v9 = value[0];
    if ( BOOL < 0 )
      v9 = 0;
    if ( (unsigned int)IsReadingPaneEnabled() && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)*v3 + 45)) )
    {
      if ( !v6 && !*((_DWORD *)this + 23) && v9 )
        goto LABEL_30;
      if ( v9 )
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(*v3, *((struct IPropertyBag **)this + 13));
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v10,
          &Shell32_ReadingPaneModule_Load_Start,
          v11,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v22);
      v12 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**((_QWORD **)*v3 + 42) + 24LL))(
              *((_QWORD *)*v3 + 42),
              punk);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl) )
      {
        tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::start((__int64 *)*v3 + 40, &v22, v13, v14);
        *(_QWORD *)value = 0LL;
        v15 = wil::com_ptr_t<IPreviewHostCallback2,wil::err_exception_policy>::operator&((__int64 *)value);
        if ( (int)wil::com_query_to_nothrow<IPreviewHostCallback2,IPreviewHostCallback * &>(
                    (_QWORD *)*v3 + 43,
                    (__int64)v15) >= 0 )
          (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)value + 24LL))(*(_QWORD *)value, &v22);
        v16 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->((__int64)*v3 + 320, (__int64 *)&v22);
        *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v16) + 16) = v12;
        tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)&v22);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)value);
      }
      if ( v12 < 0 )
        goto LABEL_30;
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*v3 + 42) + 40LL))(*((_QWORD *)*v3 + 42));
      v18 = *v3;
      if ( v17 >= 0 )
      {
        IUnknown_Set((IUnknown **)v18 + 46, punk);
LABEL_30:
        *((_DWORD *)*v3 + 89) = 0;
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
        goto LABEL_31;
      }
    }
    else
    {
      if ( !v9 )
        goto LABEL_30;
      v18 = *v3;
    }
    CReadingPaneModuleHost::_UnloadCurrentPreviewer(v18, *((struct IPropertyBag **)this + 13));
    goto LABEL_30;
  }
LABEL_31:
  *((_DWORD *)*v3 + 88) = 0;
  return (unsigned int)v2;
}
