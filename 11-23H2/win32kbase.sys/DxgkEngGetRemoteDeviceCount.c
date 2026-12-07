/*
 * XREFs of DxgkEngGetRemoteDeviceCount
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*DxgkEngGetRemoteDeviceCount())(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028C598;
  if ( qword_1C028C598 )
  {
    return (__int64 (*)(void))qword_1C028C598();
  }
  return result;
}
