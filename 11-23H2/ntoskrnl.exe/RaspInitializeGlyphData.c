/*
 * XREFs of RaspInitializeGlyphData
 * Callers:
 *     RaspLoadGlyphData
 * Callees:
 *     FioFwReadBytesAtOffset
 *     FioFwReadUshortAtOffset
 *     memset
 *     RaspAllocateMemory
 *     RaspFreeMemory
 */

__int64 __fastcall RaspInitializeGlyphData(__int64 a1, int a2, __int64 *a3, __int64 *a4)
{
  int v7; // ecx
  unsigned int v8; // ebx
  __int64 v9; // r15
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  unsigned int v12; // ebx
  unsigned __int64 v13; // r13
  unsigned __int16 v14; // bx
  unsigned __int64 v15; // r14
  char *Memory; // rax
  char *v17; // rsi
  char *v18; // r14
  int v19; // ecx
  int v20; // eax
  int v21; // ecx
  _WORD *v22; // rsi
  unsigned int v23; // edi
  __int64 v24; // rbx
  unsigned int v25; // edi
  char *v26; // rsi
  unsigned int v27; // edi
  __int64 *v28; // rbx
  __int64 *v29; // rdx
  _DWORD *v30; // rax
  _DWORD *v31; // r12
  __int64 v32; // r8
  __int16 v33; // r9
  __int64 v34; // r10
  __int64 v35; // rdx
  char *v36; // rsi
  unsigned int v37; // edi
  __int16 v38; // r12
  char *v39; // rbx
  char v40; // dl
  __int16 v41; // si
  __int64 v42; // rcx
  __int64 v43; // r12
  _DWORD *v44; // rbx
  char v45; // dl
  __int64 *v46; // rdx
  __int64 v48; // r11
  __int64 v49; // rdx
  __int64 v50; // rax
  unsigned int v51; // edx
  __int64 v52; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v53; // [rsp+30h] [rbp-28h]
  __int64 v54; // [rsp+38h] [rbp-20h]
  __int64 v55; // [rsp+40h] [rbp-18h] BYREF
  __int16 v56[8]; // [rsp+48h] [rbp-10h] BYREF
  unsigned __int16 v57; // [rsp+A0h] [rbp+48h] BYREF
  int v58; // [rsp+A8h] [rbp+50h]
  __int64 *v59; // [rsp+B0h] [rbp+58h]
  __int64 *v60; // [rsp+B8h] [rbp+60h]

  v60 = a4;
  v59 = a3;
  v58 = a2;
  v55 = 0LL;
  v56[0] = 0;
  v57 = 0;
  LOWORD(v52) = 0;
  if ( !a1 )
  {
    return 3221225473LL;
  }
  v7 = *(_DWORD *)(a1 + 60);
  if ( !v7 )
  {
    return 3221225473LL;
  }
  v8 = v7 + a2;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
  FioFwReadUshortAtOffset(v9, v7 + a2, &v55);
  FioFwReadUshortAtOffset(v9, v8 + 2, (_WORD *)&v55 + 1);
  v8 += 4;
  FioFwReadUshortAtOffset(v9, v8, (_WORD *)&v55 + 2);
  FioFwReadUshortAtOffset(v9, v8 + 2, (_WORD *)&v55 + 3);
  v10 = v8 + 4;
  FioFwReadUshortAtOffset(v9, v10, v56);
  v11 = (unsigned __int16)v55;
  if ( (v55 & 0x8000u) != 0LL )
  {
    return 3221225485LL;
  }
  if ( (_WORD)v55 )
  {
    v12 = v10 + 2 * (__int16)v55;
    FioFwReadUshortAtOffset(v9, v12, &v52);
    v13 = (unsigned __int16)(v52 + 1);
    FioFwReadUshortAtOffset(v9, v12 + 2, &v57);
    v14 = v57;
    v54 = 4 * v13 + 8;
    v53 = v57;
    v15 = v13 + v57 + 2 * (v54 + (__int16)v11);
    Memory = (char *)RaspAllocateMemory(v15 + 66, a4);
    v17 = Memory;
    if ( Memory )
    {
      memset(Memory, 0, v15 + 66);
      v18 = v17;
      v19 = SWORD1(v55);
      *(_DWORD *)(v17 + 6) = SWORD2(v55);
      *(_DWORD *)(v17 + 10) = SHIWORD(v55);
      v20 = v56[0];
      *(_DWORD *)(v17 + 2) = v19;
      *(_DWORD *)(v17 + 18) = v19;
      v21 = v58;
      *(_DWORD *)(v17 + 14) = v20;
      *(_WORD *)v17 = v11;
      *((_WORD *)v17 + 11) = v14;
      *((_WORD *)v17 + 12) = v13;
      v22 = v17 + 66;
      v23 = v21 + 10 + *(_DWORD *)(a1 + 60);
      *(_QWORD *)(v18 + 26) = v22;
      if ( (__int16)v11 > 0 )
      {
        v24 = v11;
        do
        {
          FioFwReadUshortAtOffset(v9, v23, v22);
          v23 += 2;
          ++v22;
          --v24;
        }
        while ( v24 );
        v14 = v57;
      }
      v25 = v23 + 2;
      *(_QWORD *)(v18 + 34) = v22;
      FioFwReadBytesAtOffset(v9, v25, v14, v22, v52);
      v26 = (char *)v22 + v53;
      v27 = v14 + v25;
      v28 = v60;
      v29 = v60;
      *(_QWORD *)(v18 + 42) = v26;
      v30 = (_DWORD *)RaspAllocateMemory(v13, v29);
      v53 = (unsigned __int64)v30;
      v31 = v30;
      if ( v30 )
      {
        FioFwReadBytesAtOffset(v9, v27, v13, v30);
        LODWORD(v32) = 0;
        v33 = 0;
        if ( (_DWORD)v13 )
        {
          do
          {
            v34 = (unsigned int)v32;
            v35 = v33++;
            *(_BYTE *)(v35 + *(_QWORD *)(v18 + 42)) = *((_BYTE *)v31 + (unsigned int)v32);
            if ( (*((_BYTE *)v31 + (unsigned int)v32) & 8) != 0 )
            {
              v32 = (unsigned int)(v32 + 1);
              if ( *((_BYTE *)v31 + v32) )
              {
                v48 = *((unsigned __int8 *)v31 + v32);
                do
                {
                  v49 = v33++;
                  *(_BYTE *)(v49 + *(_QWORD *)(v18 + 42)) = *((_BYTE *)v31 + v34);
                  --v48;
                }
                while ( v48 );
              }
            }
            LODWORD(v32) = v32 + 1;
          }
          while ( v33 < (int)v13 );
        }
        v36 = &v26[v13];
        v37 = v32 + v27;
        *(_QWORD *)(v18 + 50) = v36;
        if ( (_DWORD)v13 )
        {
          v38 = 0;
          do
          {
            v39 = &v36[4 * v38];
            *(_DWORD *)v39 = 0;
            v40 = *(_BYTE *)(v38 + *(_QWORD *)(v18 + 42));
            if ( (v40 & 2) != 0 )
            {
              FioFwReadBytesAtOffset(v9, v37++, 1u, &v36[4 * v38]);
              if ( (*(_BYTE *)(v38 + *(_QWORD *)(v18 + 42)) & 0x10) == 0 )
              {
                *(_DWORD *)v39 = -*(_DWORD *)v39;
              }
            }
            else if ( (v40 & 0x10) == 0 )
            {
              FioFwReadUshortAtOffset(v9, v37, &v36[4 * v38]);
              v37 += 2;
            }
            ++v38;
          }
          while ( v38 < (int)v13 );
          v31 = (_DWORD *)v53;
        }
        v41 = 0;
        v42 = *(_QWORD *)(v18 + 50) + v54;
        *(_QWORD *)(v18 + 58) = v42;
        if ( (_DWORD)v13 )
        {
          v43 = v42;
          do
          {
            v44 = (_DWORD *)(v43 + 4LL * v41);
            *v44 = 0;
            v45 = *(_BYTE *)(v41 + *(_QWORD *)(v18 + 42));
            if ( (v45 & 4) != 0 )
            {
              FioFwReadBytesAtOffset(v9, v37++, 1u, (void *)(v43 + 4LL * v41));
              if ( (*(_BYTE *)(v41 + *(_QWORD *)(v18 + 42)) & 0x20) == 0 )
              {
                *v44 = -*v44;
              }
            }
            else if ( (v45 & 0x20) == 0 )
            {
              FioFwReadUshortAtOffset(v9, v37, (_WORD *)(v43 + 4LL * v41));
              v37 += 2;
            }
            ++v41;
          }
          while ( v41 < (int)v13 );
          v31 = (_DWORD *)v53;
        }
        v46 = v60;
        *v59 = (__int64)v18;
        RaspFreeMemory(v31, v46);
        return 0LL;
      }
      RaspFreeMemory(v18, v28);
    }
  }
  else
  {
    v50 = RaspAllocateMemory(0x42uLL, a4);
    if ( v50 )
    {
      v51 = SWORD1(v55);
      *(_DWORD *)(v50 + 6) = SWORD2(v55);
      *(_DWORD *)(v50 + 10) = SHIWORD(v55);
      *(_DWORD *)(v50 + 14) = v56[0];
      *(_WORD *)v50 = 0;
      *(_DWORD *)(v50 + 2) = v51;
      *(_QWORD *)(v50 + 18) = v51;
      *a3 = v50;
      return 0LL;
    }
  }
  return 3221225626LL;
}
