/*
 * XREFs of ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z
 * Callers:
 *     ??1CDelegateDropTarget@@MEAA@XZ
 *     ??1CPFDropTarget@@EEAA@XZ
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IDropTarget>(__int64 *a1)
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
