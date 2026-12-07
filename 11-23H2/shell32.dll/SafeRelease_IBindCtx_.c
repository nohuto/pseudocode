/*
 * XREFs of ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 * Callers:
 *     ??1CBSCLocalCopyHelper@@AEAA@XZ
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z
 *     ?BindCtx_AddSkipBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAU1@@Z
 *     ?BindCtx_RegisterObjectParams@@YAJPEAUIBindCtx@@PEBUBINDCTX_PARAM@@IPEAPEAU1@@Z
 *     ?CreateParsingBindCtx@CShellExecute@@AEAA?AV?$ComPtr@UIBindCtx@@@WRL@Microsoft@@H@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ
 *     ?Invoke@CTravelEntry@@UEAAJPEAUIUnknown@@@Z
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z
 *     ?s_DoInvokeVerb@@YAKPEAX@Z
 *     BindCtx_RegisterObjectParam
 *     BindCtx_RegisterObjectParam_0
 *     BindCtx_RegisterObjectParam_1
 *     BindCtx_RegisterObjectParam_2
 *     BindCtx_RegisterObjectParam_3
 *     BindCtx_RegisterObjectParam_4
 *     BindCtx_RegisterObjectParam_5
 *     BindCtx_RegisterObjectParam_6
 *     BindCtx_RegisterObjectParam_7
 *     BindCtx_RegisterObjectParam_8
 *     BindCtx_SetMode
 *     BindCtx_SetMode_0
 *     BindCtx_SetMode_1
 *     BindCtx_SetMode_2
 *     BindCtx_SetMode_3
 *     BindCtx_SetMode_4
 *     BindCtx_SetMode_5
 *     BindCtx_SetMode_6
 *     BindCtx_SetMode_7
 *     BindCtx_SetMode_8
 *     BindCtx_SetMode_9
 *     SHCreateItemFromParsingName
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IBindCtx>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
