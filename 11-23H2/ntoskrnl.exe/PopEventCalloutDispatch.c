/*
 * XREFs of PopEventCalloutDispatch
 * Callers:
 *     NtPowerInformation
 *     PopDispatchCallout
 *     PopDispatchShutdownEvent
 *     PopPolicyTimeChange
 *     PopUserPresentSetWorker
 * Callees:
 *     __security_check_cookie
 *     PopInvokeWin32Callout
 */

struct _KTHREAD *__fastcall PopEventCalloutDispatch(int a1, __int64 a2)
{
  struct _KTHREAD *result; // rax
  int v3; // r8d
  unsigned int *v4; // r9
  int v5; // [rsp+20h] [rbp-28h] BYREF
  _DWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]

  result = 0LL;
  v6[0] = a1;
  v6[1] = 0;
  v7 = a2;
  if ( PsWin32CalloutsEstablished )
  {
    v3 = 1;
    if ( a1 == 1 )
    {
      v5 = 0;
      v4 = (unsigned int *)&v5;
    }
    else
    {
      v4 = 0LL;
      if ( a1 == 10 )
      {
        v3 = 0;
      }
      else
      {
        v3 = 2;
      }
    }
    PopInvokeWin32Callout(3, (__int64)v6, v3, v4);
    result = KeGetCurrentThread();
    if ( result->WaitBlock[3].SpareLong )
    {
      __fastfail(0x20u);
    }
  }
  return result;
}
