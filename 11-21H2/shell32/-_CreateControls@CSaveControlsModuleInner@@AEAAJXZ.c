/*
 * XREFs of ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18049E5AC
 * Callers:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18049E480 (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DE7DC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18048D8FC (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18048D984 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetControlId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18048DA20 (-SetControlId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18048DB68 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 *     ??$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z @ 0x18049E164 (--$element_cast@VCAppControlHost@@@@YAPEAVCAppControlHost@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z @ 0x18049E198 (--$element_cast@VCCIDGroupControl@@@@YAPEAVCCIDGroupControl@@PEAVElement@DirectUI@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSaveControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int v6; // ebx
  HWND *v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  CCIDGroupControl *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rax
  CAppControlHost *v17; // rbx
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  CCIDGroupControl *v20; // rdi
  int (__fastcall *v21)(void *, struct IAppControl **); // rbx
  unsigned __int16 v22; // ax
  struct DirectUI::Element *v23; // rax
  CAppControlHost *v24; // rbx
  struct IAppControl *v26; // [rsp+30h] [rbp-40h] BYREF
  struct DirectUI::Element *v27; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  struct DirectUI::DUIXmlParser *v29; // [rsp+48h] [rbp-28h] BYREF
  struct IAppControl *v30; // [rsp+50h] [rbp-20h] BYREF
  int v31; // [rsp+58h] [rbp-18h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-10h] BYREF

  v5 = 1;
  v6 = DUI_CreateParserFromResource(g_hinst, 26, (enum DEVICE_SCALE_FACTOR)1, a4, 0LL, &v29);
  if ( v6 >= 0 )
  {
    v27 = 0LL;
    DirectUI::DUIXmlParser::CreateElement(v29, L"CIDSaveControls", 0LL, (struct DirectUI::Element *)this, 0LL, &v27);
    v7 = 0LL;
    ulCookie = 0LL;
    SHActivateContext(&ulCookie);
    v6 = IUnknown_QueryService(
           this[25],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &v31) < 0 || (v31 & 0x2000) == 0 )
        v5 = 0;
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v26) >= 0 )
      {
        v8 = StrToID(L"FileNameControlHost");
        Descendent = DirectUI::Element::FindDescendent(v27, v8);
        v10 = (DirectUI::Element *)element_cast<CAppControlHost>((__int64)Descendent);
        v7 = (HWND *)v10;
        if ( v5 )
          DirectUI::Element::SetDirection(v10, 0);
        v11 = StrToID(L"SaveDialogFileName");
        v12 = DirectUI::Element::FindDescendent(v27, v11);
        v13 = (CCIDGroupControl *)element_cast<CCIDGroupControl>((__int64)v12);
        if ( (int)CAppControlHost::SetAppControl((CAppControlHost *)v7, v26) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v13, v26);
          CCIDGroupControl::SetLabelId((LPVOID *)v13, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v13, L"FileNameControlHost");
        }
        this[26] = (IUnknown *)v7;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      if ( (*(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 112LL))(ppvOut, &v26) >= 0 )
      {
        v14 = StrToID(L"FileTypeControlHost");
        v15 = DirectUI::Element::FindDescendent(v27, v14);
        v16 = (DirectUI::Element *)element_cast<CAppControlHost>((__int64)v15);
        v17 = v16;
        if ( v5 )
          DirectUI::Element::SetDirection(v16, 0);
        v18 = StrToID(L"SaveDialogFileType");
        v19 = DirectUI::Element::FindDescendent(v27, v18);
        v20 = (CCIDGroupControl *)element_cast<CCIDGroupControl>((__int64)v19);
        if ( (int)CAppControlHost::SetAppControl(v17, v26) >= 0 )
        {
          CCIDGroupControl::SetAppControl(v20, v26);
          CCIDGroupControl::SetLabelId((LPVOID *)v20, L"SaveDialogLabel");
          CCIDGroupControl::SetControlId((LPVOID *)v20, L"FileTypeControlHost");
        }
        this[27] = (IUnknown *)v17;
        (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      v30 = 0LL;
      v21 = *(int (__fastcall **)(void *, struct IAppControl **))(*(_QWORD *)ppvOut + 128LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      if ( v21(ppvOut, &v30) >= 0 )
      {
        v22 = StrToID(L"FileProtectionControlHost");
        v23 = DirectUI::Element::FindDescendent(v27, v22);
        v24 = (CAppControlHost *)element_cast<CAppControlHost>((__int64)v23);
        CAppControlHost::SetAppControl(v24, v30);
        this[28] = (IUnknown *)v24;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v30);
      v6 = DirectUI::Element::Add((DirectUI::Element *)this, v27);
      if ( v6 >= 0 )
        SetFocus(v7[26]);
    }
    if ( ulCookie )
      DeactivateActCtx(0, ulCookie);
    DirectUI::DUIXmlParser::Destroy(v29);
  }
  return (unsigned int)v6;
}
