/*
 * XREFs of ?PrepareDripsBlockerProcessName@DripsBlockerTrackingHelper@@QEAAJPEBDPEAU_EPROCESS@@PEADIPEA_K@Z
 * Callers:
 *     ?DoGetProcessEntry@DripsBlockerTrackingHelper@@IEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@PEAI4PEA_N@Z
 *     ?DxgkCddPrepareDripsBlockerProcessName@@YAJPEAU_EPROCESS@@PEADI@Z
 *     ?EnableAccountingForProcess@DripsBlockerTrackingHelper@@QEAAX_KPEAU_EPROCESS@@_N@Z
 *     ?NotifyProcessFreeze@DripsBlockerTrackingHelper@@QEAAX_KPEAU_EPROCESS@@_N@Z
 *     ?RemoveProcessEntry@DripsBlockerTrackingHelper@@QEAAJ_KPEBDPEAU_EPROCESS@@W4_DXGKETW_PROFILER_TYPE@@@Z
 * Callees:
 *     ?RtlStringCbCatA@@YAJPEAD_KPEBD@Z
 *     ?RtlStringCbCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z
 *     RtlStringLengthWorkerA
 */

__int64 __fastcall DripsBlockerTrackingHelper::PrepareDripsBlockerProcessName(
        DripsBlockerTrackingHelper *this,
        const char *a2,
        struct _EPROCESS *a3,
        char *a4,
        size_t cchMax,
        unsigned __int64 *a6)
{
  const char *ProcessImageFileName; // rax
  size_t v9; // rsi
  int v10; // ebx
  unsigned __int64 *v11; // r10
  NTSTATUS v12; // eax
  size_t pcchLength; // [rsp+50h] [rbp+8h] BYREF
  char *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = 0LL;
  pcchLength = 0LL;
  if ( a3 )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)a3);
  }
  else
  {
    ProcessImageFileName = "ExternalActivation";
  }
  v9 = (unsigned int)cchMax;
  v10 = RtlStringCbCopyExA(a4, (unsigned int)cchMax, ProcessImageFileName, &v15, &pcchLength);
  if ( v10 >= 0 )
  {
    if ( !a2
      || (v10 = RtlStringCbCatA(a4, (unsigned int)v9, "-"), v10 >= 0)
      && (v10 = RtlStringCbCatA(a4, (unsigned int)v9, a2), v10 >= 0) )
    {
      v11 = a6;
      if ( a6 )
      {
        pcchLength = 0LL;
        if ( a4 && v9 <= 0x7FFFFFFF )
        {
          v12 = RtlStringLengthWorkerA(a4, v9, &pcchLength);
          v10 = v12;
          if ( v12 >= 0 )
          {
            *v11 = pcchLength;
            return (unsigned int)v10;
          }
        }
        else
        {
          v10 = -1073741811;
          v12 = STATUS_INVALID_PARAMETER;
        }
        *v11 = 0LL;
        WdLogSingleEntry1(3LL, v12);
      }
    }
  }
  return (unsigned int)v10;
}
