/*
 * XREFs of IopQueryDeviceState
 * Callers:
 *     IopMarkDeviceToBeReset
 *     PiProcessQueryDeviceState
 * Callees:
 *     IopSynchronousCall
 *     memset
 */

__int64 __fastcall IopQueryDeviceState(_QWORD *a1, _DWORD *a2)
{
  __int64 result; // rax
  _WORD v5[44]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v6; // [rsp+A0h] [rbp+18h] BYREF

  v6 = 0LL;
  memset(v5, 0, 0x48uLL);
  v5[0] = 5147;
  result = IopSynchronousCall(a1, (__int64)v5, STATUS_NOT_SUPPORTED, 0LL, &v6);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      *a2 = v6;
    }
  }
  return result;
}
