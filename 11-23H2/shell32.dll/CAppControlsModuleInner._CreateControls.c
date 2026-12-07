/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0CValuePtr@@QEAA@PEAVValue@DirectUI@@@Z
 *     ??1CValuePtr@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix@@@details@wil@@QEAA_NXZ
 *     ?CalculateAppControlHostWidth@@YAHXZ
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHActivateContext
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3)
{
  struct DirectUI::Element *v4; // r14
  __int64 v5; // rcx
  int ParserFromResource; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  unsigned int v10; // r12d
  bool v11; // r15
  AccessibilityHelpers *v12; // rcx
  int i; // eax
  int v14; // ebx
  unsigned __int16 v15; // ax
  struct DirectUI::Value *v16; // rax
  __int64 *v17; // rcx
  unsigned __int16 v18; // ax
  CAppControlHost *Descendent; // rbx
  __int64 v20; // rdx
  struct DirectUI::Value *Int; // rax
  struct DirectUI::Element *v22; // rcx
  struct DirectUI::Element *v23; // rbx
  __int64 v24; // rdx
  struct DirectUI::Value *v25; // rax
  __int64 v27; // [rsp+30h] [rbp-39h] BYREF
  __int64 v28; // [rsp+38h] [rbp-31h] BYREF
  __int64 v29; // [rsp+40h] [rbp-29h] BYREF
  struct IAppControl *v30; // [rsp+48h] [rbp-21h] BYREF
  struct DirectUI::Element *v31; // [rsp+50h] [rbp-19h] BYREF
  CCIDGroupControl *v32; // [rsp+58h] [rbp-11h] BYREF
  __int64 v33; // [rsp+60h] [rbp-9h] BYREF
  struct DirectUI::DUIXmlParser *v34; // [rsp+68h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+7h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp+Fh] BYREF
  _EVENT_DATA_DESCRIPTOR v37; // [rsp+80h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &CommonFileDialog_PopulateControls_Start, a3, 1u, &v37);
  }
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v4 = (struct DirectUI::Element *)this;
  ParserFromResource = IUnknown_QueryService(
                         this[26],
                         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                         &ppvOut);
  if ( ParserFromResource < 0 )
  {
    goto LABEL_44;
  }
  ParserFromResource = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v33);
  if ( ParserFromResource < 0 )
  {
    goto LABEL_43;
  }
  ParserFromResource = DUI_CreateParserFromResource(
                         (__int64)g_hinst,
                         25,
                         (enum DEVICE_SCALE_FACTOR)1,
                         v8,
                         0LL,
                         (struct DirectUI::DUIXmlParser **)&v37);
  if ( ParserFromResource < 0 )
  {
    goto LABEL_42;
  }
  ParserFromResource = DUI_CreateParserFromResource((__int64)g_hinst, 26, (enum DEVICE_SCALE_FACTOR)1, v9, 0LL, &v34);
  if ( ParserFromResource < 0 )
  {
    goto LABEL_41;
  }
  v10 = -1;
  v11 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::GetImpl'::`2'::impl) )
  {
    v10 = CalculateAppControlHostWidth(v12);
    v11 = (int)v10 > 135;
  }
  for ( i = (*(__int64 (__fastcall **)(__int64, __int64, struct IAppControl **))(*(_QWORD *)v33 + 24LL))(v33, 1LL, &v30);
        i >= 0;
        i = (*(__int64 (__fastcall **)(__int64, __int64, struct IAppControl **))(*(_QWORD *)v33 + 24LL))(v33, 1LL, &v30) )
  {
    v14 = 0;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v30 + 64LL))(v30) )
    {
      v4 = (struct DirectUI::Element *)this;
      v14 = 1;
    }
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v30 + 56LL))(v30) )
    {
      v31 = 0LL;
      if ( v14 )
      {
        DirectUI::DUIXmlParser::CreateElement(
          (__int64)v34,
          (__int64)L"cidhostedcontrol",
          0LL,
          (__int64)v4,
          0LL,
          (__int64)&v31);
        if ( !v31 )
        {
          goto LABEL_38;
        }
        v18 = StrToID((__int64)L"ControlHost");
        Descendent = (CAppControlHost *)DirectUI::Element::FindDescendent((__int64)v31, v18);
        if ( (int)CAppControlHost::SetAppControl(Descendent, v30) < 0 )
        {
          v22 = v31;
LABEL_37:
          LOBYTE(v20) = 1;
          DirectUI::Element::Destroy((__int64)v22, v20);
          goto LABEL_38;
        }
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v30 + 72LL))(v30) )
        {
          DirectUI::Element::SetLayoutPos((__int64)v31, 0LL);
        }
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v30 + 80LL))(v30) == 1 )
        {
          DirectUI::Element::SetActive((__int64)Descendent, 0LL);
        }
        DirectUI::Element::Add((__int64)v4, (__int64)v31);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::GetImpl'::`2'::impl)
          && v11 )
        {
          Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v10, 1LL);
          CValuePtr::CValuePtr((CValuePtr *)&v28, Int);
          DirectUI::Element::SetValue((__int64)Descendent, (__int64)DirectUI::Element::WidthProp, 1LL, v28);
          v17 = &v28;
          goto LABEL_35;
        }
      }
      else
      {
        if ( (int)CAppControlHost::Create(v4, 0LL, &v31) < 0 )
        {
          goto LABEL_38;
        }
        v23 = v31;
        if ( (int)CAppControlHost::SetAppControl(v31, v30) < 0 )
        {
          v22 = v23;
          goto LABEL_37;
        }
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v30 + 80LL))(v30) == 1 )
        {
          DirectUI::Element::SetActive((__int64)v23, 0LL);
        }
        LOBYTE(v24) = 1;
        DirectUI::Element::SetAbsorbsShortcut((__int64)v23, v24);
        DirectUI::Element::Add((__int64)v4, (__int64)v23);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::GetImpl'::`2'::impl)
          && v11 )
        {
          v25 = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v10, 1LL);
          CValuePtr::CValuePtr((CValuePtr *)&v29, v25);
          DirectUI::Element::SetValue((__int64)v23, (__int64)DirectUI::Element::WidthProp, 1LL, v29);
          v17 = &v29;
          goto LABEL_35;
        }
      }
    }
    else
    {
      v32 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v37.Ptr,
                  (__int64)L"cidvisualgroup",
                  0LL,
                  (__int64)this,
                  0LL,
                  (__int64)&v32) >= 0 )
      {
        CCIDGroupControl::SetAppControl(v32, v30);
        CCIDGroupControl::SetLabelId((LPVOID *)v32, L"Label");
        v15 = StrToID((__int64)L"Group");
        v4 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)v32, v15);
        DirectUI::Element::Add((__int64)this, (__int64)v32);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::GetImpl'::`2'::impl) )
        {
          if ( v11 )
          {
            v16 = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v10, 1LL);
            CValuePtr::CValuePtr((CValuePtr *)&v27, v16);
            DirectUI::Element::SetValue((__int64)v4, (__int64)DirectUI::Element::WidthProp, 1LL, v27);
            v17 = &v27;
LABEL_35:
            CValuePtr::~CValuePtr((CValuePtr *)v17);
          }
        }
      }
    }
LABEL_38:
    (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  DirectUI::DUIXmlParser::Destroy((__int64)v34);
LABEL_41:
  DirectUI::DUIXmlParser::Destroy(v37.Ptr);
LABEL_42:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
LABEL_43:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_44:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &CommonFileDialog_PopulateControls_Stop, v7, 1u, &v37);
  }
  DirectUI::Element::AddListener(
    (__int64)this,
    (unsigned __int64)(this + 25) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  if ( ulCookie )
  {
    DeactivateActCtx(0, ulCookie);
  }
  return (unsigned int)ParserFromResource;
}
