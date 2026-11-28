/*
 * XREFs of m7_ippsDeflateHuff_8u @ 0x180111530
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     m7_ownsDeflateHuff_8u @ 0x18017E1D0 (m7_ownsDeflateHuff_8u.c)
 *     _alloca_probe @ 0x18030A8B0 (_alloca_probe.c)
 */

__int64 __fastcall m7_ippsDeflateHuff_8u(
        unsigned __int8 *a1,
        __int16 *a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        unsigned int *a9)
{
  unsigned int *v9; // r11
  unsigned int *v11; // rdi
  unsigned int v12; // esi
  unsigned int v13; // ecx
  unsigned int v14; // r12d
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdi
  char *v18; // r11
  __int64 v19; // r9
  __int64 v20; // r15
  __int64 v21; // rax
  int v22; // r8d
  int v23; // ecx
  int v24; // r8d
  int v25; // r8d
  __int64 v26; // rax
  int v27; // ecx
  int v28; // r8d
  __int64 result; // rax
  __int64 v30; // rdi
  unsigned int v31; // r9d
  __int16 v32; // r11
  __int64 v33; // rbx
  unsigned int v34; // r11d
  unsigned int v35; // ebx
  __int64 v36; // r13
  __int64 v37; // rax
  unsigned int v38; // r12d
  unsigned int v39; // r15d
  unsigned int v40; // ecx
  unsigned int v41; // esi
  unsigned int v42; // r9d
  unsigned __int16 v43; // r11
  int v44; // ebx
  __int64 v45; // rax
  __int64 v46; // r15
  unsigned int v47; // r11d
  unsigned int v48; // r9d
  unsigned int v49; // r11d
  unsigned int v50; // ebx
  int v51; // eax
  int v52; // eax
  unsigned int v53; // ebx
  int v54; // eax
  int v55; // eax
  int v56; // eax
  unsigned int v57; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v58; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v59; // [rsp+78h] [rbp-88h]
  unsigned int v60; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v61; // [rsp+80h] [rbp-80h]
  _WORD *v62; // [rsp+88h] [rbp-78h]
  unsigned int *v63; // [rsp+90h] [rbp-70h]
  unsigned int *v64; // [rsp+98h] [rbp-68h]
  __int64 v65; // [rsp+A0h] [rbp-60h]
  _DWORD v66[2]; // [rsp+A8h] [rbp-58h]
  _BYTE v67[2048]; // [rsp+B0h] [rbp-50h] BYREF
  char v68; // [rsp+8B0h] [rbp+7B0h] BYREF

  v9 = a5;
  v11 = a9;
  v12 = (unsigned __int16)*a4;
  v13 = *a5;
  v14 = *a9;
  v15 = a3;
  v16 = a8;
  v57 = *a5;
  v59 = v14;
  v58 = v14;
  v62 = a4;
  v63 = a5;
  v65 = a7;
  v61 = a8;
  v64 = a9;
  v60 = v12;
  if ( (unsigned int)v15 >= 0x800 )
  {
    v17 = 0LL;
    v18 = (char *)byte_18035BE60;
    v19 = 0LL;
    v20 = 256LL;
    do
    {
      v21 = (unsigned __int8)*(v18 - 256);
      v19 += 2LL;
      v22 = litExtTable[v17];
      ++v18;
      v17 += 2LL;
      v23 = *(unsigned __int16 *)(a6 + 4 * v21 + 1030);
      v24 = *(unsigned __int16 *)(a6 + 4 * v21 + 1028) | (v22 << v23);
      LODWORD(v21) = v23 + *((unsigned __int8 *)&unk_18038AF1F + v17);
      *(_DWORD *)&v67[v19 * 4 + 2040] = v24;
      v25 = byte_18038B19E[v17];
      *(_DWORD *)&v67[v19 * 4 + 2044] = v21;
      v26 = (unsigned __int8)*(v18 - 1);
      v27 = *(unsigned __int16 *)(a7 + 4 * v26 + 2);
      v28 = *(unsigned __int16 *)(a7 + 4 * v26) | (v25 << v27);
      LODWORD(v26) = v27 + byte_18038B19E[v17 + 1];
      v66[v19] = v28;
      v66[v19 + 1] = v26;
      --v20;
    }
    while ( v20 );
    m7_ownsDeflateHuff_8u(
      (_DWORD)a1,
      (_DWORD)a2,
      (unsigned int)&v68,
      (unsigned int)v67,
      (__int64)distExtraTable,
      a6,
      a7,
      (__int64)byte_18035BE60,
      (__int64)distBaseTable,
      v61,
      (__int64)&v60,
      (__int64)&v57,
      v15,
      (__int64)&v58);
    v13 = v57;
    LOWORD(v12) = v60;
    v14 = v58;
LABEL_5:
    v11 = v64;
    v9 = v63;
    a4 = v62;
    v16 = v61;
    goto LABEL_6;
  }
  if ( (_DWORD)v15 )
  {
    v30 = v15;
    v31 = v13;
    do
    {
      v32 = *a2;
      v33 = *a1;
      if ( *a2 )
      {
        v36 = litCodeTable[v33];
        v37 = (unsigned int)(v36 + 257);
        v38 = *(unsigned __int16 *)(a6 + 4 * v37 + 2);
        v39 = *(unsigned __int16 *)(a6 + 4 * v37);
        if ( v38 > 32 - v31 )
        {
          v54 = 0;
          if ( v31 != 32 )
            v54 = v39 << v31;
          *(_DWORD *)(v59 + v61) = v54 | v12;
          v41 = v39 >> (32 - v57);
          v59 = v58 + 4;
          v58 += 4;
          v40 = v38 + v57 - 32;
        }
        else
        {
          v40 = v38 + v31;
          v41 = (v39 << v31) | v12;
        }
        v42 = litExtraTable[v36];
        v57 = v40;
        if ( v42 )
        {
          v53 = v33 - litBaseTable[v36];
          if ( v42 > 32 - v40 )
          {
            v56 = 0;
            if ( v40 != 32 )
              v56 = v53 << v40;
            *(_DWORD *)(v59 + v61) = v56 | v41;
            v41 = v53 >> (32 - v57);
            v59 = v58 + 4;
            v58 += 4;
            v40 = v42 + v57 - 32;
            v57 = v40;
          }
          else
          {
            v41 |= v53 << v40;
            v40 += v42;
            v57 = v40;
          }
        }
        v43 = v32 - 1;
        v44 = v43;
        if ( v43 < 0x100u )
          v45 = v43;
        else
          v45 = (v43 >> 7) + 256;
        v46 = byte_18035BE60[v45];
        v47 = *(unsigned __int16 *)(v46 * 4 + v65 + 2);
        v48 = *(unsigned __int16 *)(v46 * 4 + v65);
        if ( v47 > 32 - v40 )
        {
          v55 = 0;
          if ( v40 != 32 )
            v55 = v48 << v40;
          *(_DWORD *)(v59 + v61) = v55 | v41;
          v59 = v58 + 4;
          v12 = v48 >> (32 - v57);
          v58 += 4;
          v40 = v57 - 32;
        }
        else
        {
          v12 = (v48 << v40) | v41;
        }
        v13 = v47 + v40;
        v60 = v12;
        v57 = v13;
        v49 = distExtraTable[v46];
        v31 = v13;
        if ( v49 )
        {
          v50 = v44 - distBaseTable[v46];
          if ( v49 > 32 - v13 )
          {
            v52 = 0;
            if ( v13 != 32 )
              v52 = v50 << v13;
            *(_DWORD *)(v59 + v61) = v52 | v12;
            v12 = v50 >> (32 - v57);
            v59 = v58 + 4;
            v58 += 4;
            v13 = v49 + v57 - 32;
            v60 = v12;
            v57 = v13;
            v31 = v13;
          }
          else
          {
            v31 = v13 + v49;
            v12 |= v50 << v13;
            v13 += v49;
            v60 = v12;
            v57 = v13;
          }
        }
      }
      else
      {
        v34 = *(unsigned __int16 *)(a6 + 4LL * *a1 + 2);
        v35 = *(unsigned __int16 *)(a6 + 4 * v33);
        if ( v34 > 32 - v31 )
        {
          v51 = 0;
          if ( v31 != 32 )
            v51 = v35 << v31;
          *(_DWORD *)(v14 + v61) = v51 | v12;
          v12 = v35 >> (32 - v57);
          v59 = v58 + 4;
          v58 += 4;
          v13 = v34 + v57 - 32;
        }
        else
        {
          v13 = v31 + v34;
          v12 |= v35 << v31;
        }
        v60 = v12;
        v31 = v13;
        v57 = v13;
      }
      v14 = v59;
      ++a2;
      ++a1;
      --v30;
    }
    while ( v30 );
    goto LABEL_5;
  }
LABEL_6:
  while ( v13 >= 8 )
  {
    *(_BYTE *)(v14 + v16) = v12;
    v14 = v58 + 1;
    v13 = v57 - 8;
    v12 = v60 >> 8;
    ++v58;
    v57 = v13;
    v60 >>= 8;
  }
  *a4 = v12;
  result = 0LL;
  *v9 = v13;
  *v11 = v14;
  return result;
}
