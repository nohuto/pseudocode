/*
 * XREFs of AllocateUserPhysicalPagesNuma @ 0x180182980
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     SetThreadGroupAffinity @ 0x1800F7320 (SetThreadGroupAffinity.c)
 *     GetThreadGroupAffinity @ 0x180104890 (GetThreadGroupAffinity.c)
 *     GetNumaNodeProcessorMaskEx @ 0x1801079E0 (GetNumaNodeProcessorMaskEx.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall AllocateUserPhysicalPagesNuma(
        HANDLE hProcess,
        PULONG_PTR NumberOfPages,
        PULONG_PTR PageArray,
        DWORD nndPreferred)
{
  int UserPhysicalPages; // ebx
  _GROUP_AFFINITY ProcessorMask; // [rsp+20h] [rbp-30h] BYREF
  _GROUP_AFFINITY GroupAffinity; // [rsp+30h] [rbp-20h] BYREF

  ProcessorMask = 0LL;
  GroupAffinity = 0LL;
  if ( nndPreferred != -1 )
  {
    if ( !GetNumaNodeProcessorMaskEx(nndPreferred, &ProcessorMask) )
      return 0;
    if ( GetThreadGroupAffinity((HANDLE)0xFFFFFFFFFFFFFFFELL, &GroupAffinity)
      && ProcessorMask.Group == GroupAffinity.Group )
    {
      ProcessorMask.Mask &= GroupAffinity.Mask;
    }
    if ( !SetThreadGroupAffinity((HANDLE)0xFFFFFFFFFFFFFFFELL, &ProcessorMask, &GroupAffinity) )
      return 0;
  }
  UserPhysicalPages = NtAllocateUserPhysicalPages(hProcess, NumberOfPages, PageArray);
  if ( nndPreferred != -1 )
    SetThreadGroupAffinity((HANDLE)0xFFFFFFFFFFFFFFFELL, &GroupAffinity, 0LL);
  if ( UserPhysicalPages < 0 )
  {
    BaseSetLastNTError(UserPhysicalPages);
    return 0;
  }
  return 1;
}
