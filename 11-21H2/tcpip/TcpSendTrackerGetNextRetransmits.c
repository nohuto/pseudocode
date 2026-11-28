/*
 * XREFs of TcpSendTrackerGetNextRetransmits @ 0x1C00B0B14
 * Callers:
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     TcpSendTrackerCreateTransmit @ 0x1C0062E40 (TcpSendTrackerCreateTransmit.c)
 *     TcpSendTrackerMergeTransmits @ 0x1C0065E28 (TcpSendTrackerMergeTransmits.c)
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
  _RTL_BALANCED_NODE *v7; // rbp
  unsigned int v8; // r11d
  _QWORD *p_ParentValue; // rbx
  _QWORD **v11; // rax
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  PRTL_BALANCED_NODE Min; // rax
  _QWORD **v16; // rax
  _RTL_BALANCED_NODE *v17; // rdi
  _QWORD *v18; // r15
  unsigned __int64 *v19; // r12
  _QWORD *v20; // rcx
  int v21; // ecx
  unsigned __int64 v22; // rdx
  unsigned __int64 i; // rdx
  PSLIST_ENTRY Transmit; // rax
  PSLIST_ENTRY v25; // r14
  _RTL_RB_TREE *v26; // rcx
  unsigned __int64 v27; // rdx
  BOOLEAN v28; // r8
  int Next; // r8d
  unsigned __int64 v30; // rax
  int v31; // [rsp+90h] [rbp+8h]
  unsigned int v32; // [rsp+98h] [rbp+10h]

  v32 = a2;
  Root = a1[2].Root;
  v5 = 0LL;
  v31 = 0;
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
        p_ParentValue = 0LL;
      else
        p_ParentValue = (_QWORD *)((unsigned __int64)Min ^ ((unsigned __int64)&a1[3] | 1));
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
        break;
      v11 = (_QWORD **)p_ParentValue[1];
      v12 = p_ParentValue;
      if ( v11 )
      {
        v13 = *v11;
        for ( p_ParentValue = (_QWORD *)p_ParentValue[1]; v13; v13 = (_QWORD *)*v13 )
          p_ParentValue = v13;
      }
      else
      {
        while ( 1 )
        {
          p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !p_ParentValue || (_QWORD *)*p_ParentValue == v12 )
            break;
          v12 = p_ParentValue;
        }
      }
      if ( !p_ParentValue )
      {
        a1[2].Root = v5;
        return v7;
      }
    }
    v31 = (int)v5->Children[0];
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
          p_ParentValue = v20;
      }
      else
      {
        while ( 1 )
        {
          p_ParentValue = (_QWORD *)(p_ParentValue[2] & 0xFFFFFFFFFFFFFFFCuLL);
          if ( !p_ParentValue || (_QWORD *)*p_ParentValue == v20 )
            break;
          v20 = p_ParentValue;
        }
      }
      if ( (*(_BYTE *)(v18 - 1) & 6) != 6 || !v8 )
        break;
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
          return 0LL;
        *((_DWORD *)v18 - 3) = LODWORD(v17->Children[0]) + v32;
        v26 = a1 + 3;
        v27 = (unsigned __int64)a1[3].Root;
        if ( ((__int64)a1[3].Min & 1) != 0 && v27 )
          v27 ^= (unsigned __int64)v26;
        v28 = 0;
        if ( v27 )
        {
          Next = (int)Transmit->Next;
          while ( 1 )
          {
            if ( Next - *(_DWORD *)(v27 - 16) < 0 )
            {
              v30 = *(_QWORD *)v27;
              if ( ((__int64)a1[3].Min & 1) != 0 )
              {
                if ( !v30 )
                  goto LABEL_60;
                v30 ^= v27;
              }
              if ( !v30 )
              {
LABEL_60:
                v28 = 0;
                break;
              }
            }
            else
            {
              v30 = *(_QWORD *)(v27 + 8);
              if ( ((__int64)a1[3].Min & 1) != 0 )
              {
                if ( !v30 )
                  goto LABEL_61;
                v30 ^= v27;
              }
              if ( !v30 )
              {
LABEL_61:
                v28 = 1;
                break;
              }
            }
            v27 = v30;
          }
        }
        RtlRbInsertNodeEx(v26, (PRTL_BALANCED_NODE)v27, v28, (PRTL_BALANCED_NODE)&v25[1]);
        v8 = v32;
        if ( v17 == a1[2].Min )
          a1[2].Min = (PRTL_BALANCED_NODE)v25;
      }
      v21 = *((_DWORD *)v18 - 3) - LODWORD(v17->Children[0]);
      v22 = *v19;
      v8 -= v21;
      v6 += v21;
      v32 = v8;
      if ( *v19 )
      {
        for ( ; *(_QWORD *)(v22 + 8); v22 = *(_QWORD *)(v22 + 8) )
          ;
      }
      else
      {
        for ( i = v19[2]; ; i = *(_QWORD *)(v22 + 16) )
        {
          v22 = i & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !v22 || *(unsigned __int64 **)(v22 + 8) == v19 )
            break;
          v19 = (unsigned __int64 *)v22;
        }
      }
      if ( v22 )
      {
        TcpSendTrackerMergeTransmits((__int64)a1, (_DWORD *)(v22 - 16), v17);
        v8 = v32;
      }
      if ( v7 )
        v17 = v7;
      v7 = v17;
    }
    while ( p_ParentValue );
    if ( v6 )
    {
      *a3 = v31;
      *a4 = v6;
    }
  }
  return v7;
}
