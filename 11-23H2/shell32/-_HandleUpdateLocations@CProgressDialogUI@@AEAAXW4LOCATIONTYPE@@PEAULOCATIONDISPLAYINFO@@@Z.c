/*
 * XREFs of ?_HandleUpdateLocations@CProgressDialogUI@@AEAAXW4LOCATIONTYPE@@PEAULOCATIONDISPLAYINFO@@@Z @ 0x1804D25C4
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x180033C8C (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z @ 0x1804CFFEC (--_GLOCATIONDISPLAYINFO@@QEAAPEAXI@Z.c)
 *     ?_ConstrainLocations@CProgressDialogUI@@AEAAXXZ @ 0x1804D2028 (-_ConstrainLocations@CProgressDialogUI@@AEAAXXZ.c)
 *     ?_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z @ 0x1804D225C (-_FormattedSetContentString@CProgressDialogUI@@AEAAXPEAVElement@DirectUI@@PEBGH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CProgressDialogUI::_HandleUpdateLocations(DirectUI::Element *a1, int a2, const unsigned __int16 **a3)
{
  char *v6; // rbx
  const wchar_t *v7; // rcx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *v9; // rax
  CProgressDialogUI *v10; // rcx
  const unsigned __int16 *v11; // rax
  BOOL v12; // edi
  char *v13; // rbp
  char *v14; // rbx
  const wchar_t *v15; // rcx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  CProgressDialogUI *v18; // rcx
  char *v19; // rbx
  const wchar_t *v20; // rcx
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  CProgressDialogUI *v23; // rcx
  const unsigned __int16 *v24; // rax
  BOOL v25; // ebx
  const wchar_t *v26; // rcx
  unsigned __int16 v27; // ax
  struct DirectUI::Element *v28; // rax
  CProgressDialogUI *v29; // rcx
  unsigned __int16 v30; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v32; // rdx
  DirectUI::Element *v33; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v34; // [rsp+28h] [rbp-40h] BYREF

  v33 = a1;
  v34 = 0;
  DirectUI::Element::StartDefer(a1, &v34);
  if ( a2 == 3 )
  {
    v30 = StrToID(L"XLocItemDisplay");
    Descendent = DirectUI::Element::FindDescendent(a1, v30);
    v32 = &pszStart;
    if ( *a3 )
      v32 = *a3;
    DirectUI::Element::SetContentString(Descendent, v32);
  }
  else
  {
    v6 = (char *)*a3;
    v7 = L"LocSourceDisplay";
    if ( a2 != 1 )
      v7 = L"LocDestDisplay";
    v8 = StrToID(v7);
    v9 = DirectUI::Element::FindDescendent(a1, v8);
    CProgressDialogUI::_FormattedSetContentString(v10, v9, v6, 0);
    v11 = a3[1];
    v12 = v11 != 0LL;
    v13 = (char *)&pszStart;
    v14 = (char *)&pszStart;
    if ( v11 )
      v14 = (char *)a3[1];
    v15 = L"LocSourcePath";
    if ( a2 != 1 )
      v15 = L"LocDestPath";
    v16 = StrToID(v15);
    v17 = DirectUI::Element::FindDescendent(a1, v16);
    CProgressDialogUI::_FormattedSetContentString(v18, v17, v14, v12);
    v19 = (char *)*a3;
    v20 = L"XLocSourceDisplay";
    if ( a2 != 1 )
      v20 = L"XLocDestDisplay";
    v21 = StrToID(v20);
    v22 = DirectUI::Element::FindDescendent(a1, v21);
    CProgressDialogUI::_FormattedSetContentString(v23, v22, v19, 0);
    v24 = a3[1];
    v25 = v24 != 0LL;
    if ( v24 )
      v13 = (char *)a3[1];
    v26 = L"XLocSourcePath";
    if ( a2 != 1 )
      v26 = L"XLocDestPath";
    v27 = StrToID(v26);
    v28 = DirectUI::Element::FindDescendent(a1, v27);
    CProgressDialogUI::_FormattedSetContentString(v29, v28, v13, v25);
  }
  CProgressDialogUI::_ConstrainLocations(a1);
  LOCATIONDISPLAYINFO::`scalar deleting destructor'((LOCATIONDISPLAYINFO *)a3);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v33);
}
