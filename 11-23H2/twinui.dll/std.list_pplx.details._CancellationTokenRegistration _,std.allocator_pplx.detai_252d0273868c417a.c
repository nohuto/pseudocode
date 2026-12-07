/*
 * XREFs of ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ
 *     ??1?$unordered_set@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@V?$allocator@PEAUHWND__@@@3@@std@@QEAA@XZ
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ
 *     ??1CGlobalRudeWindowManager@@UEAA@XZ
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

_QWORD **__fastcall std::list<pplx::details::_CancellationTokenRegistration *>::clear(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD **result; // rax
  _QWORD *v5; // rbx

  v1 = *(_QWORD **)a1;
  v3 = **(_QWORD ***)a1;
  *v1 = v1;
  result = *(_QWORD ***)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(_QWORD **)a1 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      result = (_QWORD **)operator delete((__int64)v3);
      v3 = v5;
    }
    while ( v5 != *(_QWORD **)a1 );
  }
  return result;
}
