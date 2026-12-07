/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService
 * Callers:
 *     Feature_AccessRegistryLockAcquireCount__private_ReportDeviceUsage
 *     Feature_BamQosGrouping__private_ReportDeviceUsage
 *     Feature_DisableAutoUserShutdownTimeout__private_ReportDeviceUsage
 *     Feature_HgsPlusParkingSupportRequired__private_ReportDeviceUsage
 *     Feature_HgsPlusSupportRequired__private_ReportDeviceUsage
 *     Feature_IMDSLicensingIntegration__private_ReportDeviceUsage
 *     Feature_KernelSharedUserDataAslr__private_ReportDeviceUsage
 *     Feature_MultiCoreClasses__private_ReportDeviceUsage
 *     Feature_PerProcessorClockTick__private_ReportDeviceUsage
 *     Feature_PowerEventProcessorSystemIdle__private_ReportDeviceUsage
 *     Feature_SchedulerAggressiveForegroundBoost__private_ReportDeviceUsage
 *     Feature_SchedulerFavoredCoreRotation__private_ReportDeviceUsage
 *     Feature_SchedulerQosPreemption__private_ReportDeviceUsage
 *     Feature_SchedulerRemoveForegroundBoostDecay__private_ReportDeviceUsage
 *     Feature_Servicing_DisableWheaResumedFromHibernate_36438331__private_ReportDeviceUsage
 *     Feature_SoftParkingElections__private_ReportDeviceUsage
 *     Feature_XFG_User__private_ReportDeviceUsage
 *     wil_details_IsEnabledFallback
 * Callees:
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  char v4; // r10
  unsigned int v5; // ebx
  unsigned int v8; // r8d
  int v9; // r8d
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  v4 = a3;
  v5 = a2 & 1;
  switch ( a3 )
  {
    case 0:
      goto LABEL_13;
    case 1:
      v8 = 4 * !(a2 & 1);
      break;
    case 2:
      v8 = 4 * !(a2 & 1) + 1;
      break;
    case 3:
      v8 = 4 * !(a2 & 1) + 2;
      break;
    case 4:
      v8 = 4 * !(a2 & 1) + 3;
      break;
    case 5:
      v8 = 2 * !(a2 & 1) + 8;
      break;
    case 6:
      v8 = 2 * !(a2 & 1) + 9;
      break;
    default:
      if ( (unsigned __int8)a3 < 0x64u || (unsigned __int8)a3 >= 0x96u )
      {
LABEL_13:
        v8 = 255;
      }
      else
      {
        v9 = 100;
        if ( (a2 & 1) == 0 )
        {
          v9 = 150;
        }
        v8 = (unsigned __int8)(v4 - 100) + v9;
      }
      break;
  }
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     a2,
                                                                                                     v8,
                                                                                                     a4);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0LL, v5, &v11, 0LL, 0, a4);
    }
  }
  return result;
}
