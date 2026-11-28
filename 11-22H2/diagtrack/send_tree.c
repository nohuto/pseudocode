/*
 * XREFs of send_tree @ 0x1800CC860
 * Callers:
 *     send_all_trees @ 0x1800E9028 (send_all_trees.c)
 * Callees:
 *     <none>
 */

void __fastcall send_tree(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // r9d
  int v4; // eax
  int v6; // ecx
  int v7; // edi
  unsigned __int16 *v8; // r10
  int v9; // edx
  __int64 i; // rbx
  __int64 v11; // r11
  int v12; // ebp
  __int16 v13; // r8
  int v14; // r14d
  int v15; // ecx
  unsigned __int16 v16; // di
  __int16 v17; // r15
  int v18; // edx
  __int16 v19; // di
  __int64 v20; // rdx
  __int16 v21; // r8
  __int64 v22; // rcx
  __int16 v23; // r8
  int v24; // r14d
  int v25; // ecx
  unsigned __int16 v26; // di
  __int16 v27; // r15
  __int16 v28; // di
  int v29; // r14d
  int v30; // ecx
  unsigned __int16 v31; // di
  __int16 v32; // r15
  int v33; // edx
  __int16 v34; // di
  unsigned __int16 v35; // ax
  int v36; // ecx
  int v37; // ecx
  __int16 v38; // r15
  int v39; // r14d
  unsigned __int16 v40; // di
  __int64 v41; // rdx
  __int16 v42; // r8
  __int64 v43; // rcx
  __int16 v44; // r8
  int v45; // r14d
  unsigned __int16 v46; // di
  int v47; // edx
  __int16 v48; // di
  unsigned __int16 v49; // ax
  char v50; // cl
  __int64 v51; // rdx
  __int16 v52; // r8
  __int64 v53; // rcx
  __int16 v54; // r8
  __int64 v55; // rdx
  __int16 v56; // r8
  __int64 v57; // rcx
  __int16 v58; // r8
  __int64 v59; // rax
  __int16 v60; // dx
  __int64 v61; // rcx
  __int16 v62; // dx
  char v63; // cl
  __int64 v64; // rdx
  __int16 v65; // r8
  __int64 v66; // rcx
  __int16 v67; // r8
  char v68; // cl
  __int64 v69; // rdx
  __int16 v70; // r8
  __int64 v71; // rcx
  __int16 v72; // r8
  __int64 v73; // rdx
  __int16 v74; // r8
  __int64 v75; // rcx
  __int16 v76; // r8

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
          v14 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
          v15 = *(_DWORD *)(a1 + 5908);
          v16 = *(_WORD *)(a1 + 4 * v11 + 2724);
          v17 = *(_WORD *)(a1 + 5904);
          if ( v15 > 16 - v14 )
          {
            v20 = *(unsigned int *)(a1 + 40);
            v21 = v16 << v15;
            v22 = *(_QWORD *)(a1 + 16);
            v23 = v17 | v21;
            *(_WORD *)(a1 + 5904) = v23;
            *(_BYTE *)(v20 + v22) = v23;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LODWORD(v20) = *(_DWORD *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v18 = v14 + v20 - 16;
            v19 = v16 >> (16 - *(_BYTE *)(a1 + 5908));
          }
          else
          {
            v18 = v15 + v14;
            v19 = v17 | (v16 << v15);
          }
          *(_WORD *)(a1 + 5904) = v19;
          *(_DWORD *)(a1 + 5908) = v18;
          --v4;
        }
        while ( v4 );
        goto LABEL_13;
      }
      if ( (_DWORD)v11 )
      {
        if ( v12 != v7 )
        {
          v24 = *(unsigned __int16 *)(a1 + 4 * v11 + 2726);
          v25 = *(_DWORD *)(a1 + 5908);
          v26 = *(_WORD *)(a1 + 4 * v11 + 2724);
          v27 = *(_WORD *)(a1 + 5904);
          if ( v25 > 16 - v24 )
          {
            v59 = *(_QWORD *)(a1 + 16);
            v60 = v26 << v25;
            v61 = *(unsigned int *)(a1 + 40);
            v62 = v27 | v60;
            *(_WORD *)(a1 + 5904) = v62;
            *(_BYTE *)(v61 + v59) = v62;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v61) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v28 = v26 >> v61;
            v25 = *(_DWORD *)(a1 + 5908) - 16;
          }
          else
          {
            v28 = v27 | (v26 << v25);
          }
          *(_WORD *)(a1 + 5904) = v28;
          *(_DWORD *)(a1 + 5908) = v24 + v25;
          LOWORD(v4) = v13;
        }
        v29 = *(unsigned __int16 *)(a1 + 2790);
        v30 = *(_DWORD *)(a1 + 5908);
        v31 = *(_WORD *)(a1 + 2788);
        v32 = *(_WORD *)(a1 + 5904);
        if ( v30 > 16 - v29 )
        {
          v55 = *(unsigned int *)(a1 + 40);
          v56 = v31 << v30;
          v57 = *(_QWORD *)(a1 + 16);
          v58 = v32 | v56;
          *(_WORD *)(a1 + 5904) = v58;
          *(_BYTE *)(v55 + v57) = v58;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
          LODWORD(v55) = *(_DWORD *)(a1 + 5908);
          ++*(_DWORD *)(a1 + 40);
          v33 = v29 + v55 - 16;
          v34 = v31 >> (16 - *(_BYTE *)(a1 + 5908));
        }
        else
        {
          v33 = v30 + v29;
          v34 = v32 | (v31 << v30);
        }
        v35 = v4 - 3;
        *(_WORD *)(a1 + 5904) = v34;
        *(_DWORD *)(a1 + 5908) = v33;
        if ( v33 <= 14 )
        {
          v36 = v33 + 2;
LABEL_26:
          *(_DWORD *)(a1 + 5908) = v36;
          *(_WORD *)(a1 + 5904) = v34 | (v35 << v33);
          goto LABEL_13;
        }
        v63 = v33;
        v64 = *(unsigned int *)(a1 + 40);
        v65 = v35 << v63;
        v66 = *(_QWORD *)(a1 + 16);
        v67 = v34 | v65;
        *(_WORD *)(a1 + 5904) = v67;
        *(_BYTE *)(v64 + v66) = v67;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOWORD(v64) = *(_WORD *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5908) -= 14;
        *(_WORD *)(a1 + 5904) = v35 >> (16 - v64);
      }
      else
      {
        v37 = *(_DWORD *)(a1 + 5908);
        v38 = *(_WORD *)(a1 + 5904);
        if ( v4 > 10 )
        {
          v45 = *(unsigned __int16 *)(a1 + 2798);
          v46 = *(_WORD *)(a1 + 2796);
          if ( v37 > 16 - v45 )
          {
            v73 = *(unsigned int *)(a1 + 40);
            v74 = v46 << v37;
            v75 = *(_QWORD *)(a1 + 16);
            v76 = v38 | v74;
            *(_WORD *)(a1 + 5904) = v76;
            *(_BYTE *)(v73 + v75) = v76;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LODWORD(v73) = *(_DWORD *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            v47 = v45 + v73 - 16;
            v48 = v46 >> (16 - *(_BYTE *)(a1 + 5908));
          }
          else
          {
            v47 = v37 + v45;
            v48 = v38 | (v46 << v37);
          }
          v49 = v4 - 11;
          *(_DWORD *)(a1 + 5908) = v47;
          v50 = v47;
          if ( v47 <= 9 )
          {
            *(_WORD *)(a1 + 5904) = v48 | (v49 << v47);
            *(_DWORD *)(a1 + 5908) = v47 + 7;
          }
          else
          {
            v51 = *(unsigned int *)(a1 + 40);
            v52 = v49 << v50;
            v53 = *(_QWORD *)(a1 + 16);
            v54 = v48 | v52;
            *(_WORD *)(a1 + 5904) = v54;
            *(_BYTE *)(v51 + v53) = v54;
            *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
            LOBYTE(v53) = 16 - *(_BYTE *)(a1 + 5908);
            ++*(_DWORD *)(a1 + 40);
            *(_DWORD *)(a1 + 5908) -= 9;
            *(_WORD *)(a1 + 5904) = v49 >> v53;
          }
          goto LABEL_13;
        }
        v39 = *(unsigned __int16 *)(a1 + 2794);
        v40 = *(_WORD *)(a1 + 2792);
        if ( v37 <= 16 - v39 )
        {
          v33 = v37 + v39;
          v34 = v38 | (v40 << v37);
        }
        else
        {
          v41 = *(unsigned int *)(a1 + 40);
          v42 = v40 << v37;
          v43 = *(_QWORD *)(a1 + 16);
          v44 = v38 | v42;
          *(_WORD *)(a1 + 5904) = v44;
          *(_BYTE *)(v41 + v43) = v44;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
          LODWORD(v41) = *(_DWORD *)(a1 + 5908);
          ++*(_DWORD *)(a1 + 40);
          v33 = v39 + v41 - 16;
          v34 = v40 >> (16 - *(_BYTE *)(a1 + 5908));
        }
        v35 = v4 - 3;
        *(_DWORD *)(a1 + 5908) = v33;
        if ( v33 <= 13 )
        {
          v36 = v33 + 3;
          goto LABEL_26;
        }
        v68 = v33;
        v69 = *(unsigned int *)(a1 + 40);
        v70 = v35 << v68;
        v71 = *(_QWORD *)(a1 + 16);
        v72 = v34 | v70;
        *(_WORD *)(a1 + 5904) = v72;
        *(_BYTE *)(v69 + v71) = v72;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        LOWORD(v69) = *(_WORD *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5908) -= 13;
        *(_WORD *)(a1 + 5904) = v35 >> (16 - v69);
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
