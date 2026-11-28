/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18012B6D8
 * Callers:
 *     ??0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ @ 0x180128E5C (--0LockScreenBackground3@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ @ 0x180129148 (--1LockScreenBackground3@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x18012ADE0 (-HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4ColorNotificati.c)
 *     ?HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4LockScreenNotification@23@@Z @ 0x18012AE20 (-HandleNotification@LockScreenBackground3@Personalization@SystemSettings@@UEAAXW4LockScreenNotif.c)
 *     ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012D220 (-get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001E9D8 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180129F9C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ALB@@@details@wil@@AEAA-.c)
 */

_UNKNOWN **__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // r8
  unsigned int v6; // edi
  signed __int32 v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+60h] [rbp+8h] BYREF
  char v10; // [rsp+64h] [rbp+Ch]
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = a4;
  LODWORD(v4) = *(_DWORD *)a1;
  v6 = a2;
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    v4 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ALB>::GetCachedFeatureEnabledState(a1, v8);
    v11 = v4;
  }
  v9 = 0;
  v10 = 3;
  return wil::details::ReportUsageToService(
           (__int64)a1 + 8,
           0x1B7D95Cu,
           ((unsigned int)v4 >> 10) & 1,
           ((unsigned int)v4 >> 11) & 1,
           (__int64)&v9,
           v6,
           3u);
}
