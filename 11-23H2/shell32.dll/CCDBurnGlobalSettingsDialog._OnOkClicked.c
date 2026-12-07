/*
 * XREFs of ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ?CDBurn_GetPropertyApplyErrorTitle@@YAXHPEAGI@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::_OnOkClicked(CCDBurnGlobalSettingsDialog *this, HWND a2)
{
  __int64 v2; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  char Selected; // al
  __int64 v8; // rbx
  unsigned int v9; // edi
  int v10; // r14d
  unsigned __int16 v11; // ax
  __int64 v12; // rax
  int v13; // ebx
  LSTATUS v14; // eax
  bool v15; // sf
  int pvData[4]; // [rsp+30h] [rbp-88h] BYREF
  WCHAR cTitle[40]; // [rsp+40h] [rbp-78h] BYREF

  v2 = *((_QWORD *)this + 2);
  v5 = StrToID((__int64)L"single");
  Descendent = DirectUI::Element::FindDescendent(v2, v5);
  Selected = DirectUI::Element::GetSelected(Descendent);
  v8 = *((_QWORD *)this + 2);
  v9 = 0;
  v10 = Selected != 0;
  v11 = StrToID((__int64)L"multi");
  v12 = DirectUI::Element::FindDescendent(v8, v11);
  v13 = (unsigned __int8)DirectUI::Element::GetSelected(v12) != 0;
  if ( *((_DWORD *)this + 7) != v10 )
  {
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Single, 4325);
  }
  if ( *((_DWORD *)this + 8) != v13 )
  {
    SHTraceSQMCount(&CDBurn_SQM_SessionOpenOnEject_Multi, 4324);
  }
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
  {
    v15 = 1;
  }
  if ( v15 )
  {
    v9 = 1;
    CDBurn_GetPropertyApplyErrorTitle(*((_DWORD *)this + 6), cTitle);
    ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x3149, cTitle, 0x30u);
  }
  return v9;
}
