/*
 * XREFs of DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_a27ee16dd2d74bc8613ac0553628de9a___
 * Callers:
 *     ?DispBrokerAsyncSessionSwitched@@YAJXZ
 *     xxxRemoteConnect
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DrvDxgkSendDisplayBrokerMessage
 *     DrvSampleDisplayState
 *     memset
 */

__int64 DispBroker::DispBrokerClient::AsyncMessageNoAlloc_1__lambda_a27ee16dd2d74bc8613ac0553628de9a___()
{
  __int64 result; // rax
  __int64 v1; // r8
  int v2; // eax
  int v3; // [rsp+28h] [rbp-80h]
  _DWORD v4[20]; // [rsp+40h] [rbp-68h] BYREF

  memset(v4, 0, 0x48uLL);
  v4[10] = 1;
  v4[11] = 1;
  result = DrvSampleDisplayState(&v4[12]);
  if ( (int)result >= 0 )
  {
    v4[0] = 4718624;
    LOWORD(v4[1]) = 0x8000;
    v4[16] = gbConnected;
    v2 = (int)qword_1C028E2C0;
    if ( qword_1C028E2C0 )
    {
      v2 = qword_1C028E2C0();
    }
    v4[17] = v2;
    return DrvDxgkSendDisplayBrokerMessage(0x10000LL, (__int64)v4, v1, 0LL, 0LL, v3, 0LL);
  }
  return result;
}
