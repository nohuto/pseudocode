/*
 * XREFs of ?HampPdcAllocateState@@YAJPEAU_HAM_PDC_CONTEXT@@@Z
 * Callers:
 *     ?HampManagerAllocateState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@@Z
 * Callees:
 *     <none>
 */

int __fastcall HampPdcAllocateState(char *Context)
{
  int result; // eax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = 1LL;
  v3[2] = 0LL;
  v3[1] = &HampActPdcActivationCallback;
  result = Pdcv2ActivationClientRegister(100LL, (__int64)v3, (__int64)(Context + 24));
  if ( result >= 0 )
  {
    result = TpAllocWork((PTP_WORK *)Context + 9, HampPdcPlmWorker, Context, (PTP_CALLBACK_ENVIRON)(Context + 416));
    if ( result >= 0 )
    {
      result = TpAllocWork(
                 (PTP_WORK *)Context + 10,
                 HampPdcDamEnterWorker,
                 Context,
                 (PTP_CALLBACK_ENVIRON)(Context + 416));
      if ( result >= 0 )
      {
        result = TpAllocWork(
                   (PTP_WORK *)Context + 11,
                   HampPdcDamExitWorker,
                   Context,
                   (PTP_CALLBACK_ENVIRON)(Context + 416));
        if ( result >= 0 )
        {
          return 0;
        }
      }
    }
  }
  return result;
}
