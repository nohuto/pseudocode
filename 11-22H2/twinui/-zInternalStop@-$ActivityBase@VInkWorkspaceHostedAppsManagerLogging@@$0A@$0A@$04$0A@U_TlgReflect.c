/*
 * XREFs of ?zInternalStop@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802E1B2C
 * Callers:
 *     ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802DFF2C (-Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802E0184 (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?StopActivity@IsScreenLocked@NotesManagerTelemetry@@MEAAXXZ @ 0x1802E03E0 (-StopActivity@IsScreenLocked@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@RegisterCallback@NotesManagerTelemetry@@MEAAXXZ @ 0x1802E0860 (-StopActivity@RegisterCallback@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UnRegisterCallback@NotesManagerTelemetry@@MEAAXXZ @ 0x1802E0AA0 (-StopActivity@UnRegisterCallback@NotesManagerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ @ 0x1802F0500 (-StopActivity@GetThumbnailForInkWorkspaceActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXX.c)
 *     ?StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ @ 0x1802F0740 (-StopActivity@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1802DF2C4 (-LockExclusive@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 */

void __fastcall wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
