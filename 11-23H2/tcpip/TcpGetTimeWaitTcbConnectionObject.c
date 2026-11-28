/*
 * XREFs of TcpGetTimeWaitTcbConnectionObject @ 0x1C014345C
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpGetTimeWaitTcbConnectionObject(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  _OWORD *v4; // rax
  __int64 v5; // rax

  if ( (unsigned int)(a2 - 3) < 2 )
  {
    if ( *(_DWORD *)(a3 + 40) >= 0x20u )
    {
      v4 = *(_OWORD **)(a3 + 32);
      *(_DWORD *)(a3 + 40) = 32;
      *v4 = 0LL;
      v4[1] = 0LL;
    }
    if ( *(_DWORD *)(a3 + 24) >= 0x14u )
    {
      v5 = *(_QWORD *)(a3 + 16);
      *(_DWORD *)(a3 + 24) = 20;
      *(_DWORD *)(v5 + 8) = 0;
      *(_DWORD *)v5 = 11;
      *(_BYTE *)(v5 + 4) = 1;
      *(_DWORD *)(v5 + 12) = 6;
    }
    return 0LL;
  }
  else
  {
    *(_DWORD *)(a3 + 24) = 0;
    result = 3221225659LL;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 8) = 0;
  }
  return result;
}
