/*
 * XREFs of WfpAlepPolicySilentModeCalloutClassify @ 0x1C0162E80
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateAnalysisDropAudit @ 0x1C0150E88 (IndicateAnalysisDropAudit.c)
 *     WPP_SF_HID @ 0x1C0162C24 (WPP_SF_HID.c)
 */

__int64 __fastcall WfpAlepPolicySilentModeCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v7; // edi
  __int64 v9; // rax
  int v10; // ecx
  int v12; // [rsp+28h] [rbp-10h]

  v7 = 0;
  if ( (a7[6] & 1) == 0 )
    return v7;
  if ( !*(_QWORD *)(a2 + 560) )
  {
    v9 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAlepPolicySilentModeCalloutClassify", -1073741811);
    v7 = v9;
    if ( v9 )
    {
      a7[6] &= ~1u;
      *a7 = 4097;
    }
    return v7;
  }
  IndicateAnalysisDropAudit((unsigned __int16)*a1, (__int64)a1, a2, a4);
  if ( (*(_BYTE *)(a5 + 26) & 0x10) == 0 )
  {
    v10 = 4097;
    *a7 = 4097;
LABEL_9:
    a7[6] &= ~1u;
    goto LABEL_10;
  }
  v10 = 4098;
  *a7 = 4098;
  if ( (*(_BYTE *)(a5 + 26) & 1) != 0 )
    goto LABEL_9;
LABEL_10:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v12 = v10;
    WPP_SF_HID(*((_QWORD *)WPP_GLOBAL_Control + 3), (__int64)WPP_GLOBAL_Control, a5, *a1, *(_QWORD *)a5, v12);
  }
  return v7;
}
