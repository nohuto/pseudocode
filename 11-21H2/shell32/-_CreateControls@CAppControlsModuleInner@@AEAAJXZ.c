/*
 * XREFs of ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18049C690
 * Callers:
 *     ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18049C624 (-SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHActivateContext @ 0x180059A74 (SHActivateContext.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DE7DC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18048D30C (-Create@CAppControlHost@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 *     ?SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z @ 0x18048D8FC (-SetAppControl@CAppControlHost@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z @ 0x18048D984 (-SetAppControl@CCIDGroupControl@@QEAAJPEAUIAppControl@@@Z.c)
 *     ?SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z @ 0x18048DB68 (-SetLabelId@CCIDGroupControl@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CAppControlsModuleInner::_CreateControls(IUnknown **this, __int64 a2, __int64 a3)
{
  struct DirectUI::Element *v4; // r14
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  int v10; // ebx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *Descendent; // rax
  CCIDGroupControl *v13; // rdx
  DirectUI::Element *v14; // rcx
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rbx
  DirectUI::Element *v17; // rcx
  DirectUI::Element *v18; // rbx
  struct IAppControl *v20; // [rsp+30h] [rbp-50h] BYREF
  struct DirectUI::Element *v21; // [rsp+38h] [rbp-48h] BYREF
  CCIDGroupControl *v22; // [rsp+40h] [rbp-40h] BYREF
  struct DirectUI::DUIXmlParser *v23; // [rsp+48h] [rbp-38h] BYREF
  struct DirectUI::DUIXmlParser *v24; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v27[2]; // [rsp+68h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &CommonFileDialog_PopulateControls_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  v4 = (struct DirectUI::Element *)this;
  v6 = IUnknown_QueryService(
         this[26],
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &ppvOut);
  if ( v6 < 0 )
    goto LABEL_36;
  v6 = (*(__int64 (__fastcall **)(void *, _QWORD *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, v27);
  if ( v6 < 0 )
    goto LABEL_35;
  v6 = DUI_CreateParserFromResource(g_hinst, 25, (enum DEVICE_SCALE_FACTOR)1, v8, 0LL, &v24);
  if ( v6 < 0 )
    goto LABEL_34;
  v6 = DUI_CreateParserFromResource(g_hinst, 26, (enum DEVICE_SCALE_FACTOR)1, v9, 0LL, &v23);
  if ( v6 < 0 )
    goto LABEL_33;
  while ( (*(int (__fastcall **)(_QWORD, __int64, struct IAppControl **, _QWORD))(*(_QWORD *)v27[0] + 24LL))(
            v27[0],
            1LL,
            &v20,
            0LL) >= 0 )
  {
    v10 = 0;
    if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 64LL))(v20) )
    {
      v4 = (struct DirectUI::Element *)this;
      v10 = 1;
    }
    if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 56LL))(v20) )
    {
      v22 = 0LL;
      if ( (int)DirectUI::DUIXmlParser::CreateElement(
                  v24,
                  L"cidvisualgroup",
                  0LL,
                  (struct DirectUI::Element *)this,
                  0LL,
                  &v22) < 0 )
        goto LABEL_31;
      CCIDGroupControl::SetAppControl(v22, v20);
      CCIDGroupControl::SetLabelId((LPVOID *)v22, L"Label");
      v11 = StrToID(L"Group");
      Descendent = DirectUI::Element::FindDescendent(v22, v11);
      v13 = v22;
      v14 = (DirectUI::Element *)this;
      v4 = Descendent;
      goto LABEL_28;
    }
    v21 = 0LL;
    if ( v10 )
    {
      DirectUI::DUIXmlParser::CreateElement(v23, L"cidhostedcontrol", 0LL, v4, 0LL, &v21);
      if ( !v21 )
        goto LABEL_31;
      v15 = StrToID(L"ControlHost");
      v16 = DirectUI::Element::FindDescendent(v21, v15);
      if ( (int)CAppControlHost::SetAppControl(v16, v20) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 72LL))(v20) )
          DirectUI::Element::SetLayoutPos(v21, 0);
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 80LL))(v20) == 1 )
          DirectUI::Element::SetActive(v16, 0);
        v13 = v21;
        goto LABEL_27;
      }
      v17 = v21;
    }
    else
    {
      if ( (int)CAppControlHost::Create(v4, 0LL, &v21) < 0 )
        goto LABEL_31;
      v18 = v21;
      if ( (int)CAppControlHost::SetAppControl(v21, v20) >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 80LL))(v20) == 1 )
          DirectUI::Element::SetActive(v18, 0);
        DirectUI::Element::SetAbsorbsShortcut(v18, 1);
        v13 = v18;
LABEL_27:
        v14 = v4;
LABEL_28:
        DirectUI::Element::Add(v14, v13);
        goto LABEL_31;
      }
      v17 = v18;
    }
    DirectUI::Element::Destroy(v17, 1);
LABEL_31:
    (*(void (__fastcall **)(struct IAppControl *))(*(_QWORD *)v20 + 16LL))(v20);
  }
  DirectUI::DUIXmlParser::Destroy(v23);
LABEL_33:
  DirectUI::DUIXmlParser::Destroy(v24);
LABEL_34:
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27[0] + 16LL))(v27[0]);
LABEL_35:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
LABEL_36:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &CommonFileDialog_PopulateControls_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  DirectUI::Element::AddListener(
    (DirectUI::Element *)this,
    (struct DirectUI::IElementListener *)((unsigned __int64)(this + 25) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  return (unsigned int)v6;
}
