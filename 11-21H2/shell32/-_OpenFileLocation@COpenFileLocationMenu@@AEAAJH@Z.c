/*
 * XREFs of ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180391540
 * Callers:
 *     ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803909A0 (-InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18007BC80 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1803909FC (-NavigateAndSelectItem@@YAJPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z @ 0x180390EA0 (-_GetLocationItem@COpenFileLocationMenu@@AEAAJ_NPEAPEAUIShellItem2@@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenFileLocationMenu::_OpenFileLocation(COpenFileLocationMenu *this, int a2)
{
  int LocationItem; // ebx
  __int64 v5; // r8
  void *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  void *v10; // rcx
  void *v11; // rcx
  int v13; // [rsp+30h] [rbp-40h]
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  char v15; // [rsp+50h] [rbp-20h]
  LPVOID pv; // [rsp+58h] [rbp-18h]
  IUnknown *punk; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  punk = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  LocationItem = COpenFileLocationMenu::_GetLocationItem(this, 1, (struct IShellItem2 **)&punk, 0LL);
  if ( LocationItem < 0 )
    goto LABEL_17;
  v13 = 1;
  _Fire_CommandHandlerInvokeTelemetry(14384, 0, v5, 2, (__int64)punk, *((_QWORD *)this + 1), v13);
  if ( a2 && (int)NavigateAndSelectItem(*((IUnknown **)this + 1), punk) >= 0 )
  {
LABEL_16:
    LocationItem = 0;
    goto LABEL_17;
  }
  pv = 0LL;
  ppidl = 0LL;
  v15 = 1;
  LocationItem = SHGetIDListFromObject(punk, &ppidl);
  if ( v15 )
  {
    v6 = pv;
    pv = ppidl;
    if ( v6 )
      CoTaskMemFree(v6);
  }
  if ( LocationItem < 0 )
  {
    v7 = (unsigned int)LocationItem;
    v8 = 315LL;
    goto LABEL_11;
  }
  v9 = STORAGE_SHOpenFolderAndSelectItems((LPCITEMIDLIST)pv, 0, 0LL, 0);
  LocationItem = v9;
  if ( v9 >= 0 )
  {
    v11 = pv;
    pv = 0LL;
    if ( v11 )
      CoTaskMemFree(v11);
    goto LABEL_16;
  }
  v7 = (unsigned int)v9;
  v8 = 316LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\shell32\\opencontainingmenu.cpp",
    (const char *)v7);
  v10 = pv;
  pv = 0LL;
  if ( v10 )
    CoTaskMemFree(v10);
LABEL_17:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
  return (unsigned int)LocationItem;
}
