/*
 * XREFs of ?AddGPUTimeToProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEAU_EPROCESS@@0W4_DXGKETW_PROFILER_TYPE@@@Z
 * Callers:
 *     ?AddGPUTimeCoreDripsBlockerTracking@DXGGLOBAL@@QEAAX_KPEAU_EPROCESS@@0@Z
 * Callees:
 *     ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 */

__int64 __fastcall DripsBlockerTrackingHelper::AddGPUTimeToProcessEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 result; // rax
  unsigned int v8; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v9[4]; // [rsp+48h] [rbp-10h] BYREF

  v8 = 0;
  v9[0] = 0;
  result = DripsBlockerTrackingHelper::DoGetProcessEntry(a1, a2, 0LL, a3, a5, &v8, v9);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(4720LL * v8 + a1 + 48) += a4;
  }
  return result;
}
