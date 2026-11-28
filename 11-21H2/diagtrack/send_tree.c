/*
 * XREFs of send_tree @ 0x18011F390
 * Callers:
 *     send_all_trees @ 0x180136184 (send_all_trees.c)
 * Callees:
 *     <none>
 */

void __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  int v4; // eax
  int v6; // ecx
  int v7; // ebp
  unsigned __int16 *v8; // r10
  int v9; // edx
  __int64 i; // rbx
  __int64 v11; // r11
  int v12; // esi
  __int16 v13; // r8
  int v14; // edx
  unsigned __int16 v15; // bp
  int v16; // r14d
  __int16 v17; // r8
  __int16 v18; // bp
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // ecx
  unsigned __int16 v22; // bp
  int v23; // r14d
  __int16 v24; // dx
  __int16 v25; // bp
  int v26; // edx
  unsigned __int16 v27; // bp
  int v28; // r14d
  __int16 v29; // r8
  __int16 v30; // bp
  int v31; // edx
  unsigned __int16 v32; // ax
  int v33; // ecx
  int v34; // edx
  unsigned __int16 v35; // bp
  int v36; // r14d
  __int16 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned __int16 v40; // bp
  int v41; // r14d
  __int16 v42; // r8
  __int16 v43; // bp
  int v44; // ecx
  unsigned __int16 v45; // ax
  __int64 v46; // rdx
  __int16 v47; // r8
  __int64 v48; // rcx
  __int16 v49; // r8
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rax
  char v54; // cl
  __int64 v55; // rdx
  __int16 v56; // r8
  __int64 v57; // rcx
  __int16 v58; // r8
  char v59; // cl
  __int64 v60; // rdx
  __int16 v61; // r8
  __int64 v62; // rcx
  __int16 v63; // r8
  __int64 v64; // rdx
  __int64 v65; // rcx

  if ( a3 >= 0 )
  {
    v3 = *(unsigned __int16 *)(a2 + 2);
    v4 = 0;
    v6 = 138;
    if ( *(_WORD *)(a2 + 2) )
      v6 = 7;
    v7 = -1;
    v8 = (unsigned __int16 *)(a2 + 6);
    v9 = (v3 != 0) + 3;
    for ( i = a3 + 1LL; i; --i )
    {
      v11 = v3;
      v12 = v3;
      v3 = *v8;
      v13 = v4++;
      if ( (_DWORD)v11 == v3 && v4 < v6 )
        goto LABEL_7;
      if ( v4 < v9 )
      {
        do
        {
          v14 = *(_DWORD *)(a1 + 5908);
          v15 = *(_WORD *)(a1 + 4 * v11 + 2724);
          v16 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
          v17 = *(_WORD *)(a1 + 5904) | (v15 << v14);
          if ( v14 > 16 - v16 )
          {
            v19 = *(unsigned int *)(a1 + 40);
            v20 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v17;
            *(_BYTE *)(v19 + v20) = v17;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v20) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v18 = v15 >> v20;
            v14 = *(_DWORD *)(a1 + 5908) - 16;
          }
          else
          {
            v18 = *(_WORD *)(a1 + 5904) | (v15 << *(_DWORD *)(a1 + 5908));
          }
          *(_DWORD *)(a1 + 5908) = v16 + v14;
          *(_WORD *)(a1 + 5904) = v18;
          --v4;
        }
        while ( v4 );
        goto LABEL_13;
      }
      if ( (_DWORD)v11 )
      {
        if ( v12 != v7 )
        {
          v21 = *(_DWORD *)(a1 + 5908);
          v22 = *(_WORD *)(a1 + 4 * v11 + 2724);
          v23 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
          v24 = *(_WORD *)(a1 + 5904) | (v22 << v21);
          if ( v21 > 16 - v23 )
          {
            v52 = *(unsigned int *)(a1 + 40);
            v53 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v24;
            *(_BYTE *)(v52 + v53) = v24;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v52) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v25 = v22 >> v52;
            v21 = *(_DWORD *)(a1 + 5908) - 16;
          }
          else
          {
            v25 = *(_WORD *)(a1 + 5904) | (v22 << v21);
          }
          LOWORD(v4) = v13;
          *(_DWORD *)(a1 + 5908) = v23 + v21;
          *(_WORD *)(a1 + 5904) = v25;
        }
        v26 = *(_DWORD *)(a1 + 5908);
        v27 = *(_WORD *)(a1 + 2788);
        v28 = *(unsigned __int16 *)(a1 + 2790);
        v29 = *(_WORD *)(a1 + 5904) | (v27 << v26);
        if ( v26 > 16 - v28 )
        {
          v50 = *(unsigned int *)(a1 + 40);
          v51 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5904) = v29;
          *(_BYTE *)(v50 + v51) = v29;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
          LOBYTE(v51) = 16 - *(_BYTE *)(a1 + 5908);
          ++*(_DWORD *)(a1 + 40);
          v30 = v27 >> v51;
          v26 = *(_DWORD *)(a1 + 5908) - 16;
        }
        else
        {
          v30 = *(_WORD *)(a1 + 5904) | (v27 << *(_DWORD *)(a1 + 5908));
        }
        v31 = v28 + v26;
        v32 = v4 - 3;
        *(_DWORD *)(a1 + 5908) = v31;
        *(_WORD *)(a1 + 5904) = v30;
        if ( v31 <= 14 )
        {
          v33 = v31 + 2;
LABEL_26:
          *(_DWORD *)(a1 + 5908) = v33;
          *(_WORD *)(a1 + 5904) = v30 | (v32 << v31);
          goto LABEL_13;
        }
        v54 = v31;
        v55 = *(unsigned int *)(a1 + 40);
        v56 = v32 << v54;
        v57 = *(_QWORD *)(a1 + 16);
        v58 = v30 | v56;
        *(_WORD *)(a1 + 5904) = v58;
        *(_BYTE *)(v55 + v57) = v58;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOWORD(v55) = *(_WORD *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5908) -= 14;
        *(_WORD *)(a1 + 5904) = v32 >> (16 - v55);
      }
      else
      {
        v34 = *(_DWORD *)(a1 + 5908);
        if ( v4 > 10 )
        {
          v40 = *(_WORD *)(a1 + 2796);
          v41 = *(unsigned __int16 *)(a1 + 2798);
          v42 = *(_WORD *)(a1 + 5904) | (v40 << v34);
          if ( v34 > 16 - v41 )
          {
            v64 = *(unsigned int *)(a1 + 40);
            v65 = *(_QWORD *)(a1 + 16);
            *(_WORD *)(a1 + 5904) = v42;
            *(_BYTE *)(v64 + v65) = v42;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v65) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v43 = v40 >> v65;
            v44 = v41 + *(_DWORD *)(a1 + 5908) - 16;
          }
          else
          {
            v43 = *(_WORD *)(a1 + 5904) | (v40 << v34);
            v44 = v34 + v41;
          }
          v45 = v4 - 11;
          *(_DWORD *)(a1 + 5908) = v44;
          *(_WORD *)(a1 + 5904) = v43;
          if ( v44 <= 9 )
          {
            *(_WORD *)(a1 + 5904) = v43 | (v45 << v44);
            *(_DWORD *)(a1 + 5908) = v44 + 7;
          }
          else
          {
            v46 = *(unsigned int *)(a1 + 40);
            v47 = v45 << v44;
            v48 = *(_QWORD *)(a1 + 16);
            v49 = v43 | v47;
            *(_WORD *)(a1 + 5904) = v49;
            *(_BYTE *)(v46 + v48) = v49;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v48) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5908) -= 9;
            *(_WORD *)(a1 + 5904) = v45 >> v48;
          }
          goto LABEL_13;
        }
        v35 = *(_WORD *)(a1 + 2792);
        v36 = *(unsigned __int16 *)(a1 + 2794);
        v37 = *(_WORD *)(a1 + 5904) | (v35 << v34);
        if ( v34 <= 16 - v36 )
        {
          v30 = *(_WORD *)(a1 + 5904) | (v35 << v34);
        }
        else
        {
          v38 = *(unsigned int *)(a1 + 40);
          v39 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5904) = v37;
          *(_BYTE *)(v38 + v39) = v37;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
          LOBYTE(v39) = 16 - *(_BYTE *)(a1 + 5908);
          ++*(_DWORD *)(a1 + 40);
          v30 = v35 >> v39;
          v34 = *(_DWORD *)(a1 + 5908) - 16;
        }
        v31 = v36 + v34;
        v32 = v4 - 3;
        *(_DWORD *)(a1 + 5908) = v31;
        *(_WORD *)(a1 + 5904) = v30;
        if ( v31 <= 13 )
        {
          v33 = v31 + 3;
          goto LABEL_26;
        }
        v59 = v31;
        v60 = *(unsigned int *)(a1 + 40);
        v61 = v32 << v59;
        v62 = *(_QWORD *)(a1 + 16);
        v63 = v30 | v61;
        *(_WORD *)(a1 + 5904) = v63;
        *(_BYTE *)(v60 + v62) = v63;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOWORD(v60) = *(_WORD *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5908) -= 13;
        *(_WORD *)(a1 + 5904) = v32 >> (16 - v60);
      }
LABEL_13:
      v4 = 0;
      v7 = v12;
      if ( v3 )
      {
        if ( (_DWORD)v11 == v3 )
        {
          v6 = 6;
          v9 = 3;
        }
        else
        {
          v6 = 7;
          v9 = 4;
        }
      }
      else
      {
        v6 = 138;
        v9 = 3;
      }
LABEL_7:
      v8 += 2;
    }
  }
}
