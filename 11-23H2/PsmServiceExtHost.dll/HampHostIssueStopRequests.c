/*
 * XREFs of ?HampHostIssueStopRequests@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_PEND_STATE@@KKP6AKPEAU_HAM_ACTIVITY@@PEAX@Z5PEAU_HAM_CLIENT_CONTEXT@@@Z
 * Callers:
 *     ?HampAppRequestLicensingActivityStops@@YAXPEAU_HAM_APPLICATION@@J@Z
 *     ?HampHostDebugQueueSuspend@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostRevokeQuiesceExtension@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@K@Z
 *     ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callees:
 *     ?HampActIsStartedOrReachedPendState@@YAKPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampActRequestStopEx@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_TERMINATE_REASON@@KPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetNextActivity@@YAPEAU_HAM_ACTIVITY@@PEAU1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

struct _HAM_ACTIVITY *__fastcall HampHostIssueStopRequests(
        __int64 a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned __int8 a5,
        unsigned int a6,
        char a7,
        unsigned int (__fastcall *a8)(__int64, _QWORD),
        __int64 a9,
        struct _HAM_CLIENT_CONTEXT *a10)
{
  char v11; // bp
  __int16 v13; // si
  struct _HAM_ACTIVITY *result; // rax
  __int64 i; // rbx
  int v16; // eax

  v11 = a3;
  if ( a3 == 5 )
  {
    v13 = *(_WORD *)(a1 + 664);
  }
  else
  {
    v13 = 6912;
  }
  result = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)a1);
  for ( i = (__int64)result; result; i = (__int64)result )
  {
    if ( (*(_BYTE *)(i + 552) & 8) == 0 && HampActIsStartedOrReachedPendState(i, a5) )
    {
      v16 = *(_DWORD *)(i + 112);
      if ( ((v16 & 0x2000) != 0 || (a7 & 2) == 0)
        && ((v16 & 0x400) != 0 || (a7 & 1) == 0)
        && ((a7 & 4) == 0 || (*(_BYTE *)(i + 116) & 0x40) != 0)
        && ((v16 & 0x800) != 0 || (a7 & 8) == 0)
        && (!a8 || a8(i, 0LL)) )
      {
        HampActRequestStopEx(i, a2, v11, a4, v13, a6, a10);
      }
    }
    result = HampHostGetNextActivity((struct _HAM_ACTIVITY *)i);
  }
  return result;
}
