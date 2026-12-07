/*
 * XREFs of MiMakeIoRangePermanent
 * Callers:
 *     MiMakeIoRangePermanentDpc
 * Callees:
 *     MiFlushEntireTbDueToAttributeChange
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiMakeIoRangePermanent(unsigned __int64 a1)
{
  unsigned __int64 v1; // r14
  bool v2; // bl
  unsigned __int64 v4; // rdi
  int v5; // ebp
  unsigned __int64 v6; // rdi
  int v7; // r10d
  char v8; // r9
  _QWORD *v9; // r15
  bool i; // zf
  unsigned __int64 v11; // rdx
  _QWORD *v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rsi
  _WORD *v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  int v24; // [rsp+68h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0;
  v4 = *(_QWORD *)(a1 + 32) - v1;
  v24 = *(_DWORD *)(a1 + 40);
  v5 = 0;
  MiLockIoPfnTree(6);
  v6 = v4 + 1;
  if ( !v6 )
  {
LABEL_30:
    v21 = (_QWORD *)qword_140C69698;
    if ( qword_140C69698 )
    {
      while ( 1 )
      {
        if ( *(_QWORD *)(a1 + 32) >= v21[3] )
        {
          if ( *(_QWORD *)(a1 + 24) <= v21[4] )
          {
            ++dword_140C696E4;
            v5 = -1073741800;
            goto LABEL_34;
          }
          v22 = (_QWORD *)v21[1];
          if ( !v22 )
          {
            v2 = 1;
            break;
          }
        }
        else
        {
          v22 = (_QWORD *)*v21;
          if ( !*v21 )
          {
            break;
          }
        }
        v21 = v22;
      }
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)&qword_140C69698, (unsigned __int64)v21, v2, a1);
    goto LABEL_34;
  }
  v7 = v24;
  v8 = 0;
  do
  {
    v9 = (_QWORD *)*((_QWORD *)&xmmword_140C69640 + 1);
    for ( i = *((_QWORD *)&xmmword_140C69640 + 1) == 0LL; ; i = v12 == 0LL )
    {
      if ( i )
      {
        v20 = v6;
        if ( 512 - (v1 & 0x1FF) <= v6 )
        {
          v20 = 512 - (v1 & 0x1FF);
        }
        v6 -= v20;
        v1 += v20;
LABEL_25:
        v5 = 0;
        goto LABEL_26;
      }
      v11 = v9[3];
      if ( v1 < v11 )
      {
        v12 = (_QWORD *)*v9;
        goto LABEL_9;
      }
      v13 = v11 + 512;
      if ( v1 < v11 + 512 )
      {
        break;
      }
      v12 = (_QWORD *)v9[1];
LABEL_9:
      v9 = v12;
    }
    v14 = 512LL;
    v15 = (v1 & ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1)) - v11;
    if ( v1 + v6 <= v13 )
    {
      v14 = v6 + v15;
    }
    v5 = 0;
    if ( v15 < v14 )
    {
      v16 = (_WORD *)v9 + v15 + 88;
      while ( 1 )
      {
        v17 = (2
             * (((unsigned __int8)v1 & (unsigned __int8)((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1))
              - *((_BYTE *)v9 + 24))) & 0x1F;
        v18 = (*((_DWORD *)v9
               + ((unsigned __int64)(2
                                   * (((unsigned int)v1 & ((unsigned int)(1LL << ((unsigned __int8)dword_140C65BA0 - 12))
                                                         - 1))
                                    - *((_DWORD *)v9 + 6))) >> 5)
               + 11) >> v17) & 3;
        if ( (_DWORD)v18 != v7 )
        {
          if ( *v16 )
          {
            ++dword_140C696E0;
            v5 = -1073741800;
            goto LABEL_29;
          }
          if ( (_DWORD)v18 != 3 && !v8 )
          {
            MiFlushEntireTbDueToAttributeChange(v17, v18, v13);
            v8 = 1;
          }
          v7 = v24;
          v19 = (2 * ((v1 & ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1)) - *((_BYTE *)v9 + 24))) & 0x1F;
          v13 = (unsigned __int64)(2
                                 * (((unsigned int)v1 & ((unsigned int)(1LL << ((unsigned __int8)dword_140C65BA0 - 12))
                                                       - 1))
                                  - *((_DWORD *)v9 + 6))) >> 5;
          *((_DWORD *)v9 + v13 + 11) = (v24 << v19) | *((_DWORD *)v9 + v13 + 11) & ~(3 << v19);
        }
        ++v15;
        ++v16;
        ++v1;
        --v6;
        if ( v15 >= v14 )
        {
          goto LABEL_25;
        }
      }
    }
LABEL_26:
    ;
  }
  while ( v6 );
LABEL_29:
  if ( v5 >= 0 )
  {
    goto LABEL_30;
  }
LABEL_34:
  MiUnlockIoPfnTree(0x11u, 6);
  return (unsigned int)v5;
}
