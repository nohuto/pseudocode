/*
 * XREFs of ?OPMProcessTerminating@@YAXPEAX@Z
 * Callers:
 *     GdiProcessCallout
 * Callees:
 *     ?DestroyHandlesOwnedByProcess@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAXPEAXPEAVCMutex@2@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 */

void __fastcall OPMProcessTerminating(__int64 a1)
{
  __int64 v2; // rdi
  _KMUTANT *v3; // rcx

  v2 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(a1) + 24) + 3824LL);
  OPM::CMutex::Lock((void **)(v2 + 56));
  OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::DestroyHandlesOwnedByProcess(v2 + 24, a1, (void **)(v2 + 48));
  v3 = *(_KMUTANT **)(v2 + 56);
  if ( v3 )
  {
    KeReleaseMutex(v3, 0);
  }
}
