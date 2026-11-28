/*
 * XREFs of LfsReadRestart @ 0x1C019719C
 * Callers:
 *     LfsRestartLogFile @ 0x1C0195D5C (LfsRestartLogFile.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1C0159570 (LfsPinOrMapData.c)
 *     LfsIsRestartPageHeaderValid @ 0x1C01BE2E4 (LfsIsRestartPageHeaderValid.c)
 *     LfsIsRestartAreaValid @ 0x1C01C2550 (LfsIsRestartAreaValid.c)
 *     LfsIsClientAreaValid @ 0x1C01C3504 (LfsIsClientAreaValid.c)
 */

char __fastcall LfsReadRestart(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        LARGE_INTEGER *a5,
        _QWORD *a6,
        PVOID *a7,
        _BYTE *a8,
        _BYTE *a9,
        _BYTE *a10,
        _BYTE *a11,
        bool *a12,
        _BYTE *a13,
        _QWORD *a14,
        _DWORD *a15)
{
  __int64 v15; // r14
  char *v16; // rsi
  PVOID v17; // rcx
  char v18; // r12
  _BYTE *v19; // r15
  _BYTE *v21; // rbx
  LARGE_INTEGER v22; // rdi
  __int64 v23; // rax
  int v24; // r8d
  int v25; // r14d
  __int64 v26; // rdx
  _DWORD *v27; // rbx
  ULONG v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v33; // [rsp+20h] [rbp-88h]
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v35; // [rsp+58h] [rbp-50h] BYREF
  __int64 v36; // [rsp+60h] [rbp-48h]
  char *v37; // [rsp+68h] [rbp-40h]
  __int64 v40; // [rsp+C0h] [rbp+18h]
  int v41; // [rsp+F0h] [rbp+48h]

  v40 = a3;
  v15 = a1;
  v16 = 0LL;
  v35 = 0LL;
  v17 = 0LL;
  Bcb = 0LL;
  v18 = 0;
  v19 = a10;
  *a10 = 1;
  *a9 = 0;
  *a8 = 0;
  v21 = a11;
  *a11 = 0;
  *a12 = 0;
  *a13 = 0;
  if ( a4 )
  {
    v22.QuadPart = 0LL;
    v36 = 0LL;
    v41 = 512;
  }
  else
  {
    v22.QuadPart = 512LL;
    v36 = 512LL;
    v41 = 0;
  }
  while ( 1 )
  {
    v23 = a3;
    if ( a3 >= 0x10000 )
      v23 = 0x10000LL;
    if ( v22.QuadPart >= v23 )
      goto LABEL_35;
    LOBYTE(a10) = 0;
    if ( v17 )
    {
      CcUnpinData(v17);
      Bcb = 0LL;
    }
    LOBYTE(v33) = 1;
    if ( (int)LfsPinOrMapData(v15, v22, 0x200u, 1, v33, 1, &a10, (PVOID *)&v35, &Bcb, a15) >= 0 )
      break;
LABEL_16:
    v36 = 2 * v22.QuadPart;
    LODWORD(v36) = v41 + 2 * v22.LowPart;
    v41 = 0;
    v22.QuadPart = v36;
    v17 = Bcb;
    a3 = v40;
  }
  v24 = (int)v35;
  v25 = *v35;
  if ( *v35 != 1146241874 )
  {
    if ( v25 != 1381258066 && v25 != 1145784387 )
    {
      if ( (*a2 & 0x100) == 0 && v25 != -1 )
        *v19 = 0;
LABEL_15:
      v15 = a1;
      goto LABEL_16;
    }
    *v19 = 0;
    *a5 = v22;
    if ( (unsigned __int8)LfsIsRestartPageHeaderValid((_DWORD)a2, v22.LowPart, v24, (_DWORD)v21, (__int64)a13) )
    {
      LOBYTE(v26) = *v21;
      v27 = v35;
      if ( (unsigned __int8)LfsIsRestartAreaValid(v35, v26) )
      {
        v16 = (char *)v27 + *((unsigned __int16 *)v27 + 12);
        v37 = v16;
        if ( !*a13 && v25 == 1381258066 && *((_WORD *)v16 + 6) != 0xFFFF )
        {
          v28 = v27[4];
          CcUnpinData(Bcb);
          Bcb = 0LL;
          LOBYTE(v33) = 1;
          if ( (int)LfsPinOrMapData(a1, v22, v28, 1, v33, 1, &a10, (PVOID *)&v35, &Bcb, a15) >= 0 )
          {
            LOBYTE(v30) = (_BYTE)a10;
            LOBYTE(v29) = *a11;
            v27 = v35;
            if ( (unsigned __int8)LfsIsClientAreaValid(v35, v29, v30) )
            {
              *a9 = 1;
              v16 = (char *)v27 + *((unsigned __int16 *)v27 + 12);
              v37 = v16;
            }
            goto LABEL_25;
          }
          goto LABEL_32;
        }
        *a9 = 1;
      }
LABEL_25:
      if ( v25 == 1145784387 )
      {
        *a12 = 0;
        *a8 = 1;
        v31 = *((_QWORD *)v27 + 1);
        goto LABEL_28;
      }
      if ( *a9 )
      {
        *a12 = (v16[14] & 2) != 0;
        v31 = *(_QWORD *)v16;
LABEL_28:
        *a14 = v31;
        v18 = 1;
        *a7 = Bcb;
        *a6 = v27;
        v17 = 0LL;
        Bcb = 0LL;
        goto LABEL_35;
      }
      v21 = a11;
      goto LABEL_15;
    }
LABEL_32:
    v27 = v35;
    goto LABEL_25;
  }
  *v19 = 0;
  v17 = Bcb;
LABEL_35:
  if ( v17 )
    CcUnpinData(v17);
  return v18;
}
