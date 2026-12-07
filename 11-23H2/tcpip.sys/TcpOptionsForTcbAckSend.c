/*
 * XREFs of TcpOptionsForTcbAckSend
 * Callers:
 *     TcpTcbHeaderSend
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds
 *     TcpTcbSetReassembly
 */

_UNKNOWN **__fastcall TcpOptionsForTcbAckSend(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned int a4)
{
  _UNKNOWN **result; // rax
  __int64 v5; // rsi
  __int64 v6; // r12
  KSPIN_LOCK *v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  unsigned __int8 v13; // bl
  void *i; // rdx
  __int64 v15; // r8
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = a2 + 20;
  v6 = a3;
  if ( (*(_BYTE *)(a1 + 801) & 4) != 0 )
  {
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v9 = &TimerTable[51 * a4];
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart != v9[3] )
      {
        v9[2] = TcpConvertPerformanceCounterToMicroseconds(
                  (__int64)&TimerTable[51 * a4],
                  *(__int64 *)&SharedUserData.InterruptTime.LowPart);
        v9[3] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v10 = v9[2];
    }
    else
    {
      v10 = TcpConvertPerformanceCounterToMicroseconds(0LL, *(__int64 *)&SharedUserData.InterruptTime.LowPart);
    }
    v11 = *(_DWORD *)(a1 + 744) + v10 / 0x3E8;
    *(_DWORD *)v5 = 168296705;
    if ( (int)(v11 - *(_DWORD *)(a1 + 748)) < 0 )
    {
      v11 = *(_DWORD *)(a1 + 748);
    }
    else
    {
      *(_DWORD *)(a1 + 748) = v11;
    }
    *(_DWORD *)(v5 + 4) = _byteswap_ulong(v11);
    result = (_UNKNOWN **)_byteswap_ulong(*(_DWORD *)(a1 + 736));
    *(_DWORD *)(v5 + 8) = (_DWORD)result;
    v5 += 12LL;
  }
  if ( (*(_BYTE *)(a1 + 801) & 1) != 0 )
  {
    result = (_UNKNOWN **)*(unsigned int *)(a1 + 120);
    if ( ((unsigned __int8)result & 0x10) != 0 )
    {
      v12 = *(_QWORD *)(a1 + 944);
      v13 = 0;
      if ( *(_DWORD *)(v12 + 48) )
      {
        if ( v6 >= v5 + 2 - a2 + 10 )
        {
          v13 = 1;
          *(_DWORD *)(v5 + 4) = _byteswap_ulong(*(_DWORD *)(v12 + 44));
          *(_DWORD *)(v5 + 8) = _byteswap_ulong(*(_DWORD *)(*(_QWORD *)(a1 + 944) + 44LL) + *(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL));
          if ( (*(_DWORD *)(a1 + 120) & 0x10) != 0 )
          {
            *(_DWORD *)(*(_QWORD *)(a1 + 944) + 44LL) = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 944) + 48LL) = 0;
            if ( !*(_WORD *)(*(_QWORD *)(a1 + 944) + 32LL) )
            {
              TcpTcbSetReassembly(a1, 0);
            }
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
            v15 = 8LL * v13;
            result = (_UNKNOWN **)(v15 - a2);
            if ( v15 - a2 + v5 + 12 > v6 )
            {
              break;
            }
            *(_DWORD *)(v15 + v5 + 4) = _byteswap_ulong(*((_DWORD *)i + 5));
            result = (_UNKNOWN **)_byteswap_ulong(*((_DWORD *)i + 5) + *((_DWORD *)i + 6));
            *(_DWORD *)(v15 + v5 + 8) = (_DWORD)result;
            ++v13;
          }
        }
      }
      if ( v13 )
      {
        *(_WORD *)v5 = 257;
        *(_BYTE *)(v5 + 2) = 5;
        *(_BYTE *)(v5 + 3) = 8 * v13 + 2;
      }
    }
  }
  return result;
}
