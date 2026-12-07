/*
 * XREFs of PspAddProcessToWorkingSetChangeList
 * Callers:
 *     NtSetInformationJobObject
 *     PspSetJobLimitsProcessCallback
 * Callees:
 *     ExAllocatePool2
 *     MmEnforceWorkingSetLimit
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

char __fastcall PspAddProcessToWorkingSetChangeList(_KPROCESS *Object)
{
  __int64 Pool2; // rax
  unsigned __int64 v3; // rdi
  __int64 *v4; // rcx

  LODWORD(Pool2) = Object[1].DirectoryTableBase;
  if ( (Pool2 & 1) == 0 )
  {
    v3 = Object[1].Affinity.StaticBitmap[16];
    if ( (*(_DWORD *)(v3 + 1040) & 1) != 0 )
    {
      LOBYTE(Pool2) = ObReferenceObjectSafeWithTag(Object, 'bJsP');
      if ( (_BYTE)Pool2 )
      {
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'rCsP');
        if ( Pool2 )
        {
          *(_QWORD *)(Pool2 + 16) = Object;
          *(_QWORD *)(Pool2 + 32) = *(_QWORD *)(v3 + 992);
          *(_QWORD *)(Pool2 + 24) = *(_QWORD *)(v3 + 984);
          v4 = (__int64 *)qword_140D0C4C8;
          if ( *(__int64 **)qword_140D0C4C8 != &PspWorkingSetChangeHead )
          {
            __fastfail(3u);
          }
          *(_QWORD *)Pool2 = &PspWorkingSetChangeHead;
          *(_QWORD *)(Pool2 + 8) = v4;
          *v4 = Pool2;
          qword_140D0C4C8 = Pool2;
        }
        else
        {
          LOBYTE(Pool2) = ObfDereferenceObjectWithTag(Object, 'bJsP');
        }
      }
    }
    else
    {
      LOBYTE(Pool2) = MmEnforceWorkingSetLimit(Object, 2);
    }
  }
  return Pool2;
}
