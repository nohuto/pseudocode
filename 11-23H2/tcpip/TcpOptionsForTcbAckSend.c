/*
 * XREFs of TcpOptionsForTcbAckSend @ 0x1C002D400
 * Callers:
 *     TcpTcbHeaderSend @ 0x1C0039750 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C002D5FC (TcpTcbSetReassembly.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C002DDE8 (TcpConvertPerformanceCounterToMicroseconds.c)
 */

_UNKNOWN **__fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rsi
  __int64 v6; // r12
  KSPIN_LOCK v9; // rbx
  KSPIN_LOCK *v10; // rbp
  unsigned __int64 v11; // rcx
  unsigned int v12; // ecx
  __int64 v13; // rdx
  unsigned __int8 v14; // bl
  void *i; // rdx
  __int64 v16; // r8
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a2 + 20;
  v6 = (unsigned __int8)a3;
  if ( (*(_BYTE *)(a1 + 801) & 4) != 0 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v9 = MEMORY[0xFFFFF78000000008];
      v10 = &TimerTable[51 * (unsigned int)a4];
      if ( MEMORY[0xFFFFF78000000008] != v10[3] )
      {
        v10[2] = TcpConvertPerformanceCounterToMicroseconds(
                   &TimerTable[51 * (unsigned int)a4],
                   MEMORY[0xFFFFF78000000008]);
        v10[3] = v9;
      }
      v11 = v10[2];
    }
    else
    {
      v11 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v12 = *(_DWORD *)(a1 + 744) + v11 / 0x3E8;
    *(_DWORD *)v5 = 168296705;
    if ( (int)(v12 - *(_DWORD *)(a1 + 748)) < 0 )
      v12 = *(_DWORD *)(a1 + 748);
    else
      *(_DWORD *)(a1 + 748) = v12;
    *(_DWORD *)(v5 + 4) = _byteswap_ulong(v12);
    result = (_UNKNOWN **)_byteswap_ulong(*(_DWORD *)(a1 + 736));
    *(_DWORD *)(v5 + 8) = (_DWORD)result;
    v5 += 12LL;
  }
  if ( (*(_BYTE *)(a1 + 801) & 1) != 0 )
  {
    result = (_UNKNOWN **)*(unsigned int *)(a1 + 120);
    if ( ((unsigned __int8)result & 0x10) != 0 )
    {
      v13 = *(_QWORD *)(a1 + 944);
      v14 = 0;
      if ( *(_DWORD *)(v13 + 48) )
      {
        if ( v6 >= v5 + 2 - a2 + 10 )
        {
          v14 = 1;
          *(_DWORD *)(v5 + 4) = _byteswap_ulong(*(_DWORD *)(v13 + 44));
          *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 944) + 44LL) + *(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL));
          if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 944) + 44LL) = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) = 0;
            if ( !*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL) )
              TcpTcbSetReassembly(a1, 0LL, a3, a4);
          }
        }
      }
      result = (_UNKNOWN **)*(unsigned int *)(a1 + 120);
      if ( ((unsigned __int8)result & 0x10) != 0 )
      {
        result = *(_UNKNOWN ***)(a1 + 944);
        for ( i = result[2]; i; i = (void *)*((_QWORD *)i + 1) )
        {
          if ( *((_DWORD *)i + 6) )
          {
            v16 = 8LL * v14;
            result = (_UNKNOWN **)(v16 - a2);
            if ( v16 - a2 + v5 + 12 > v6 )
              break;
            *(_DWORD *)(v16 + v5 + 4) = _byteswap_ulong(*((_DWORD *)i + 5));
            result = (_UNKNOWN **)_byteswap_ulong(*((_DWORD *)i + 5) + *((_DWORD *)i + 6));
            *(_DWORD *)(v16 + v5 + 8) = (_DWORD)result;
            ++v14;
          }
        }
      }
      if ( v14 )
      {
        *(_WORD *)v5 = 257;
        *(_BYTE *)(v5 + 2) = 5;
        *(_BYTE *)(v5 + 3) = 8 * v14 + 2;
      }
    }
  }
  return result;
}
