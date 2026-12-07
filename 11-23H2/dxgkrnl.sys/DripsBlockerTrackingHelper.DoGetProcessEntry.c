/*
 * XREFs of ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 * Callers:
 *     ?AddGPUTimeToProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEAU_EPROCESS@@0W4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?AddProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?AddWakeUpToProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 * Callees:
 *     ?AddNewProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEADW4_DXGKETW_PROFILER_TYPE@@PEAI3@Z
 *     ?AddNewReasonForProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEAD0W4_DXGKETW_PROFILER_TYPE@@PEAI3@Z
 *     ?GetProcessEntry@DripsBlockerTrackingHelper@@IEAA_N_KPEAD0W4_DXGKETW_PROFILER_TYPE@@PEAI3@Z
 *     ?PrepareDripsBlockerProcessName@DripsBlockerTrackingHelper@@QEAAJPEBDPEAU_EPROCESS@@PEADIPEA_K@Z
 *     ?ShouldIgnore@DripsBlockerTrackingHelper@@IEAA_NW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DripsBlockerTrackingHelper::DoGetProcessEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v9; // ebx
  DripsBlockerTrackingHelper *v10; // rcx
  _BYTE *v11; // r9
  const char *v12; // r10
  struct _EPROCESS *v13; // r11
  unsigned int v15[2]; // [rsp+20h] [rbp-88h]
  unsigned __int64 v16; // [rsp+40h] [rbp-68h] BYREF
  char v17[16]; // [rsp+48h] [rbp-60h] BYREF
  __int128 v18; // [rsp+58h] [rbp-50h]
  char v19; // [rsp+68h] [rbp-40h]

  v9 = 0;
  if ( DripsBlockerTrackingHelper::ShouldIgnore(a1, a5) )
  {
    *v11 = 1;
    return 0LL;
  }
  else
  {
    v16 = 0LL;
    v19 = 0;
    v15[0] = 33;
    *(_OWORD *)v17 = 0LL;
    v18 = 0LL;
    DripsBlockerTrackingHelper::PrepareDripsBlockerProcessName(v10, v12, v13, v17, *(size_t *)v15, &v16);
    if ( !DripsBlockerTrackingHelper::GetProcessEntry(a1, a2, v17, v16, a5, a6, a7) )
    {
      v9 = DripsBlockerTrackingHelper::AddNewReasonForProcessEntry(a1, a2, v17, v16, a5, a6, a7);
      if ( v9 == -1073741275 )
      {
        return (unsigned int)DripsBlockerTrackingHelper::AddNewProcessEntry(a1, a2, (__int64)v17, a5, a6, a7);
      }
    }
    return v9;
  }
}
