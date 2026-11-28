/*
 * XREFs of ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804F44BC
 * Callers:
 *     ?s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F6490 (-s_DialogProc@IndividualConflictsDialogHWNDElement@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18003083C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180030FA0 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18003B0E4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18036C82C (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18036C930 (--$element_cast@VScrollViewer@DirectUI@@@@YAPEAVScrollViewer@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1804F3594 (-_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ.c)
 *     ?_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1804F5A58 (-_SetCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ @ 0x1804F654C (-s_GetIsSkipModeRegistrySettingDefaultFalse@IndividualConflictsDialogHWNDElement@@CA_NXZ.c)
 *     ResourceStringCoAllocFormatMessage @ 0x1805DDAC4 (ResourceStringCoAllocFormatMessage.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnInitDialog(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // ebx
  unsigned int v3; // ebx
  unsigned int v4; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::HWNDElement *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  unsigned __int16 v19; // ax
  DirectUI::Element *v20; // r14
  unsigned int v21; // ebx
  unsigned __int16 v22; // r8
  DirectUI::Element *v23; // rbx
  unsigned __int16 v24; // ax
  DirectUI::Element *v25; // rdi
  DirectUI::Element *v26; // rdi
  struct DirectUI::Value *v27; // rbx
  const struct DirectUI::PropertyInfo *v28; // rax
  unsigned __int16 v29; // ax
  struct DirectUI::Element *v30; // rax
  bool IsSkipModeRegistrySettingDefaultFalse; // al
  BOOL v32; // edi
  HWND v33; // rcx
  int v35; // [rsp+28h] [rbp-29h]
  struct DirectUI::Element *v36; // [rsp+38h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-11h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-9h] BYREF
  DirectUI::Value *v39; // [rsp+50h] [rbp-1h] BYREF
  LPVOID v40; // [rsp+58h] [rbp+7h] BYREF
  LPVOID v41; // [rsp+60h] [rbp+Fh] BYREF
  _DWORD v42[3]; // [rsp+68h] [rbp+17h]
  __m128i si128; // [rsp+74h] [rbp+23h]
  int v44; // [rsp+84h] [rbp+33h]
  int v45; // [rsp+88h] [rbp+37h]

  v2 = DirectUI::HWNDElement::Initialize(this, *((HWND *)this + 37), 1, 0, 0LL, &v38);
  if ( v2 >= 0 )
  {
    v3 = *((_DWORD *)this + 160);
    pv = 0LL;
    v4 = v3 - *((_DWORD *)this + 166);
    *(_DWORD *)(*((_QWORD *)this + 60) + 84LL) = v4;
    CoTaskMemFree(pv);
    if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, (unsigned int)(v3 != 1) + 33204, &pv, v3) >= 0 )
      SetWindowTextW(*((HWND *)this + 37), (LPCWSTR)pv);
    v36 = 0LL;
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
    v2 = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"idTileHostConflicts", this, 0LL, 0LL, &v36);
    if ( v2 >= 0 )
    {
      v6 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)v36);
      *((_QWORD *)this + 36) = v6;
      DirectUI::HWNDElement::SetParentSizeControl(v6, 1);
      DirectUI::HWNDElement::SetScreenCenter(*((DirectUI::HWNDElement **)this + 36), 1);
      DirectUI::Element::SetAccessible(*((DirectUI::Element **)this + 36), 1);
      v7 = StrToID(L"eltGlobalSourceCheckbox");
      Descendent = DirectUI::Element::FindDescendent(this, v7);
      *((_QWORD *)this + 38) = element_cast<CheckboxElement>((__int64)Descendent);
      v9 = StrToID(L"eltGlobalDestinationCheckbox");
      v10 = DirectUI::Element::FindDescendent(this, v9);
      *((_QWORD *)this + 39) = element_cast<CheckboxElement>((__int64)v10);
      v11 = StrToID(L"eltScroll");
      v12 = DirectUI::Element::FindDescendent(this, v11);
      *((_QWORD *)this + 41) = element_cast<DirectUI::ScrollViewer>((__int64)v12);
      v13 = StrToID(L"eltTopSpacer");
      *((_QWORD *)this + 42) = DirectUI::Element::FindDescendent(this, v13);
      v14 = StrToID(L"eltBottomSpacer");
      *((_QWORD *)this + 46) = DirectUI::Element::FindDescendent(this, v14);
      v15 = StrToID(L"eltTileArea");
      *((_QWORD *)this + 44) = DirectUI::Element::FindDescendent(this, v15);
      v16 = StrToID(L"Continue");
      *((_QWORD *)this + 47) = DirectUI::Element::FindDescendent(this, v16);
      v17 = StrToID(L"eltSkipCheckbox");
      v18 = DirectUI::Element::FindDescendent(this, v17);
      *((_QWORD *)this + 48) = element_cast<CheckboxElement>((__int64)v18);
      v19 = StrToID(L"eltHeaderDetails");
      v20 = DirectUI::Element::FindDescendent(this, v19);
      v42[0] = -1;
      v42[1] = 33190;
      v42[2] = 33210;
      si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      v44 = 33211;
      v45 = 33210;
      v21 = v42[*((int *)this + 130)];
      v41 = 0LL;
      CoTaskMemFree(0LL);
      v2 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             v21,
             v22,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v35,
             (char *)&v41);
      if ( v2 >= 0 )
      {
        v2 = DirectUI::Element::SetContentString(v20, (const unsigned __int16 *)v41);
        if ( v2 >= 0 )
        {
          v40 = 0LL;
          CoTaskMemFree(0LL);
          v2 = ResourceStringCoAllocFormatMessage(g_hinst, 33198 - (unsigned int)(v4 != 1), &v40, v4);
          if ( v2 >= 0 )
          {
            v23 = (DirectUI::Element *)*((_QWORD *)this + 48);
            v24 = StrToID(L"eltSkipCheckboxLabel");
            v25 = DirectUI::Element::FindDescendent(v23, v24);
            v2 = DirectUI::Element::SetContentString(v25, (const unsigned __int16 *)v40);
            if ( v2 >= 0 )
            {
              if ( *((_DWORD *)this + 160) == *((_DWORD *)this + 166) )
                DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 48), 0);
              v39 = 0LL;
              if ( (*(__int64 (__fastcall **)(DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v25 + 24LL))(
                     v25,
                     &v39) )
              {
                v26 = (DirectUI::Element *)*((_QWORD *)this + 48);
                v27 = v39;
                v28 = DirectUI::Element::AccNameProp();
                DirectUI::Element::SetValue(v26, v28, 1, v27);
              }
              v2 = IndividualConflictsDialogHWNDElement::_InitializeLocationElements(this);
              CValuePtr::Release(&v39);
            }
          }
          CoTaskMemFree(v40);
        }
      }
      CoTaskMemFree(v41);
      if ( v2 >= 0 )
      {
        DirectUI::Element::SetVisible(*((DirectUI::Element **)this + 36), 1);
        v29 = StrToID(L"Cancel");
        v30 = DirectUI::Element::FindDescendent(this, v29);
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v30 + 168LL))(v30);
      }
    }
    DirectUI::Element::EndDefer(this, v38);
    CoTaskMemFree(pv);
    if ( v2 >= 0 )
    {
      IsSkipModeRegistrySettingDefaultFalse = IndividualConflictsDialogHWNDElement::s_GetIsSkipModeRegistrySettingDefaultFalse();
      v32 = IsSkipModeRegistrySettingDefaultFalse;
      DirectUI::Element::SetSelected(*((DirectUI::Element **)this + 48), IsSkipModeRegistrySettingDefaultFalse);
      *(_DWORD *)(*((_QWORD *)this + 60) + 80LL) = v32;
      v2 = IndividualConflictsDialogHWNDElement::_SetCurrentDataMode(this, v32);
    }
  }
  v33 = (HWND)*((_QWORD *)this + 37);
  if ( v2 < 0 )
    EndDialog(v33, 3LL);
  else
    ShowWindow(v33, 5);
  return 0LL;
}
