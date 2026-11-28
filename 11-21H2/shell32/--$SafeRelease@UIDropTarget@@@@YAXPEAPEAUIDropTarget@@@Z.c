/*
 * XREFs of ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z @ 0x180053900
 * Callers:
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x1800310B8 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800539C0 (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18009E9D0 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800E398C (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800EB4A0 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x18033706C (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x180337650 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x180361F74 (--1CPFDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1803D4AC0 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x1805EB11C (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SafeRelease<IDropTarget>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
