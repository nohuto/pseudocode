/*
 * XREFs of KeVerifyGroupAffinity
 * Callers:
 *     ExpProfileCreate
 *     IopConnectInterrupt
 *     IopConnectInterruptFullySpecified
 *     KeSetUserGroupAffinityThread
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PspBuildCreateProcessContext
 *     sub_1403E8970
 * Callees:
 *     <none>
 */

bool __fastcall KeVerifyGroupAffinity(__int64 a1, char a2)
{
  __int64 v2; // rax

  v2 = *(unsigned __int16 *)(a1 + 8);
  return (unsigned __int16)v2 < (unsigned __int16)KiActiveGroups
      && (a2 || *(_QWORD *)a1)
      && (qword_140D1EFF8[v2] & *(_QWORD *)a1) == *(_QWORD *)a1
      && !(*(_WORD *)(a1 + 10) | (unsigned __int16)(*(_WORD *)(a1 + 12) | *(_WORD *)(a1 + 14)));
}
