/*
 * XREFs of TcpSendTrackerRto @ 0x1C0065C94
 * Callers:
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 * Callees:
 *     TcpSendTrackerMergeTransmits @ 0x1C0065E28 (TcpSendTrackerMergeTransmits.c)
 */

__int64 __fastcall TcpSendTrackerRto(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 *i; // rbx
  unsigned __int64 **v4; // rax
  unsigned __int64 *v5; // r8
  unsigned __int64 *v6; // r9
  unsigned __int64 *v7; // rcx
  unsigned __int64 *v8; // rcx
  int v9; // ecx
  unsigned __int64 *v10; // rcx
  unsigned __int64 **v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 j; // rdx

  result = *(_QWORD *)(a1 + 56);
  if ( (result & 1) != 0 )
  {
    if ( result == 1 )
      i = 0LL;
    else
      i = (unsigned __int64 *)(result ^ ((a1 + 48) | 1));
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
    v5 = i - 2;
    v6 = i;
    v7 = i;
    if ( v4 )
    {
      v8 = *v4;
      for ( i = (unsigned __int64 *)i[1]; v8; v8 = (unsigned __int64 *)*v8 )
        i = v8;
    }
    else
    {
      while ( 1 )
      {
        i = (unsigned __int64 *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (unsigned __int64 *)*i == v7 )
          break;
        v7 = i;
      }
    }
    v9 = *((_DWORD *)v5 + 2);
    if ( (v9 & 6) == 2 )
    {
      --*(_DWORD *)(a1 + 92);
      v9 = *((_DWORD *)v5 + 2);
    }
    if ( (v9 & 6) != 6 )
    {
      *(_DWORD *)(a1 + 88) += *((_DWORD *)v5 + 1) - *(_DWORD *)v5;
      v9 = *((_DWORD *)v5 + 2);
    }
    result = (__int64)(v5 + 5);
    *((_DWORD *)v5 + 2) = v9 & 1 | 6;
    v10 = (unsigned __int64 *)v5[5];
    if ( v10 != v5 + 5 )
    {
      if ( v10[1] != result || (v11 = (unsigned __int64 **)v5[6], *v11 != (unsigned __int64 *)result) )
        __fastfail(3u);
      *v11 = v10;
      v10[1] = (unsigned __int64)v11;
      v5[6] = (unsigned __int64)(v5 + 5);
      *(_QWORD *)result = result;
    }
    v12 = *v6;
    if ( *v6 )
    {
      if ( *(_QWORD *)(v12 + 8) )
      {
        do
        {
          result = *(_QWORD *)(v12 + 8);
          v12 = result;
        }
        while ( *(_QWORD *)(result + 8) );
      }
    }
    else
    {
      for ( j = v6[2]; ; j = *(_QWORD *)(v12 + 16) )
      {
        v12 = j & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v12 || *(unsigned __int64 **)(v12 + 8) == v6 )
          break;
        v6 = (unsigned __int64 *)v12;
      }
    }
    if ( v12 )
      result = TcpSendTrackerMergeTransmits(a1, v12 - 16, v5);
  }
  return result;
}
