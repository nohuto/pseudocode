/*
 * XREFs of TcpBwCleanupSndBwBlock @ 0x1C014E45C
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C006B000 (TcpUpdateTcbEstats.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpBwCleanupSndBwBlock(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx

  result = *(_QWORD *)(a1 + 936);
  v3 = *(void **)(*(_QWORD *)(result + 48) + 32LL);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0x57426354u);
    result = *(_QWORD *)(a1 + 936);
    *(_QWORD *)(*(_QWORD *)(result + 48) + 32LL) = 0LL;
  }
  return result;
}
