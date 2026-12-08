/*
 * XREFs of RtlpQueryCriticalSectionOwnerInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     RtlQueryCriticalSectionOwner
 */

__int64 __fastcall RtlpQueryCriticalSectionOwnerInformation(PRTL_DEBUG_INFORMATION a1, __int16 a2)
{
  unsigned int v2; // ebx
  HANDLE CriticalSectionHandle; // rcx

  v2 = 0;
  a1->CriticalSectionOwnerThread = 0LL;
  CriticalSectionHandle = a1->CriticalSectionHandle;
  if ( CriticalSectionHandle )
  {
    a1->CriticalSectionOwnerThread = RtlQueryCriticalSectionOwner(CriticalSectionHandle, (a2 & 0x800) != 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
