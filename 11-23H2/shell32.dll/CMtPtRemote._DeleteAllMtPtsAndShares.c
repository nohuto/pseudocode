/*
 * XREFs of ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ
 * Callers:
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z
 * Callees:
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_DestroyCallback
 */

__int64 CMtPtRemote::_DeleteAllMtPtsAndShares(void)
{
  _RTL_RUN_ONCE *v0; // rax
  unsigned int v1; // ebx
  __int64 v2; // rdi
  __int64 v3; // rbx
  struct _DPA *v4; // rcx
  __int64 v5; // rax

  v0 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v0 + 7);
  v1 = 0;
  v2 = Global_WindowsStorage_Untyped_MountPoint() + 264;
  do
  {
    SafeRelease<CMtPtRemote>((CMountPoint **)(v2 + 32LL * (int)v1++ + 8));
  }
  while ( v1 < 0x1A );
  v3 = Global_WindowsStorage_Untyped_MountPoint();
  v4 = *(struct _DPA **)(v3 + 232);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_ReleaseCB<CShare>, 0LL);
    *(_QWORD *)(v3 + 232) = 0LL;
  }
  v5 = Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  return 0LL;
}
