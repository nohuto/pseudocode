/*
 * XREFs of RtlNotifyFeatureToggleUsage
 * Callers:
 *     <none>
 * Callees:
 *     __ft_has_proxy
 *     __ft_record_impression
 *     RtlpFtQueryConfiguration
 *     RtlpFtSendUsageNotification
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlNotifyFeatureToggleUsage(
        PRTL_FEATURE_USAGE_REPORT FeatureUsageReport,
        RTL_FEATURE_ID FeatureId,
        ULONG Flags)
{
  __int64 v3; // rbx
  unsigned int v4; // edi
  __int64 v5; // r8
  int v6; // r8d
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v8[0] = 0LL;
  v3 = *(_QWORD *)&FeatureId;
  v4 = (unsigned int)FeatureUsageReport;
  v5 = Flags - 1;
  if ( !(_DWORD)v5 || (v5 = (unsigned int)(v5 - 1), !(_DWORD)v5) )
  {
    if ( (unsigned int)_ft_has_proxy((__int64)FeatureUsageReport, *(__int64 *)&FeatureId, v5, (__int64)v8) )
    {
      _ft_record_impression(0, v8[0], 0x20000);
    }
    _ft_record_impression(v4, v3, 0x20000);
    if ( (v3 & 0x100) == 0 )
    {
      return 0;
    }
    LOBYTE(FeatureId) = v3;
    LODWORD(FeatureUsageReport) = v4;
    goto LABEL_11;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
LABEL_11:
    RtlpFtSendUsageNotification((ULONG)FeatureUsageReport, FeatureId);
    return 0;
  }
  if ( v6 == 1 && (unsigned int)_ft_record_impression((unsigned int)FeatureUsageReport, *(__int64 *)&FeatureId, 0x40000) )
  {
    return ((unsigned int)RtlpFtQueryConfiguration(0x276989Cu, 0x800000000000000LL) >> 3) & 4;
  }
  return 0;
}
