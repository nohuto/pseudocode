/*
 * XREFs of LfsReadRestart
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     LfsIsClientAreaValid
 *     LfsIsRestartAreaValid
 *     LfsIsRestartPageHeaderValid
 *     LfsPinOrMapData
 */

char __fastcall LfsReadRestart(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        char a4,
        __int64 *a5,
        _QWORD *a6,
        PVOID *a7,
        _BYTE *a8,
        _BYTE *a9,
        _BYTE *a10,
        char *a11,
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
  char *v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rax
  __int64 v24; // r8
  int v25; // r14d
  char v26; // dl
  _DWORD *v27; // rbx
  ULONG v28; // ebx
  __int64 v29; // rcx
  __int64 v31; // [rsp+20h] [rbp-88h]
  PVOID Bcb; // [rsp+50h] [rbp-58h] BYREF
  _DWORD *v33; // [rsp+58h] [rbp-50h] BYREF
  __int64 v34; // [rsp+60h] [rbp-48h]
  char *v35; // [rsp+68h] [rbp-40h]
  __int64 v38; // [rsp+C0h] [rbp+18h]
  int v39; // [rsp+F0h] [rbp+48h]

  v38 = a3;
  v15 = a1;
  v16 = 0LL;
  v33 = 0LL;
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
    v22 = 0LL;
    v34 = 0LL;
    v39 = 512;
  }
  else
  {
    v22 = 512LL;
    v34 = 512LL;
    v39 = 0;
  }
  while ( 1 )
  {
    v23 = a3;
    if ( a3 >= 0x10000 )
    {
      v23 = 0x10000LL;
    }
    if ( v22 >= v23 )
    {
      goto LABEL_35;
    }
    LOBYTE(a10) = 0;
    if ( v17 )
    {
      CcUnpinData(v17);
      Bcb = 0LL;
    }
    LOBYTE(v31) = 1;
    if ( (int)LfsPinOrMapData(v15, (LARGE_INTEGER)v22, 0x200u, 1, v31, 1, &a10, (PVOID *)&v33, &Bcb, a15) >= 0 )
    {
      break;
    }
LABEL_16:
    v34 = 2 * v22;
    LODWORD(v34) = v39 + 2 * v22;
    v39 = 0;
    v22 = v34;
    v17 = Bcb;
    a3 = v38;
  }
  v24 = (__int64)v33;
  v25 = *v33;
  if ( *v33 != 1146241874 )
  {
    if ( v25 != 1381258066 && v25 != 1145784387 )
    {
      if ( (*a2 & 0x100) == 0 && v25 != -1 )
      {
        *v19 = 0;
      }
LABEL_15:
      v15 = a1;
      goto LABEL_16;
    }
    *v19 = 0;
    *a5 = v22;
    if ( LfsIsRestartPageHeaderValid(a2, v22, v24, v21, a13) )
    {
      v26 = *v21;
      v27 = v33;
      if ( LfsIsRestartAreaValid((__int64)v33, v26) )
      {
        v16 = (char *)v27 + *((unsigned __int16 *)v27 + 12);
        v35 = v16;
        if ( !*a13 && v25 == 1381258066 && *((_WORD *)v16 + 6) != 0xFFFF )
        {
          v28 = v27[4];
          CcUnpinData(Bcb);
          Bcb = 0LL;
          LOBYTE(v31) = 1;
          if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v22, v28, 1, v31, 1, &a10, (PVOID *)&v33, &Bcb, a15) >= 0 )
          {
            v27 = v33;
            if ( LfsIsClientAreaValid((__int64)v33, *a11, (char)a10) )
            {
              *a9 = 1;
              v16 = (char *)v27 + *((unsigned __int16 *)v27 + 12);
              v35 = v16;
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
        v29 = *((_QWORD *)v27 + 1);
        goto LABEL_28;
      }
      if ( *a9 )
      {
        *a12 = (v16[14] & 2) != 0;
        v29 = *(_QWORD *)v16;
LABEL_28:
        *a14 = v29;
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
    v27 = v33;
    goto LABEL_25;
  }
  *v19 = 0;
  v17 = Bcb;
LABEL_35:
  if ( v17 )
  {
    CcUnpinData(v17);
  }
  return v18;
}
