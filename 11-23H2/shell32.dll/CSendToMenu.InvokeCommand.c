/*
 * XREFs of ?InvokeCommand@CSendToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ
 *     ?_GetItemData@CSendToMenu@@AEAAPEBUSENDTOITEM@@I@Z
 *     ?_InvokeDropOnShellItem@CSendToMenu@@AEAAJPEAUIShellItem@@PEAUHWND__@@W4EXPLORER_COMMAND_SQM_ID@@@Z
 *     ?GetExtensionAndLookupExplorerCommandWithTable@@YA?AW4EXPLORER_COMMAND_SQM_ID@@PEAUIShellItem2@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendToTarget@SendTo@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@W4EXPLORER_COMMAND_SQM_ID@@@Z
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSendToMenu::InvokeCommand(CSendToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  const struct SENDTOITEM *ItemData; // rbx
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  int ExtensionAndLookupExplorerCommandWithTable; // ebx
  int v9; // edx
  void *ppv[2]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"SendTo");
  v12[0] = (volatile signed __int32 *)&FileExplorerTelemetry::SendTo::`vftable';
  FileExplorerTelemetry::SendTo::StartActivity((FileExplorerTelemetry::SendTo *)v12);
  ItemData = CSendToMenu::_GetItemData((CSendToMenu *)((char *)this - 16), (UINT)a2->lpVerb);
  if ( ItemData )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    v6 = SHCreateItemFromIDList(*((LPCITEMIDLIST *)ItemData + 2), &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
    v5 = v6;
    if ( v6 >= 0 )
    {
      ExtensionAndLookupExplorerCommandWithTable = GetExtensionAndLookupExplorerCommandWithTable((__int64)ppv[0]);
      FileExplorerTelemetry::SendTo::SendToTarget(
        (__int64)v12,
        (__int64 *)ppv[0],
        ExtensionAndLookupExplorerCommandWithTable);
      v6 = CSendToMenu::_InvokeDropOnShellItem(
             (__int64)this - 16,
             (__int64 *)ppv[0],
             (EdpHelpers *)a2->hwnd,
             ExtensionAndLookupExplorerCommandWithTable);
      v5 = v6;
      if ( v6 >= 0 )
      {
        wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64 *)v12,
          v9);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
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
      v7,
      (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)(unsigned int)v6);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  }
  else
  {
    v5 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      593LL,
      (__int64)"shell\\shell32\\unicpp\\sendto.cpp",
      (const char *)0x80004005LL);
  }
LABEL_9:
  FileExplorerTelemetry::SendTo::~SendTo(v12);
  return v5;
}
