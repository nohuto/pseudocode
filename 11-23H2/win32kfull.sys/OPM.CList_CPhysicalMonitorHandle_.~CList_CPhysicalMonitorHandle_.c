/*
 * XREFs of ??1?$CList@VCPhysicalMonitorHandle@@@OPM@@QEAA@XZ
 * Callers:
 *     ??1CMonitorAPI@@QEAA@XZ
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCPhysicalMonitorHandle@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall OPM::CList<CPhysicalMonitorHandle>::~CList<CPhysicalMonitorHandle>(__int64 a1)
{
  __int64 i; // rdi
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 12); i = (unsigned int)(i + 1) )
  {
    v4 = *(void (__fastcall ****)(_QWORD, __int64))(*(_QWORD *)a1 + 8 * i);
    if ( v4 )
    {
      (**v4)(v4, 1LL);
      *(_QWORD *)(*(_QWORD *)a1 + 8 * i) = 0LL;
    }
  }
  return OPM::OPMFreeMemory(*(_QWORD *)a1);
}
