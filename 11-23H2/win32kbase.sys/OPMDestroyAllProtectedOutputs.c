/*
 * XREFs of OPMDestroyAllProtectedOutputs
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyAllHandlesFromAdapter@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAU_LUID@@PEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPMDestroyAllProtectedOutputs(__int64 a1)
{
  __int64 v1; // rdi
  _KMUTANT *v2; // rcx

  v1 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 3824LL);
  OPM::CMutex::Lock((void **)(v1 + 56));
  OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyAllHandlesFromAdapter(v1 + 24, 0LL, (void **)(v1 + 48));
  v2 = *(_KMUTANT **)(v1 + 56);
  if ( v2 )
  {
    KeReleaseMutex(v2, 0);
  }
}
