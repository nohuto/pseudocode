/*
 * XREFs of TcpSendTrackerRto
 * Callers:
 *     TcpRtoTimeout
 * Callees:
 *     Bbr2OnDataLost
 *     TcpSendTrackerMergeTransmits
 */

char __fastcall TcpSendTrackerRto(__int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 *i; // rbx
  unsigned __int64 **v4; // rax
  __int64 v5; // rsi
  unsigned __int64 *v6; // r14
  unsigned __int64 *v7; // rcx
  unsigned __int64 *v8; // rcx
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 j; // rdx

  v2 = *(_QWORD *)(a1 + 56);
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
    {
      i = 0LL;
    }
    else
    {
      i = (unsigned __int64 *)(v2 ^ ((a1 + 48) | 1));
    }
  }
  else
  {
    i = *(unsigned __int64 **)(a1 + 56);
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  while ( i )
  {
    v4 = (unsigned __int64 **)i[1];
    v5 = (__int64)(i - 2);
    v6 = i;
    v7 = i;
    if ( v4 )
    {
      v8 = *v4;
      for ( i = (unsigned __int64 *)i[1]; v8; v8 = (unsigned __int64 *)*v8 )
      {
        i = v8;
      }
    }
    else
    {
      while ( 1 )
      {
        i = (unsigned __int64 *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (unsigned __int64 *)*i == v7 )
        {
          break;
        }
        v7 = i;
      }
    }
    if ( (*(_DWORD *)(v5 + 8) & 6) == 2 )
    {
      --*(_DWORD *)(a1 + 92);
      *(_QWORD *)(a1 + 104) -= (unsigned int)(*(_DWORD *)(v5 + 4) - *(_DWORD *)v5);
    }
    if ( (*(_BYTE *)(v5 + 8) & 6) != 6 )
    {
      *(_DWORD *)(a1 + 88) += *(_DWORD *)(v5 + 4) - *(_DWORD *)v5;
      *(_DWORD *)(a1 + 112) += *(_DWORD *)(v5 + 4) - *(_DWORD *)v5;
      if ( (*(_BYTE *)(a1 - 984 + 800) & 7) == 6 )
      {
        Bbr2OnDataLost(a1 - 984, v5, 0LL);
      }
    }
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(v5 + 8) & 1 | 6;
    v2 = v5 + 40;
    v9 = *(_QWORD *)(v5 + 40);
    if ( v9 != v5 + 40 )
    {
      if ( *(_QWORD *)(v9 + 8) != v2 || (v10 = *(_QWORD **)(v5 + 48), *v10 != v2) )
      {
        __fastfail(3u);
      }
      *v10 = v9;
      *(_QWORD *)(v9 + 8) = v10;
      *(_QWORD *)(v5 + 48) = v5 + 40;
      *(_QWORD *)v2 = v2;
    }
    v11 = *v6;
    if ( *v6 )
    {
      if ( *(_QWORD *)(v11 + 8) )
      {
        do
        {
          v2 = *(_QWORD *)(v11 + 8);
          v11 = v2;
        }
        while ( *(_QWORD *)(v2 + 8) );
      }
    }
    else
    {
      for ( j = v6[2]; ; j = *(_QWORD *)(v11 + 16) )
      {
        v11 = j & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v11 || *(unsigned __int64 **)(v11 + 8) == v6 )
        {
          break;
        }
        v6 = (unsigned __int64 *)v11;
      }
    }
    if ( v11 )
    {
      LOBYTE(v2) = TcpSendTrackerMergeTransmits(a1, (_DWORD *)(v11 - 16), (_DWORD *)v5);
    }
  }
  return v2;
}
