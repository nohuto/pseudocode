/*
 * XREFs of IopAcquireReferencesFromIoAttributionHandle
 * Callers:
 *     IoGetIoRateControl
 *     IoNotifyQuotaState
 * Callees:
 *     ExAcquireRundownProtection_0
 *     IoDiskIoAttributionDereference
 *     IopFindDiskIoAttribution
 */

__int64 __fastcall IopAcquireReferencesFromIoAttributionHandle(unsigned __int64 a1, __int64 *a2, _QWORD *a3)
{
  _EX_RUNDOWN_REF *DiskIoAttribution; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdi

  DiskIoAttribution = (_EX_RUNDOWN_REF *)IopFindDiskIoAttribution(a1);
  v6 = 0;
  v7 = (__int64)DiskIoAttribution;
  if ( DiskIoAttribution )
  {
    if ( ExAcquireRundownProtection_0(DiskIoAttribution + 21) )
    {
      *a3 = *(_QWORD *)(v7 + 160);
      *a2 = v7;
    }
    else
    {
      v6 = -1073741431;
      IoDiskIoAttributionDereference(v7);
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v6;
}
