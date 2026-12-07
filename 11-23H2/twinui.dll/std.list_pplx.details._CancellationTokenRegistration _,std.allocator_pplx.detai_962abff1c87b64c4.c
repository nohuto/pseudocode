/*
 * XREFs of ?swap@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEAV12@@Z
 * Callers:
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::swap(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // r8

  if ( a1 != a2 )
  {
    v2 = *a1;
    *a1 = *a2;
    *a2 = v2;
    result = a2[1];
    v4 = a1[1];
    a1[1] = result;
    a2[1] = v4;
  }
  return result;
}
