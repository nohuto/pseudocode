/*
 * XREFs of ?CreateDwmHandle@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAAPEAXXZ
 * Callers:
 *     ?EmitUpdateCommands@CCrossContainerHostReadOnlySharedSectionMarshaler@DirectComposition@@EEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     __security_check_cookie
 *     DCompositionIsVailContainer
 *     DirectComposition::TryOpenSharedSectionAndGetUserModeHandle
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     ReferenceDwmProcess
 */

HANDLE __fastcall DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler::CreateDwmHandle(
        DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler *this)
{
  HANDLE UserModeHandle; // rbx
  __int64 v3; // rcx
  _KPROCESS *v5; // rax
  __int64 v6; // rcx
  _KPROCESS *v7; // rdi
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  UserModeHandle = 0LL;
  if ( (unsigned int)DCompositionIsVailContainer() )
  {
    return 0LL;
  }
  GreLockDwmState(v3);
  v5 = (_KPROCESS *)ReferenceDwmProcess();
  v7 = v5;
  if ( v5 )
  {
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v5, &ApcState);
    UserModeHandle = DirectComposition::TryOpenSharedSectionAndGetUserModeHandle(
                       (unsigned int *)this + 18,
                       (unsigned int *)this + 22,
                       (PVOID *)this + 7);
    KeUnstackDetachProcess(&ApcState);
    ObfDereferenceObject(v7);
  }
  GreUnlockDwmState(v6);
  return UserModeHandle;
}
