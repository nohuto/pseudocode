/*
 * XREFs of PopAdaptiveWnfCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExQueryWnfStateData
 *     PopAcquireAdaptiveLock
 *     PopAdaptiveConsoleSessionOverrideClear
 *     PopDiagTraceAdaptiveOverrideTriggered
 *     PopReleaseAdaptiveLock
 */

__int64 __fastcall PopAdaptiveWnfCallback(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  v2 = *a2 == WNF_HPM_GLOBAL_HUMAN_PRESENCE_STATE;
  v8 = 0LL;
  if ( v2 )
  {
    v6 = 16;
    result = ExQueryWnfStateData(a1, &v7, &v8, &v6);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v6 < 0x10 )
    {
      return 3221225485LL;
    }
    if ( !PopConsoleSession || !DWORD2(v8) || SDWORD2(v8) >= 3 )
    {
      return 0LL;
    }
    PopAcquireAdaptiveLock(0);
    if ( DWORD2(v8) == 2 )
    {
      v4 = (unsigned int)PopAdaptiveSensorInattentiveDisplayTimeout;
      if ( __PAIR64__(PopAdaptiveSensorInattentiveDimTimeout, PopAdaptiveSensorInattentiveDisplayTimeout) != __PAIR64__(PopAdaptiveSensorInattentiveDisplayTimeout, 0) )
      {
        v5 = (unsigned int)PopAdaptiveSensorInattentiveDimTimeout;
LABEL_14:
        qword_140C39DE8 = v8;
        byte_140C39DE0[0] = 1;
        dword_140C39DF0 = v4;
        dword_140C39DF4 = v5;
        PopDiagTraceAdaptiveOverrideTriggered(v8, 0LL, v4, v5);
LABEL_16:
        PopReleaseAdaptiveLock();
        return 0LL;
      }
    }
    else if ( DWORD2(v8) == 1 )
    {
      v4 = (unsigned int)PopAdaptiveSensorAwayDisplayTimeout;
      if ( __PAIR64__(PopAdaptiveSensorAwayDimTimeout, PopAdaptiveSensorAwayDisplayTimeout) != __PAIR64__(
                                                                                                 PopAdaptiveSensorAwayDisplayTimeout,
                                                                                                 0) )
      {
        v5 = (unsigned int)PopAdaptiveSensorAwayDimTimeout;
        goto LABEL_14;
      }
    }
    PopAdaptiveConsoleSessionOverrideClear(0, 2);
    goto LABEL_16;
  }
  return 3221225659LL;
}
