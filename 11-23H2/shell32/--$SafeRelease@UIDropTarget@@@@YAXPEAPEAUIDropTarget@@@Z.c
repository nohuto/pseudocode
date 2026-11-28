/*
 * XREFs of ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z @ 0x1800BA4FC
 * Callers:
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180045190 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180076F30 (-QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800B95EC (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800DB43C (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ @ 0x1800E0FC4 (-ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x1803AED5C (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1803AF310 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x1803E8220 (--1CPFDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1804549F0 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180697F0C (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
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
