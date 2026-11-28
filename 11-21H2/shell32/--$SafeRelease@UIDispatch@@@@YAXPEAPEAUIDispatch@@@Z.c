/*
 * XREFs of ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x1800C2308
 * Callers:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18004F988 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x1800BE13C (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x1800C2110 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1803FE290 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x180432004 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x1804A46FC (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x18054B9E8 (--1CShellFolderViewOC@@IEAA@XZ.c)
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
