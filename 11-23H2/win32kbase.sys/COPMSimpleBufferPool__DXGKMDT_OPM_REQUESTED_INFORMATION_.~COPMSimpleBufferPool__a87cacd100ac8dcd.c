/*
 * XREFs of ??1?$COPMSimpleBufferPool@U_DXGKMDT_OPM_REQUESTED_INFORMATION@@@@QEAA@XZ
 * Callers:
 *     ??1COPM@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::~COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>(
        PVOID *a1)
{
  _LOOKASIDE_LIST_EX *v2; // rcx

  v2 = (_LOOKASIDE_LIST_EX *)*a1;
  if ( v2 )
  {
    ExDeleteLookasideListEx(v2);
    if ( *a1 )
    {
      ExFreePoolWithTag(*a1, 'MPOG');
    }
    *a1 = 0LL;
  }
}
