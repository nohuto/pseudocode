/*
 * XREFs of ?HampPdcStart@@YAJPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampManagerStart@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     ?HampSlsStart@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@@Z
 *     ?HampSystemNotificationClientRegister@@YAJW4PDCCLIENTID@@PEAU_PDC_NOTIFICATIONCLIENT_REGISTRATION@@PEAXPEAPEAX@Z
 */

__int64 __fastcall HampPdcStart(struct _HAM_PDC_CONTEXT *a1)
{
  __int64 result; // rax
  _QWORD v3[4]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v4[4]; // [rsp+40h] [rbp-20h] BYREF

  HampSlsStart((struct _HAM_PDC_CONTEXT *)((char *)a1 + 32));
  v3[0] = 1LL;
  v3[2] = 0LL;
  v3[3] = HampPdcPlmControlCallback;
  v3[1] = HampPdcPlmPhaseNotificationCallback;
  result = HampSystemNotificationClientRegister(1LL, (__int64)v3, (__int64)a1, (__int64 *)a1 + 1);
  if ( (int)result >= 0 )
  {
    v4[0] = 1LL;
    v4[3] = HampPdcDamControlCallback;
    v4[2] = 0LL;
    v4[1] = HampPdcDamPhaseNotificationCallback;
    result = HampSystemNotificationClientRegister(100LL, (__int64)v4, (__int64)a1, (__int64 *)a1 + 2);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
