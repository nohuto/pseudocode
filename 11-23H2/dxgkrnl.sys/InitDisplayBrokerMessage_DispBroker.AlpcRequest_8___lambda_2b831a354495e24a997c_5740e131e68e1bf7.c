/*
 * XREFs of InitDisplayBrokerMessage_DispBroker::AlpcRequest_8___lambda_2b831a354495e24a997c7e563732c286__&DxgkSampleDisplayState_
 * Callers:
 *     DxgkIddHandleSetDisplayConfig2
 * Callees:
 *     _lambda_2b831a354495e24a997c7e563732c286_::operator()
 *     DxgkSampleDisplayState
 *     memset
 */

__int64 __fastcall InitDisplayBrokerMessage_DispBroker::AlpcRequest_8___lambda_2b831a354495e24a997c7e563732c286___DxgkSampleDisplayState_(
        _WORD *a1,
        unsigned int ***a2,
        __int16 a3)
{
  __int64 v6; // rdx
  __int64 result; // rax
  __int16 v8; // di

  memset(a1, 0, 0x50uLL);
  *((_DWORD *)a1 + 10) = 8;
  *((_DWORD *)a1 + 11) = 1;
  result = DxgkSampleDisplayState((__int64)(a1 + 24), v6);
  if ( (int)result >= 0 )
  {
    v8 = a3 + 80;
    a1[1] = v8;
    a1[2] = 0x8000;
    *a1 = v8 - 40;
    return lambda_2b831a354495e24a997c7e563732c286_::operator()(a2, (__int64)a1);
  }
  return result;
}
