/*
 * XREFs of TcpPortPoolQueryLocalAddressFunction @ 0x1C00835E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPoolQueryLocalAddressFunction(__int64 a1, char a2, _WORD *a3)
{
  __int64 result; // rax
  __int64 v4; // rdx

  if ( a2 == 3 )
  {
    *a3 = *(_WORD *)(a1 - 10);
    if ( (*(_DWORD *)(a1 - 612) & 0x20) != 0 )
      return 0LL;
    else
      return *(_QWORD *)(**(_QWORD **)(a1 - 704) + 16LL);
  }
  else
  {
    *a3 = *(_WORD *)(a1 - 8);
    result = 0LL;
    v4 = *(_QWORD *)(a1 - 24);
    if ( v4 )
      return *(_QWORD *)(v4 + 16);
  }
  return result;
}
