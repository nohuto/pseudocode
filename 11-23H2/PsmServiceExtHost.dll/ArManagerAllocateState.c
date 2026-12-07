/*
 * XREFs of ?ArManagerAllocateState@@YAJPEAU_ACTIVITY_RESTARTER@@PEAU_TP_CALLBACK_ENVIRON_V3@@@Z
 * Callers:
 *     ?ArManagerCreate@@YAJPEAU_TP_CALLBACK_ENVIRON_V3@@PEAPEAU_ACTIVITY_RESTARTER@@@Z
 * Callees:
 *     <none>
 */

int __fastcall ArManagerAllocateState(PTP_WORK *Context, PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  int result; // eax

  result = HamConnectToServer((__int64)ArHamCallback, (__int64)(Context + 10));
  if ( result >= 0 )
  {
    result = TpAllocWork(Context + 8, ArCsStateChangeCallback, Context, CallbackEnviron);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
