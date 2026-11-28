/*
 * XREFs of ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x1804308F8
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180430AA0 (-s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z @ 0x18025D1E0 (-CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180260524 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::_OnOkClicked(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  DirectUI::Element *v2; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  bool Selected; // al
  DirectUI::Element *v8; // rbx
  unsigned int v9; // edi
  int v10; // r14d
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rax
  int v13; // ebx
  LSTATUS v14; // eax
  bool v15; // sf
  int pvData[4]; // [rsp+30h] [rbp-88h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-78h] BYREF

  v2 = (DirectUI::Element *)*((_QWORD *)this + 2);
  v5 = StrToID(L"single");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  Selected = DirectUI::Element::GetSelected(Descendent);
  v8 = (DirectUI::Element *)*((_QWORD *)this + 2);
  v9 = 0;
  v10 = Selected;
  v11 = StrToID(L"multi");
  v12 = DirectUI::Element::FindDescendent(v8, v11);
  v13 = DirectUI::Element::GetSelected(v12);
  if ( *((_DWORD *)this + 7) != v10 )
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Single, 4325);
  if ( *((_DWORD *)this + 8) != v13 )
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Multi, 4324);
  pvData[0] = v13 | (2 * v10);
  v14 = SHSetValueW(
          HKEY_LOCAL_MACHINE,
          L"System\\CurrentControlSet\\Control\\FileSystem",
          L"UdfsCloseSessionOnEject",
          4u,
          pvData,
          4u);
  v15 = v14 < 0;
  if ( v14 > 0 )
    v15 = 1;
  if ( v15 )
  {
    v9 = 1;
    CDBurn_GetPropertyApplyErrorTitle(*((_DWORD *)this + 6), cTitle);
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x3149, cTitle, 0x30u);
  }
  return v9;
}
