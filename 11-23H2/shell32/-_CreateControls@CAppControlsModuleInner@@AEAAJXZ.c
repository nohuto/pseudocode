/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18052EBB4
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1801CFC5A (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057990 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     SHActivateContext @ 0x18008B4EC (SHActivateContext.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CalculateAppControlHostWidth@@YAHXZ @ 0x180125EC4 (-CalculateAppControlHostWidth@@YAHXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix@@@details@wil@@QEAA_NXZ @ 0x1801261A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_Column.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1CValuePtr@@QEAA@XZ @ 0x1801B7AB2 (--1CValuePtr@@QEAA@XZ.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x1801CF476 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ??0CValuePtr@@QEAA@PEAVValue@DirectUI@@@Z @ 0x1803F3ED4 (--0CValuePtr@@QEAA@PEAVValue@DirectUI@@@Z.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18051E64C (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18051E974 (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18051E9FC (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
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
  DirectUI::Value **v17; // rcx
  unsigned __int16 v18; // ax
  CAppControlHost *Descendent; // rbx
  struct DirectUI::Value *Int; // rax
  DirectUI::Element *v21; // rcx
  DirectUI::Element *v22; // rbx
  struct DirectUI::Value *v23; // rax
  struct DirectUI::Value *v25; // [rsp+30h] [rbp-39h] BYREF
  struct DirectUI::Value *v26; // [rsp+38h] [rbp-31h] BYREF
  struct DirectUI::Value *v27; // [rsp+40h] [rbp-29h] BYREF
  struct IAppControl *v28; // [rsp+48h] [rbp-21h] BYREF
  struct DirectUI::Element *v29; // [rsp+50h] [rbp-19h] BYREF
  CCIDGroupControl *v30; // [rsp+58h] [rbp-11h] BYREF
  __int64 v31; // [rsp+60h] [rbp-9h] BYREF
  struct DirectUI::DUIXmlParser *v32; // [rsp+68h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+70h] [rbp+7h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp+Fh] BYREF
  struct DirectUI::DUIXmlParser *v35[2]; // [rsp+80h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &CommonFileDialog_PopulateControls_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v35);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v4 = (struct DirectUI::Element *)this;
  ParserFromResource = IUnknown_QueryService(
                         this[26],
                         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
                         &ppvOut);
  if ( ParserFromResource < 0 )
    goto LABEL_44;
  ParserFromResource = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v31);
  if ( ParserFromResource < 0 )
    goto LABEL_43;
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 0x19u, (enum DEVICE_SCALE_FACTOR)1, v8, 0LL, v35);
  if ( ParserFromResource < 0 )
    goto LABEL_42;
  ParserFromResource = DUI_CreateParserFromResource(g_hinst, 0x1Au, (enum DEVICE_SCALE_FACTOR)1, v9, 0LL, &v32);
  if ( ParserFromResource < 0 )
    goto LABEL_41;
  v10 = -1;
  v11 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::GetImpl'::`2'::impl) )
  {
    v10 = CalculateAppControlHostWidth(v12);
    v11 = (int)v10 > 135;
  }
  for ( i = (*(__int64 (__fastcall **)(__int64, __int64, struct IAppControl **))(*(_QWORD *)v31 + 24LL))(v31, 1LL, &v28);
        i >= 0;
        i = (*(__int64 (__fastcall **)(__int64, __int64, struct IAppControl **))(*(_QWORD *)v31 + 24LL))(v31, 1LL, &v28) )
  {
    v14 = 0;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v28 + 64LL))(v28) )
    {
      v4 = (struct DirectUI::Element *)this;
      v14 = 1;
    }
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v28 + 56LL))(v28) )
    {
      v29 = 0LL;
      if ( v14 )
      {
        DirectUI::DUIXmlParser::CreateElement(v32, L"cidhostedcontrol", 0LL, v4, 0LL, &v29);
        if ( !v29 )
          goto LABEL_38;
        v18 = StrToID(L"ControlHost");
        Descendent = DirectUI::Element::FindDescendent(v29, v18);
        if ( (int)CAppControlHost::SetAppControl(Descendent, v28) < 0 )
        {
          v21 = v29;
LABEL_37:
          DirectUI::Element::Destroy(v21, 1);
          goto LABEL_38;
        }
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v28 + 72LL))(v28) )
          DirectUI::Element::SetLayoutPos(v29, 0);
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v28 + 80LL))(v28) == 1 )
          DirectUI::Element::SetActive(Descendent, 0);
        DirectUI::Element::Add(v4, v29);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::GetImpl'::`2'::impl)
          && v11 )
        {
          Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v10, 1LL);
          CValuePtr::CValuePtr((CValuePtr *)&v26, Int);
          DirectUI::Element::SetValue(
            Descendent,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            v26);
          v17 = &v26;
          goto LABEL_35;
        }
      }
      else
      {
        if ( (int)CAppControlHost::Create(v4, 0LL, &v29) < 0 )
          goto LABEL_38;
        v22 = v29;
        if ( (int)CAppControlHost::SetAppControl(v29, v28) < 0 )
        {
          v21 = v22;
          goto LABEL_37;
        }
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v28 + 80LL))(v28) == 1 )
          DirectUI::Element::SetActive(v22, 0);
        DirectUI::Element::SetAbsorbsShortcut(v22, 1);
        DirectUI::Element::Add(v4, v22);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::GetImpl'::`2'::impl)
          && v11 )
        {
          v23 = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v10, 1LL);
          CValuePtr::CValuePtr((CValuePtr *)&v27, v23);
          DirectUI::Element::SetValue(
            v22,
            (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
            1,
            v27);
          v17 = &v27;
          goto LABEL_35;
        }
      }
    }
    else
    {
      v30 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v35[0],
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)this,
                  0LL,
                  &v30) >= 0 )
      {
        CCIDGroupControl::SetAppControl(v30, v28);
        CCIDGroupControl::SetLabelId((LPVOID *)v30, L"Label");
        v15 = StrToID(L"Group");
        v4 = DirectUI::Element::FindDescendent(v30, v15);
        DirectUI::Element::Add((DirectUI::Element *)this, v30);
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FileExplorer_CFD_ColumnAdjustmentFix>::GetImpl'::`2'::impl) )
        {
          if ( v11 )
          {
            v16 = (struct DirectUI::Value *)DirectUI::Value::CreateInt(v10, 1LL);
            CValuePtr::CValuePtr((CValuePtr *)&v25, v16);
            DirectUI::Element::SetValue(
              v4,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp,
              1,
              v25);
            v17 = &v25;
LABEL_35:
            CValuePtr::~CValuePtr(v17);
          }
        }
      }
    }
LABEL_38:
    (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v28 + 16LL))(v28);
  }
  DirectUI::DUIXmlParser::Destroy(v32);
LABEL_41:
  DirectUI::DUIXmlParser::Destroy(v35[0]);
LABEL_42:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
LABEL_43:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_44:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &CommonFileDialog_PopulateControls_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v35);
  DirectUI::Element::AddListener(
    (DirectUI::Element *)this,
    (struct DirectUI::IElementListener *)((unsigned __int64)(this + 25) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)ParserFromResource;
}
