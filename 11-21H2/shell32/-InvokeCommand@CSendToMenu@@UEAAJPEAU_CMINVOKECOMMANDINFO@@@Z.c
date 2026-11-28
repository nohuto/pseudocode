/*
 * XREFs of ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18053B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180068194 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0I.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802329CC (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x18053B118 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z @ 0x18053B2E4 (-GetExtensionAndLookupExplorerCommandWithTable@@YA-AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@.c)
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18053BA48 (-SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z.c)
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ @ 0x18053BD60 (-StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ.c)
 *     ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z @ 0x18053C7BC (-_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z.c)
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z @ 0x18053CBF4 (-_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSendToMenu::InvokeCommand(CSendToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  const struct SENDTOITEM *ItemData; // rbx
  unsigned int v5; // ebx
  HRESULT v6; // eax
  __int64 v7; // rdx
  __int64 ExtensionAndLookupExplorerCommandWithTable; // rbx
  int v9; // edx
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"SendTo");
  v12[0] = (volatile signed __int32 *)&FileExplorerTelemetry::SendTo::`vftable';
  FileExplorerTelemetry::SendTo::StartActivity((FileExplorerTelemetry::SendTo *)v12);
  ItemData = CSendToMenu::_GetItemData((CSendToMenu *)((char *)this - 16), (unsigned int)a2->lpVerb);
  if ( ItemData )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    v6 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)ItemData + 2), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
    v5 = v6;
    if ( v6 >= 0 )
    {
      ExtensionAndLookupExplorerCommandWithTable = (unsigned int)GetExtensionAndLookupExplorerCommandWithTable((__int64)ppv[0]);
      FileExplorerTelemetry::SendTo::SendToTarget(v12, ppv[0], ExtensionAndLookupExplorerCommandWithTable);
      v6 = CSendToMenu::_InvokeDropOnShellItem(
             (char *)this - 16,
             ppv[0],
             a2->hwnd,
             (unsigned int)ExtensionAndLookupExplorerCommandWithTable);
      v5 = v6;
      if ( v6 >= 0 )
      {
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v12,
          v9);
        v5 = 0;
        goto LABEL_9;
      }
      v7 = 600LL;
    }
    else
    {
      v7 = 596LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v6);
LABEL_9:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    goto LABEL_10;
  }
  v5 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x251,
    (int)"shell\\shell32\\unicpp\\sendto.cpp",
    (const char *)0x80004005LL);
LABEL_10:
  FileExplorerTelemetry::SendTo::~SendTo(v12);
  return v5;
}
