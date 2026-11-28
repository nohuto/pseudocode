/*
 * XREFs of ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800E03E0
 * Callers:
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180012A28 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x180014414 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18003E038 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x180483740 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1804B8BF0 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x180537BE8 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1805ECBF8 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IDispatch>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
