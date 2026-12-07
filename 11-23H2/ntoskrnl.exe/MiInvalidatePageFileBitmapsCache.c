/*
 * XREFs of MiInvalidatePageFileBitmapsCache
 * Callers:
 *     MiAttemptPageFileReductionApc
 *     MiFindFreePageFileSpace
 *     MiGatherPagefilePages
 * Callees:
 *     MiBitmapsCachedEntryLengthChanged
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall MiInvalidatePageFileBitmapsCache(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v5; // r14
  BOOLEAN v6; // bl
  int v10; // r8d
  unsigned int *v11; // rcx
  unsigned int v12; // edx
  bool v13; // zf
  unsigned __int64 *v14; // rdx
  __int64 v15; // rdx
  int v16; // r8d
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rsi
  _QWORD *v20; // rax
  int v21; // r11d
  int v22; // edx
  int v23; // edx
  unsigned int v24; // r9d
  _QWORD *v25; // r8
  unsigned int v26; // edx
  __int64 *v27; // r15
  unsigned int v28; // eax
  __int64 v29; // rax
  _RTL_RB_TREE *v30; // rcx
  unsigned __int64 v31; // rdx
  BOOLEAN v32; // r8
  unsigned __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rax

  v5 = a1 + 160;
  v6 = 0;
  if ( a4 )
  {
LABEL_2:
    v10 = *(_DWORD *)(a4 + 48);
    v11 = (unsigned int *)(a4 + 52);
    if ( v10 == a2 || (v21 = a2 + a3, v22 = v10 + *v11, a2 + a3 == v22) )
    {
      v12 = *v11 - a3;
      *v11 = v12;
      if ( v10 == a2 )
      {
        *(_DWORD *)(a4 + 48) = v10 + a3;
      }
      v13 = v12 == 0;
      v14 = (unsigned __int64 *)a4;
      if ( !v13 )
      {
LABEL_6:
        MiBitmapsCachedEntryLengthChanged(a1, v14, 0);
        return;
      }
      RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 144), (PRTL_BALANCED_NODE)a4);
      RtlRbRemoveNode((PRTL_RB_TREE)v5, (PRTL_BALANCED_NODE)(a4 + 24));
      v19 = a1 + 176;
      v20 = *(_QWORD **)(v19 + 8);
      if ( *v20 == v19 )
      {
        *(_QWORD *)a4 = v19;
        *(_QWORD *)(a4 + 8) = v20;
        *v20 = a4;
        *(_QWORD *)(v19 + 8) = a4;
        return;
      }
    }
    else
    {
      v23 = v22 - a2;
      v24 = a2 - v10;
      v25 = (_QWORD *)(a1 + 176);
      v26 = v23 - a3;
      v27 = *(__int64 **)(a1 + 176);
      if ( v27 == (__int64 *)(a1 + 176) )
      {
        if ( v24 <= v26 )
        {
          *v11 = v26;
          *(_DWORD *)(a4 + 48) = v21;
          v28 = *(_DWORD *)(a1 + 140);
          if ( v28 <= v24 )
          {
            v28 = v24;
          }
        }
        else
        {
          *v11 = v24;
          v28 = *(_DWORD *)(a1 + 140);
          if ( v28 <= v26 )
          {
            v28 = v26;
          }
        }
        *(_DWORD *)(a1 + 140) = v28;
        v14 = (unsigned __int64 *)a4;
        goto LABEL_6;
      }
      if ( (_QWORD *)v27[1] == v25 )
      {
        v29 = *v27;
        if ( *(__int64 **)(*v27 + 8) == v27 )
        {
          *v25 = v29;
          *(_QWORD *)(v29 + 8) = v25;
          *((_DWORD *)v27 + 13) = v26;
          *((_DWORD *)v27 + 12) = v21;
          *v11 = v24;
          MiBitmapsCachedEntryLengthChanged(a1, (unsigned __int64 *)a4, 0);
          v30 = (_RTL_RB_TREE *)(a1 + 144);
          v31 = *(_QWORD *)(a1 + 144);
          if ( (*(_BYTE *)(a1 + 152) & 1) != 0 && v31 )
          {
            v31 ^= (unsigned __int64)v30;
          }
          v32 = 0;
          if ( v31 )
          {
            while ( 1 )
            {
              if ( (unsigned __int64)v27[6] < *(_QWORD *)(v31 + 48) )
              {
                v33 = *(_QWORD *)v31;
                if ( (*(_BYTE *)(a1 + 152) & 1) != 0 )
                {
                  if ( !v33 )
                  {
                    goto LABEL_52;
                  }
                  v33 ^= v31;
                }
                if ( !v33 )
                {
LABEL_52:
                  v32 = 0;
                  break;
                }
              }
              else
              {
                v33 = *(_QWORD *)(v31 + 8);
                if ( (*(_BYTE *)(a1 + 152) & 1) != 0 )
                {
                  if ( !v33 )
                  {
                    goto LABEL_46;
                  }
                  v33 ^= v31;
                }
                if ( !v33 )
                {
LABEL_46:
                  v32 = 1;
                  break;
                }
              }
              v31 = v33;
            }
          }
          RtlRbInsertNodeEx(v30, (PRTL_BALANCED_NODE)v31, v32, (PRTL_BALANCED_NODE)v27);
          v34 = *(_QWORD *)v5;
          if ( (*(_BYTE *)(v5 + 8) & 1) != 0 && v34 )
          {
            v34 ^= v5;
          }
          if ( v34 )
          {
            while ( 1 )
            {
              if ( *((_DWORD *)v27 + 12) >= *(_DWORD *)(v34 + 24) )
              {
                v35 = *(_QWORD *)(v34 + 8);
                if ( (*(_BYTE *)(v5 + 8) & 1) != 0 )
                {
                  if ( !v35 )
                  {
                    goto LABEL_68;
                  }
                  v35 ^= v34;
                }
                if ( !v35 )
                {
LABEL_68:
                  v6 = 1;
                  break;
                }
              }
              else
              {
                v35 = *(_QWORD *)v34;
                if ( (*(_BYTE *)(v5 + 8) & 1) != 0 )
                {
                  if ( !v35 )
                  {
                    break;
                  }
                  v35 ^= v34;
                }
                if ( !v35 )
                {
                  break;
                }
              }
              v34 = v35;
            }
          }
          RtlRbInsertNodeEx((PRTL_RB_TREE)v5, (PRTL_BALANCED_NODE)v34, v6, (PRTL_BALANCED_NODE)v27 + 1);
          return;
        }
      }
    }
    __fastfail(3u);
  }
  v15 = *(_QWORD *)v5;
  if ( (*(_BYTE *)(a1 + 168) & 1) != 0 && v15 )
  {
    v15 ^= v5;
  }
  v16 = *(_BYTE *)(a1 + 168) & 1;
  if ( v15 )
  {
    do
    {
      v17 = *(_DWORD *)(v15 + 24);
      if ( a2 + a3 > v17 )
      {
        if ( a2 < *(_DWORD *)(v15 + 28) + v17 )
        {
          break;
        }
        v18 = *(_QWORD *)(v15 + 8);
      }
      else
      {
        v18 = *(_QWORD *)v15;
      }
      if ( v16 && v18 )
      {
        v15 ^= v18;
      }
      else
      {
        v15 = v18;
      }
    }
    while ( v15 );
    if ( v15 )
    {
      a4 = v15 - 24;
      goto LABEL_2;
    }
  }
}
