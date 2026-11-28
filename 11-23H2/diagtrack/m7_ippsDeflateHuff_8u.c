/*
 * XREFs of m7_ippsDeflateHuff_8u @ 0x1800C9AC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     m7_ownsDeflateHuff_8u @ 0x18016D440 (m7_ownsDeflateHuff_8u.c)
 *     _alloca_probe @ 0x180345710 (_alloca_probe.c)
 */

__int64 __fastcall m7_ippsDeflateHuff_8u(
        unsigned __int8 *a1,
        __int16 *a2,
        unsigned int a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned int *a9)
{
  __int64 v9; // r13
  _WORD *v10; // rdi
  unsigned int *v12; // rcx
  unsigned int v14; // ebx
  unsigned int v15; // edx
  __int64 v16; // r14
  _DWORD *v17; // r8
  __int64 v18; // rax
  __int64 v19; // rdi
  char *v20; // rbx
  __int64 v21; // r8
  __int64 v22; // r15
  __int64 v23; // rax
  int v24; // edx
  int v25; // ecx
  int v26; // edx
  int v27; // edx
  __int64 v28; // rax
  int v29; // ecx
  int v30; // edx
  __int64 v32; // rdi
  unsigned int v33; // r14d
  unsigned int v34; // ecx
  char v35; // si
  unsigned int v36; // r13d
  char v37; // r15
  unsigned int v38; // r12d
  __int16 v39; // r8
  __int64 v40; // r9
  unsigned int v41; // r9d
  unsigned int v42; // r8d
  __int64 v43; // rcx
  unsigned int v44; // r14d
  unsigned int v45; // esi
  unsigned int v46; // ecx
  unsigned int v47; // ebx
  __int64 v48; // rax
  unsigned int v49; // r14d
  unsigned int v50; // r13d
  char v51; // r15
  unsigned int v52; // esi
  unsigned int v53; // r12d
  unsigned int v54; // esi
  unsigned __int16 v55; // r8
  int v56; // r9d
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // r14
  unsigned int v60; // r13d
  unsigned int v61; // esi
  int v62; // eax
  int v63; // edx
  unsigned int v64; // r9d
  int v65; // eax
  int v66; // eax
  int v67; // eax
  unsigned int v68; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v69; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v70; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v71; // [rsp+7Ch] [rbp-84h]
  unsigned int v72; // [rsp+80h] [rbp-80h]
  unsigned int v73; // [rsp+84h] [rbp-7Ch]
  unsigned int v74; // [rsp+88h] [rbp-78h]
  __int64 v75; // [rsp+90h] [rbp-70h]
  __int64 v76; // [rsp+98h] [rbp-68h]
  __int64 v77; // [rsp+A0h] [rbp-60h]
  _WORD *v78; // [rsp+A8h] [rbp-58h]
  unsigned int *v79; // [rsp+B0h] [rbp-50h]
  unsigned int *v80; // [rsp+B8h] [rbp-48h]
  __int64 v81; // [rsp+C0h] [rbp-40h]
  __int64 v82; // [rsp+C8h] [rbp-38h]
  _BYTE v83[2048]; // [rsp+D0h] [rbp-30h] BYREF
  char v84; // [rsp+8D0h] [rbp+7D0h] BYREF

  v9 = a8;
  v10 = a4;
  v12 = a5;
  v14 = *a4;
  v15 = *a5;
  v16 = a3;
  v17 = a9;
  v78 = a4;
  v18 = *a9;
  v71 = v18;
  v69 = v18;
  v79 = a5;
  v77 = a6;
  v81 = a7;
  v75 = a8;
  v80 = a9;
  v70 = v14;
  v68 = v15;
  if ( (unsigned int)v16 < 0x800 )
  {
    if ( !(_DWORD)v16 )
      goto LABEL_6;
    v32 = v16;
    v72 = v15;
    v33 = v15;
    v73 = v15;
    v34 = v15;
    v76 = 256LL;
    v35 = v15;
    v36 = v15;
    v37 = v15;
    v38 = v15;
    while ( 1 )
    {
      v39 = *a2;
      v40 = *a1;
      if ( *a2 )
        break;
      v41 = *(unsigned __int16 *)(v77 + 4 * v40);
      v42 = *(unsigned __int16 *)(v77 + 4LL * *a1 + 2);
      if ( v42 > 32 - v34 )
      {
        if ( v72 == 32 )
          v62 = 0;
        else
          v62 = v41 << v15;
        goto LABEL_35;
      }
      v15 = v33 + v42;
      v14 |= v41 << v35;
LABEL_14:
      v34 = v15;
      v70 = v14;
      v68 = v15;
      v35 = v15;
      v72 = v15;
      v33 = v15;
      v36 = v15;
      v73 = v15;
      v37 = v15;
      v38 = v15;
LABEL_15:
      ++a2;
      ++a1;
      if ( !--v32 )
      {
        v18 = v71;
        v9 = v75;
        goto LABEL_5;
      }
    }
    v74 = litCodeTable[v40];
    v43 = v74 + 257;
    v44 = *(unsigned __int16 *)(v77 + 4 * v43 + 2);
    v45 = *(unsigned __int16 *)(v77 + 4 * v43);
    if ( v44 > 32 - v36 )
    {
      if ( v73 == 32 )
        v65 = 0;
      else
        v65 = v45 << v15;
      *(_DWORD *)(v71 + v75) = v65 | v14;
      v47 = v45 >> (32 - v68);
      v71 = v69 + 4;
      v69 += 4;
      v46 = v44 + v68 - 32;
    }
    else
    {
      v46 = v44 + v38;
      v47 = (v45 << v37) | v14;
    }
    v48 = v74;
    v68 = v46;
    v49 = v46;
    v74 = v46;
    v50 = v46;
    v70 = v46;
    v51 = v46;
    v52 = litExtraTable[v48];
    v53 = v46;
    v72 = v46;
    v73 = v46;
    if ( v52 )
    {
      v64 = v40 - litBaseTable[v48];
      if ( v52 <= 32 - v46 )
      {
        v47 |= v64 << v46;
        v46 += v52;
        v68 = v46;
        v74 = v46;
        v49 = v46;
        v70 = v46;
        v54 = v46;
        v72 = v46;
        v50 = v46;
        v73 = v46;
        v51 = v46;
        v53 = v46;
LABEL_21:
        v55 = v39 - 1;
        v56 = v55;
        if ( v55 < 0x100u )
          v57 = v55;
        else
          v57 = (v55 >> 7) + 256;
        v58 = byte_1803965B0[v57];
        if ( v55 >= (unsigned __int16)v76 )
        {
          v50 = v70;
          v53 = v73;
          v51 = v72;
        }
        v73 = v50;
        if ( v55 >= 0x100u )
          v49 = v54;
        v72 = v49;
        v59 = v58;
        v82 = 4 * v58;
        v60 = *(unsigned __int16 *)(4 * v58 + v81 + 2);
        v61 = *(unsigned __int16 *)(4 * v58 + v81);
        if ( v55 >= 0x100u )
          v46 = v74;
        if ( v60 > 32 - v46 )
        {
          v66 = 0;
          if ( v72 != 32 )
            v66 = v61 << v73;
          *(_DWORD *)(v71 + v75) = v66 | v47;
          v14 = v61 >> (32 - v68);
          v71 = v69 + 4;
          v15 = v60 + v68 - 32;
          v69 += 4;
        }
        else
        {
          v15 = v53 + v60;
          v14 = (v61 << v51) | v47;
        }
        v70 = v14;
        v42 = distExtraTable[v59];
        v34 = v15;
        v68 = v15;
        v35 = v15;
        v72 = v15;
        v33 = v15;
        v73 = v15;
        v36 = v15;
        v37 = v15;
        v38 = v15;
        if ( !v42 )
          goto LABEL_15;
        v41 = v56 - *(int *)((char *)&distBaseTable + v82);
        if ( v42 > 32 - v15 )
        {
          v62 = 0;
          v63 = v41 << v15;
          if ( v34 != 32 )
            v62 = v63;
LABEL_35:
          *(_DWORD *)(v71 + v75) = v62 | v14;
          v14 = v41 >> (32 - v68);
          v15 = v68 - 32;
          v71 = v69 + 4;
          v69 += 4;
        }
        else
        {
          v14 |= v41 << v15;
        }
        v15 += v42;
        goto LABEL_14;
      }
      v67 = 0;
      if ( v46 != 32 )
        v67 = v64 << v46;
      *(_DWORD *)(v71 + v75) = v67 | v47;
      v47 = v64 >> (32 - v68);
      v71 = v69 + 4;
      v69 += 4;
      v46 = v52 + v68 - 32;
      v68 = v46;
      v49 = v46;
      v74 = v46;
      v50 = v46;
      v70 = v46;
      v51 = v46;
      v72 = v46;
      v53 = v46;
      v73 = v46;
    }
    v54 = v46;
    goto LABEL_21;
  }
  v19 = 0LL;
  v20 = (char *)byte_1803965B0;
  v21 = 0LL;
  v22 = 256LL;
  do
  {
    v23 = (unsigned __int8)*(v20 - 256);
    v21 += 8LL;
    v24 = litExtTable[v19];
    ++v20;
    v19 += 2LL;
    v25 = *(unsigned __int16 *)(a6 + 4 * v23 + 1030);
    v26 = *(unsigned __int16 *)(a6 + 4 * v23 + 1028) | (v24 << v25);
    LODWORD(v23) = v25 + *((unsigned __int8 *)&unk_1803CDB6F + v19);
    *(_DWORD *)&v83[v21 + 2040] = v26;
    v27 = byte_1803CD8EE[v19];
    *(_DWORD *)&v83[v21 + 2044] = v23;
    v28 = (unsigned __int8)*(v20 - 1);
    v29 = *(unsigned __int16 *)(a7 + 4 * v28 + 2);
    v30 = *(unsigned __int16 *)(a7 + 4 * v28) | (v27 << v29);
    LODWORD(v28) = v29 + byte_1803CD8EE[v19 + 1];
    *(_DWORD *)&v83[v21 - 8] = v30;
    *(_DWORD *)&v83[v21 - 4] = v28;
    --v22;
  }
  while ( v22 );
  m7_ownsDeflateHuff_8u(
    (_DWORD)a1,
    (_DWORD)a2,
    (unsigned int)&v84,
    (unsigned int)v83,
    (__int64)distExtraTable,
    a6,
    a7,
    (__int64)byte_1803965B0,
    (__int64)&distBaseTable,
    a8,
    (__int64)&v70,
    (__int64)&v68,
    v16,
    (__int64)&v69);
  v15 = v68;
  v18 = v69;
  LOWORD(v14) = v70;
LABEL_5:
  v17 = v80;
  v12 = v79;
  v10 = v78;
LABEL_6:
  while ( v15 >= 8 )
  {
    *(_BYTE *)(v18 + v9) = v14;
    v18 = v69 + 1;
    v15 = v68 - 8;
    v14 = v70 >> 8;
    ++v69;
    v68 = v15;
    v70 >>= 8;
  }
  *v10 = v14;
  *v12 = v15;
  *v17 = v18;
  return 0LL;
}
