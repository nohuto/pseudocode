/*
 * XREFs of TcpSendTrackerGetNextRetransmits
 * Callers:
 *     TcpSackRetransmitTcbSend
 * Callees:
 *     TcpSendTrackerCreateTransmit
 *     TcpSendTrackerMergeTransmits
 */

_RTL_BALANCED_NODE *__fastcall TcpSendTrackerGetNextRetransmits(
        _RTL_RB_TREE *a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4)
{
  PRTL_BALANCED_NODE Root; // rbx
  _RTL_BALANCED_NODE *v5; // r10
  int v6; // r13d
  _RTL_BALANCED_NODE *v7; // r14
  unsigned int v8; // r11d
  PRTL_BALANCED_NODE Min; // rax
  _QWORD *p_ParentValue; // rbx
  _QWORD **v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD **v16; // rax
  _RTL_BALANCED_NODE *v17; // rsi
  _QWORD *v18; // rbp
  unsigned __int64 *v19; // r12
  _QWORD *v20; // rcx
  int v21; // ecx
  unsigned __int64 v22; // rdx
  unsigned __int64 i; // rdx
  _QWORD *Transmit; // rax
  _QWORD *v25; // rdi
  unsigned __int64 v26; // rdx
  BOOLEAN v27; // r8
  int v28; // r8d
  unsigned __int64 v29; // rax
  int v30; // [rsp+90h] [rbp+8h]
  unsigned int v31; // [rsp+98h] [rbp+10h]

  v31 = a2;
  Root = a1[2].Root;
  v5 = 0LL;
  v30 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = a2;
  if ( Root )
  {
    p_ParentValue = &Root->ParentValue;
  }
  else
  {
    Min = a1[3].Min;
    if ( ((unsigned __int8)Min & 1) != 0 )
    {
      if ( Min == (PRTL_BALANCED_NODE)1 )
      {
        p_ParentValue = 0LL;
      }
      else
      {
        p_ParentValue = (_QWORD *)((unsigned __int64)Min ^ ((unsigned __int64)&a1[3] | 1));
      }
    }
    else
    {
      p_ParentValue = a1[3].Min->Children;
    }
  }
  if ( p_ParentValue )
  {
    while ( 1 )
    {
      v5 = (_RTL_BALANCED_NODE *)(p_ParentValue - 2);
      if ( (*(_BYTE *)(p_ParentValue - 1) & 6) == 6 )
      {
        break;
      }
      v12 = (_QWORD **)p_ParentValue[1];
      v13 = p_ParentValue;
      if ( v12 )
      {
        v14 = *v12;
        for ( p_ParentValue = (_QWORD *)p_ParentValue[1]; v14; v14 = (_QWORD *)*v14 )
        {
          p_ParentValue = v14;
        }
      }
      else
      {
        while ( 1 )
        {
          p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !p_ParentValue || (_QWORD *)*p_ParentValue == v13 )
          {
            break;
          }
          v13 = p_ParentValue;
        }
      }
      if ( !p_ParentValue )
      {
        a1[2].Root = v5;
        return v7;
      }
    }
    v30 = (int)v5->Children[0];
  }
  a1[2].Root = v5;
  if ( p_ParentValue )
  {
    do
    {
      v16 = (_QWORD **)p_ParentValue[1];
      v17 = (_RTL_BALANCED_NODE *)(p_ParentValue - 2);
      v18 = p_ParentValue;
      v19 = p_ParentValue;
      v20 = p_ParentValue;
      if ( v16 )
      {
        v20 = *v16;
        for ( p_ParentValue = (_QWORD *)p_ParentValue[1]; v20; v20 = (_QWORD *)*v20 )
        {
          p_ParentValue = v20;
        }
      }
      else
      {
        while ( 1 )
        {
          p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !p_ParentValue || (_QWORD *)*p_ParentValue == v20 )
          {
            break;
          }
          v20 = p_ParentValue;
        }
      }
      if ( (*(_BYTE *)(v18 - 1) & 6) != 6 || !v8 )
      {
        break;
      }
      a1[2].Root = v17;
      if ( *((_DWORD *)v18 - 3) - LODWORD(v17->Children[0]) > v8 )
      {
        LOBYTE(v20) = *(_DWORD *)(v18 - 1) & 1;
        Transmit = TcpSendTrackerCreateTransmit(
                     (__int64)v20,
                     v8 + LODWORD(v17->Children[0]),
                     *((_DWORD *)v18 - 3),
                     *((_DWORD *)v18 - 1),
                     (*((_DWORD *)v18 - 2) >> 1) & 3,
                     *((_DWORD *)v18 - 2) >> 3,
                     (char)v20);
        v25 = Transmit;
        if ( !Transmit )
        {
          return 0LL;
        }
        *((_DWORD *)Transmit + 14) = *((_DWORD *)v18 + 10);
        *((_DWORD *)Transmit + 15) = *((_DWORD *)v18 + 11);
        *((_DWORD *)Transmit + 16) = *((_DWORD *)v18 + 12);
        *((_DWORD *)Transmit + 17) = *((_DWORD *)v18 + 13);
        *((_BYTE *)Transmit + 72) = *((_BYTE *)v18 + 56);
        *((_DWORD *)Transmit + 19) = *((_DWORD *)v18 + 15);
        *((_DWORD *)v18 - 3) = LODWORD(v17->Children[0]) + v31;
        v26 = (unsigned __int64)a1[3].Root;
        if ( (*(_BYTE *)&a1[3].8 & 1) != 0 && v26 )
        {
          v26 ^= (unsigned __int64)&a1[3];
        }
        v27 = 0;
        if ( v26 )
        {
          v28 = *(_DWORD *)Transmit;
          while ( 1 )
          {
            if ( v28 - *(_DWORD *)(v26 - 16) < 0 )
            {
              v29 = *(_QWORD *)v26;
              if ( (*(_BYTE *)&a1[3].8 & 1) != 0 )
              {
                if ( !v29 )
                {
                  goto LABEL_60;
                }
                v29 ^= v26;
              }
              if ( !v29 )
              {
LABEL_60:
                v27 = 0;
                break;
              }
            }
            else
            {
              v29 = *(_QWORD *)(v26 + 8);
              if ( (*(_BYTE *)&a1[3].8 & 1) != 0 )
              {
                if ( !v29 )
                {
                  goto LABEL_61;
                }
                v29 ^= v26;
              }
              if ( !v29 )
              {
LABEL_61:
                v27 = 1;
                break;
              }
            }
            v26 = v29;
          }
        }
        RtlRbInsertNodeEx(a1 + 3, (PRTL_BALANCED_NODE)v26, v27, (PRTL_BALANCED_NODE)(v25 + 2));
        v8 = v31;
        if ( v17 == a1[2].Min )
        {
          a1[2].Min = (PRTL_BALANCED_NODE)v25;
        }
      }
      v21 = *((_DWORD *)v18 - 3) - LODWORD(v17->Children[0]);
      v22 = *v19;
      v8 -= v21;
      v6 += v21;
      v31 = v8;
      if ( *v19 )
      {
        for ( ; *(_QWORD *)(v22 + 8); v22 = *(_QWORD *)(v22 + 8) )
        {
          ;
        }
      }
      else
      {
        for ( i = v19[2]; ; i = *(_QWORD *)(v22 + 16) )
        {
          v22 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v22 || *(unsigned __int64 **)(v22 + 8) == v19 )
          {
            break;
          }
          v19 = (unsigned __int64 *)v22;
        }
      }
      if ( v22 )
      {
        TcpSendTrackerMergeTransmits((__int64)a1, (_DWORD *)(v22 - 16), v17);
        v8 = v31;
      }
      if ( v7 )
      {
        v17 = v7;
      }
      v7 = v17;
    }
    while ( p_ParentValue );
    if ( v6 )
    {
      *a3 = v30;
      *a4 = v6;
    }
  }
  return v7;
}
