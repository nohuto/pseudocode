/*
 * XREFs of PopUmpoSendPowerRequestCreate
 * Callers:
 *     PopPowerRequestCreateCommon
 *     PopPowerRequestNotificationsBegin
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopPowerRequestGetDiagnosticBuffer
 *     PopUmpoSendPowerMessage
 */

void __fastcall PopUmpoSendPowerRequestCreate(int a1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 *Pool2; // rax
  unsigned __int64 *v4; // rbx
  unsigned __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (unsigned int)PopPowerRequestGetDiagnosticBuffer(a1, 0LL, &v5) == -1073741789 )
  {
    v2 = v5;
    Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_PAGED, v5 + 16, 'opmU');
    v4 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 15;
      *((_DWORD *)Pool2 + 2) = a1;
      if ( (int)PopPowerRequestGetDiagnosticBuffer(a1, Pool2 + 2, &v5) >= 0 )
      {
        PopUmpoSendPowerMessage(v4, v2 + 16);
      }
      ExFreePoolWithTag(v4, 'opmU');
    }
  }
}
