/*
 * XREFs of ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?9VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VCMarshalStream@CMarshaledInterface@@@01@$$T@Z
 *     ??$com_query_to_nothrow@UIPreviewHostCallback2@@AEAPEAUIPreviewHostCallback@@@wil@@YAJAEAPEAUIPreviewHostCallback@@PEAPEAUIPreviewHostCallback2@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     ??C?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@PreviewPaneTip@@XZ
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ
 *     ??I?$com_ptr_t@UIPreviewHostCallback2@@Uerr_exception_policy@wil@@@wil@@QEAAPEAPEAUIPreviewHostCallback2@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ
 *     ?_UnloadCurrentPreviewer@CReadingPaneModuleHost@@AEAAXPEAUIPropertyBag@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?IsReadingPaneEnabled@@YAHXZ
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?start@?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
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
  __int64 *v13; // rax
  __int64 *v14; // rax
  int v15; // eax
  CReadingPaneModuleHost *v16; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-30h] BYREF
  BOOL value[2]; // [rsp+38h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+40h] [rbp-20h] BYREF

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
    {
      goto LABEL_30;
    }
    v6 = 0;
    v7 = *((_QWORD *)*v3 + 46);
    if ( v7 )
    {
      if ( ((int (__fastcall *)(IUnknown *, __int64, __int64, BOOL *))v5->lpVtbl[2].AddRef)(v5, v7, 0x10000000LL, value) >= 0 )
      {
        v6 = value[0];
      }
    }
    else
    {
      v6 = 1;
    }
    BOOL = PSPropertyBag_ReadBOOL(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", value);
    v9 = value[0];
    if ( BOOL < 0 )
    {
      v9 = 0;
    }
    if ( (unsigned int)IsReadingPaneEnabled() && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)*v3 + 45)) )
    {
      if ( !v6 && !*((_DWORD *)this + 23) && v9 )
      {
        goto LABEL_30;
      }
      if ( v9 )
      {
        CReadingPaneModuleHost::_UnloadCurrentPreviewer(*v3, *((struct IPropertyBag **)this + 13));
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        McGenEventWrite_EtwEventWriteTransfer(v10, &Shell32_ReadingPaneModule_Load_Start, v11, 1u, &v20);
      }
      v12 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**((_QWORD **)*v3 + 42) + 24LL))(
              *((_QWORD *)*v3 + 42),
              punk);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl) )
      {
        tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::start((__int64 *)*v3 + 40, &v20);
        *(_QWORD *)value = 0LL;
        v13 = wil::com_ptr_t<IPreviewHostCallback2,wil::err_exception_policy>::operator&((__int64 *)value);
        if ( (int)wil::com_query_to_nothrow<IPreviewHostCallback2,IPreviewHostCallback * &>(
                    (_QWORD *)*v3 + 43,
                    (__int64)v13) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _EVENT_DATA_DESCRIPTOR *))(**(_QWORD **)value + 24LL))(*(_QWORD *)value, &v20);
        }
        v14 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->((_QWORD *)*v3 + 40, (__int64 *)&v20);
        *(_DWORD *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v14) + 16) = v12;
        tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>((__int64 *)&v20);
        ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)value);
      }
      if ( v12 < 0 )
      {
        goto LABEL_30;
      }
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 13), L"PreviewHandlerRunning", 1);
      v15 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*v3 + 42) + 40LL))(*((_QWORD *)*v3 + 42));
      v16 = *v3;
      if ( v15 >= 0 )
      {
        IUnknown_Set((IUnknown **)v16 + 46, punk);
LABEL_30:
        *((_DWORD *)*v3 + 89) = 0;
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&punk);
        goto LABEL_31;
      }
    }
    else
    {
      if ( !v9 )
      {
        goto LABEL_30;
      }
      v16 = *v3;
    }
    CReadingPaneModuleHost::_UnloadCurrentPreviewer(v16, *((struct IPropertyBag **)this + 13));
    goto LABEL_30;
  }
LABEL_31:
  *((_DWORD *)*v3 + 88) = 0;
  return (unsigned int)v2;
}
