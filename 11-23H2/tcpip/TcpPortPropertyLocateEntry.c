/*
 * XREFs of TcpPortPropertyLocateEntry @ 0x1C0059508
 * Callers:
 *     TcpPortPropertyGetAllParameters @ 0x1C0059484 (TcpPortPropertyGetAllParameters.c)
 *     TcpPortPropertyDeleteAllParameters @ 0x1C01434FC (TcpPortPropertyDeleteAllParameters.c)
 *     TcpPortPropertySetAllParameters @ 0x1C0143784 (TcpPortPropertySetAllParameters.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpPortPropertyLocateEntry(_WORD *a1, char a2)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v5; // r10
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // cx

  v2 = qword_1C0224280;
  v3 = 0LL;
  v5 = 0LL;
  while ( (__int64 *)v2 != &qword_1C0224280 )
  {
    v5 = v2;
    if ( a2 )
    {
      if ( *(_DWORD *)(v2 + 16) == *(_DWORD *)a1 )
        break;
    }
    else
    {
      v7 = __ROR2__(*(_WORD *)(v2 + 16), 8);
      v8 = __ROR2__(*a1, 8);
      if ( v7 <= v8 && v8 < (unsigned __int16)(*(_WORD *)(v2 + 18) + v7) )
        break;
    }
    v2 = *(_QWORD *)v2;
  }
  if ( (__int64 *)v2 != &qword_1C0224280 )
    return v5;
  return v3;
}
