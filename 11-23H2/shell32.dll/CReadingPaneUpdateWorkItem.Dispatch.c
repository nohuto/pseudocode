/*
 * XREFs of ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?9VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@VCMarshalStream@CMarshaledInterface@@@01@$$T@Z
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@PEAG@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY00$$CBGAEAU_GUID@@$$QEAPEAG@Z
 *     ??$PreviewRequested@AEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@PEAG@PreviewPaneTelemetry@@SAXAEAW4COVER_SHEET_STATE@CReadingPaneModuleInner@@AEAY0MI@GAEAU_GUID@@$$QEAPEAG@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ??C?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEBAPEAU_tip_PreviewPaneTest@PreviewPaneTip@@XZ
 *     ??C?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA?AV?$test_data_control@U_tip_PreviewPaneTest@PreviewPaneTip@@@1@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54644138@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAA_NXZ
 *     ?_CollectSqmData@CReadingPaneModuleInner@@IEAAXPEAUIShellItem@@@Z
 *     ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z
 *     ?_SetCurrentCLSID@CReadingPaneModuleInner@@IEAAXAEBU_GUID@@@Z
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?AllowPreviewForItem@@YA_NPEAUIShellItem@@@Z
 *     ?GetPreviewerCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z
 *     ?IsReadingPaneEnabled@@YAHXZ
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CReadingPaneUpdateWorkItem::Dispatch(CReadingPaneUpdateWorkItem *this)
{
  int v2; // esi
  CMarshaledInterface *v3; // rcx
  LPVOID **v4; // r12
  BOOL v5; // ebx
  bool v6; // di
  int v7; // r14d
  int v8; // r15d
  int v9; // r14d
  int v10; // r13d
  struct IShellItem *v11; // rbx
  ULONG (__stdcall *AddRef)(IShellItem *); // rdi
  void **v13; // rax
  _WORD *v14; // rbx
  __int64 *v15; // rax
  char *v16; // rcx
  const char *v17; // r9
  void **v18; // rax
  _WORD *v19; // rbx
  __int64 *v20; // rax
  char *v21; // rcx
  int PreviewerName; // eax
  __int64 v23; // rdx
  int v25; // [rsp+40h] [rbp-288h] BYREF
  int v26; // [rsp+44h] [rbp-284h]
  LPVOID **v27; // [rsp+48h] [rbp-280h] BYREF
  int v28; // [rsp+50h] [rbp-278h]
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+58h] [rbp-270h] BYREF
  struct IShellItem *v30; // [rsp+68h] [rbp-260h] BYREF
  _BYTE v31[8]; // [rsp+70h] [rbp-258h] BYREF
  __int64 v32; // [rsp+78h] [rbp-250h] BYREF
  int v33; // [rsp+80h] [rbp-248h] BYREF
  _WORD *v34; // [rsp+88h] [rbp-240h] BYREF
  __int64 v35; // [rsp+90h] [rbp-238h] BYREF
  IID rclsid; // [rsp+98h] [rbp-230h] BYREF
  _BYTE v37[80]; // [rsp+B0h] [rbp-218h] BYREF
  unsigned __int16 v38[200]; // [rsp+100h] [rbp-1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  v30 = 0LL;
  v2 = -2147467259;
  if ( !Microsoft::WRL::operator!=<CMarshaledInterface::CMarshalStream>((_QWORD *)this + 9) )
  {
    goto LABEL_36;
  }
  v2 = CMarshaledInterface::_Unmarshal(v3, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v30, 1);
  if ( v2 < 0 )
  {
    goto LABEL_36;
  }
  v4 = (LPVOID **)((char *)this + 88);
  v27 = v4;
  CReadingPaneModuleInner::_CollectSqmData(*v4, v30);
  v5 = (unsigned int)IsReadingPaneEnabled() && (unsigned int)IsReadingPaneVisible((struct IUnknown *)(*v4)[27]);
  v6 = 0;
  rclsid = GUID_NULL;
  if ( v5 )
  {
    if ( (int)GetPreviewerCLSID(v30, &rclsid, (enum HANDLERFLAGS *)v31) < 0 )
    {
      v5 = 0;
    }
    else
    {
      v6 = AllowPreviewForItem(v30) == 0;
    }
  }
  v33 = 39;
  v7 = 0;
  v35 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))v30->lpVtbl->BindToHandler)(
         v30,
         0LL,
         &BHID_AssociationArray,
         &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
         &v35) >= 0 )
  {
    LOBYTE(v7) = (*(int (__fastcall **)(__int64, __int64, __int64, const wchar_t *, _BYTE *, int *))(*(_QWORD *)v35 + 32LL))(
                   v35,
                   16LL,
                   16LL,
                   L"{e357fccd-a995-4576-b01f-234630154e96}",
                   v37,
                   &v33) >= 0;
  }
  v8 = 0;
  v26 = 0;
  if ( !v5 )
  {
    if ( v7 )
    {
      v9 = 5;
      v25 = 5;
      CReadingPaneModuleInner::_SetCurrentCLSID((CReadingPaneModuleInner *)*v4, &stru_18073EE20);
      v26 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55552674>::GetImpl'::`2'::impl) )
      {
        rclsid = stru_18073EE20;
      }
      goto LABEL_23;
    }
    v9 = 1;
    v8 = -2147217660;
    goto LABEL_21;
  }
  if ( v6 )
  {
    v8 = -2147217659;
    v9 = 2;
LABEL_21:
    v26 = v8;
    goto LABEL_22;
  }
  CReadingPaneModuleInner::_SetCurrentCLSID((CReadingPaneModuleInner *)*v4, &rclsid);
  v9 = 4;
LABEL_22:
  v25 = v9;
LABEL_23:
  v10 = v2;
  v28 = v2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54644138>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54644138>::GetImpl'::`2'::impl) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v32);
    v11 = v30;
    AddRef = v30->lpVtbl[2].AddRef;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v32);
    if ( ((int (__fastcall *)(struct IShellItem *, const PROPERTYKEY *, void **))AddRef)(v11, &PKEY_FileExtension, v13) >= 0 )
    {
      try
      {
        v14 = (_WORD *)v32;
        v15 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->((_QWORD *)(*v4)[32] + 40, &v29);
        v16 = (char *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v15) + 56);
        std::wstring::operator=(v16, v14);
        tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(&v29);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x36D,
          (__int64)"shell\\shell32\\readingpanemodule.cpp",
          v17);
        v8 = v26;
        v9 = v25;
        v10 = v28;
        v4 = v27;
        v2 = v28;
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v34);
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v34);
    if ( StringFromCLSID(&rclsid, (LPOLESTR *)v18) >= 0 )
    {
      v19 = v34;
      v20 = tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::operator->((_QWORD *)(*v4)[32] + 40, &v29);
      v21 = (char *)(tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::operator->(v20) + 24);
      std::wstring::operator=(v21, v19);
      tip::test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>::~test_data_control<PreviewPaneTip::_tip_PreviewPaneTest>(&v29);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55552674>::GetImpl'::`2'::impl) )
    {
      if ( (unsigned int)(v9 - 3) <= 1 || v9 == 5 )
      {
        memset_0(v38, 0, sizeof(v38));
        PreviewerName = _GetPreviewerName(&rclsid, v38);
        v27 = (LPVOID **)v32;
        if ( PreviewerName < 0 )
        {
          PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short const (&)[1],_GUID &,unsigned short *>(
            &v25,
            v23,
            (__int64)&rclsid,
            (__int64 *)&v27);
        }
        else
        {
          PreviewPaneTelemetry::PreviewRequested<enum CReadingPaneModuleInner::COVER_SHEET_STATE &,unsigned short (&)[200],_GUID &,unsigned short *>(
            &v25,
            (__int64)v38,
            (__int64)&rclsid,
            (__int64 *)&v27);
        }
      }
    }
    else
    {
      v2 = v10;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v34);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v32);
  }
  CReadingPaneModuleInner::_UpdateCoverSheets((__int64)*v4, v9, 0LL, v8);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v35);
LABEL_36:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v30);
  return (unsigned int)v2;
}
