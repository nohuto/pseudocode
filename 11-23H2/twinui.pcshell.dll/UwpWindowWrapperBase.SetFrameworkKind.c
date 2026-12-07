/*
 * XREFs of ?SetFrameworkKind@UwpWindowWrapperBase@@UEAAJW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FrameworkKindChanged@UwpWindowReadyState@@QEAAXW4AppModelFrameworkKind@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UwpWindowWrapperBase::SetFrameworkKind(__int64 a1, int a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**(_QWORD **)(a1 + 264) + 208LL))(*(_QWORD *)(a1 + 264), &SRWLock);
  *(_DWORD *)(a1 + 452) = a2;
  UwpWindowReadyState::FrameworkKindChanged((__int64 *)(a1 + 344), a2);
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}
