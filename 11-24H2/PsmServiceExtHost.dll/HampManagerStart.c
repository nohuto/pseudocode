/*
 * XREFs of ?HampManagerStart@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callers:
 *     ?RmpStartAllModules@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ??0_ResourceSetInfo@ExecutionModel@@QEAA@XZ
 *     ?HampPdcStart@@YAJPEAU_HAM_PDC_CONTEXT@@@Z
 *     ?HampRmPopulateExternalResourceAccessData@@YAXPEAU_ResourceSetInfo@ExecutionModel@@PEAU_HAM_EXTERNAL_RESOURCE_MASK@@@Z
 *     ?HampSystemQueryPolicyInfo@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAU_ResourceSetInfo@ExecutionModel@@@Z
 *     __security_check_cookie
 */

NTSTATUS __fastcall HampManagerStart(struct _HOST_ACTIVITY_MANAGER *a1)
{
  NTSTATUS result; // eax
  __int64 i; // rdi
  _BYTE v4[384]; // [rsp+40h] [rbp-198h] BYREF

  ExecutionModel::_ResourceSetInfo::_ResourceSetInfo((ExecutionModel::_ResourceSetInfo *)v4);
  result = RtlSubscribeWnfStateChangeNotification(
             (PWNF_USER_SUBSCRIPTION *)a1 + 64,
             SystemStateChangedWnfName,
             0,
             (PWNF_USER_CALLBACK)HampManagerSystemStateChangedCallback,
             a1,
             0LL,
             0,
             0);
  if ( result >= 0 )
  {
    RtlSubscribeWnfStateChangeNotification(
      (PWNF_USER_SUBSCRIPTION *)a1 + 65,
      WNF_EDP_DPL_KEYS_STATE,
      0,
      (PWNF_USER_CALLBACK)HampManagerDplKeyStateChangedCallback,
      a1,
      0LL,
      0,
      0);
    result = HampPdcStart((struct _HOST_ACTIVITY_MANAGER *)((char *)a1 + 560));
    if ( result >= 0 )
    {
      for ( i = 0LL; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
      {
        result = RtlSubscribeWnfStateChangeNotification(
                   (PWNF_USER_SUBSCRIPTION *)a1 + i + 66,
                   (WNF_STATE_NAME)HamOplockWatchStateNames[i],
                   0,
                   (PWNF_USER_CALLBACK)HampOplockCallback,
                   a1,
                   0LL,
                   0,
                   0);
        if ( result < 0 )
        {
          return result;
        }
      }
      result = HampSystemQueryPolicyInfo(a1, L"UiPausing", (struct ExecutionModel::_ResourceSetInfo *)v4);
      if ( result >= 0 )
      {
        HampRmPopulateExternalResourceAccessData((struct ExecutionModel::_ResourceSetInfo *)v4, (ULONG *)a1 + 240);
        return 0;
      }
    }
  }
  return result;
}
