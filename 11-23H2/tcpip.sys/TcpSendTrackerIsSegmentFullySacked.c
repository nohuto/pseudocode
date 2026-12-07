/*
 * XREFs of TcpSendTrackerIsSegmentFullySacked
 * Callers:
 *     TcpBeginTcbSend
 * Callees:
 *     <none>
 */

char __fastcall TcpSendTrackerIsSegmentFullySacked(__int64 a1, __int64 *a2, int a3, int a4)
{
  __int64 v5; // rdx
  char v8; // r10
  _QWORD *i; // rdx
  _QWORD **v10; // rax
  _QWORD *v11; // r8
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  int v14; // eax
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  int v18; // r8d
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  _QWORD *v21; // r9
  unsigned __int64 v22; // rax

  v5 = *a2;
  v8 = 1;
  if ( v5 )
  {
    i = (_QWORD *)(v5 + 16);
    goto LABEL_3;
  }
  v16 = a1 + 48;
  v17 = *(_QWORD *)v16;
  if ( (*(_BYTE *)(v16 + 8) & 1) != 0 && v17 )
  {
    v17 ^= v16;
  }
  i = 0LL;
  v18 = *(_BYTE *)(v16 + 8) & 1;
  while ( 1 )
  {
    if ( !v17 )
    {
      goto LABEL_3;
    }
    if ( a3 == *(_DWORD *)(v17 - 12) )
    {
      break;
    }
    if ( a3 - *(_DWORD *)(v17 - 12) >= 0 )
    {
      v19 = *(_QWORD *)(v17 + 8);
    }
    else
    {
      v19 = *(_QWORD *)v17;
      i = (_QWORD *)v17;
    }
    if ( v18 && v19 )
    {
      v17 ^= v19;
    }
    else
    {
      v17 = v19;
    }
  }
  v20 = *(_QWORD *)v17;
  i = (_QWORD *)v17;
  if ( v18 && v20 )
  {
    v20 ^= v17;
  }
  v21 = 0LL;
  if ( v20 )
  {
    while ( 1 )
    {
      if ( a3 - *(_DWORD *)(v20 - 12) >= 0 )
      {
        if ( a3 - *(_DWORD *)(v20 - 12) > 0 )
        {
          v22 = *(_QWORD *)(v20 + 8);
          goto LABEL_40;
        }
        v21 = (_QWORD *)v20;
      }
      v22 = *(_QWORD *)v20;
LABEL_40:
      if ( v18 && v22 )
      {
        v20 ^= v22;
      }
      else
      {
        v20 = v22;
      }
      if ( !v20 )
      {
        if ( v21 )
        {
          i = v21;
        }
        break;
      }
    }
  }
LABEL_3:
  if ( !i )
  {
    return 0;
  }
  do
  {
    v10 = (_QWORD **)i[1];
    v11 = i - 2;
    v12 = i;
    if ( v10 )
    {
      v13 = *v10;
      for ( i = (_QWORD *)i[1]; v13; v13 = (_QWORD *)*v13 )
      {
        i = v13;
      }
    }
    else
    {
      while ( 1 )
      {
        i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !i || (_QWORD *)*i == v12 )
        {
          break;
        }
        v12 = i;
      }
    }
    if ( !i && *((_DWORD *)v11 + 1) - a4 < 0 )
    {
      v8 = 0;
    }
    if ( *(_DWORD *)v11 - a4 >= 0 )
    {
      break;
    }
    v14 = *((_DWORD *)v11 + 1) - a3;
    *a2 = (__int64)v11;
    if ( v14 > 0 && (v11[1] & 6) != 2 )
    {
      v8 = 0;
    }
  }
  while ( i );
  return v8;
}
