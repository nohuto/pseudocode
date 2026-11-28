/*
 * XREFs of NtfsVerifyAndRevertUsaBlock @ 0x1C00254C0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C004DA54 (NtfsFixDataError.c)
 *     NtfsPerformVerifyOperation @ 0x1C0293C4C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsReservedMapBuffer @ 0x1C004F88C (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C004F91C (NtfsReservedUnmapBuffer.c)
 *     NtfsLogTornWrite @ 0x1C02174AC (NtfsLogTornWrite.c)
 */

char __fastcall NtfsVerifyAndRevertUsaBlock(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        PVOID a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rsi
  int v11; // r14d
  char v12; // dl
  __int64 v13; // rcx
  PVOID v14; // rax
  __int64 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edi
  unsigned int v19; // r12d
  unsigned int v20; // r14d
  __int64 v21; // rbx
  int v22; // ecx
  __int64 v23; // rax
  unsigned __int16 v24; // dx
  __int16 *v25; // rsi
  __int16 *v26; // r8
  __int64 v27; // r9
  __int16 v28; // r11
  __int16 v29; // ax
  __int64 v31; // rdx
  __int64 v32; // rax
  bool v33; // cf
  __int64 v34; // rsi
  char v35; // si
  __int64 v36; // rax
  int v37; // eax
  char v38; // [rsp+40h] [rbp-91h]
  char v39; // [rsp+41h] [rbp-90h]
  bool v40; // [rsp+42h] [rbp-8Fh]
  unsigned int v41; // [rsp+44h] [rbp-8Dh]
  __int64 v44; // [rsp+60h] [rbp-71h] BYREF
  __int64 v45; // [rsp+68h] [rbp-69h]
  __int64 v46; // [rsp+70h] [rbp-61h]
  __int64 v47; // [rsp+78h] [rbp-59h] BYREF
  _QWORD v48[8]; // [rsp+80h] [rbp-51h] BYREF

  v7 = a3;
  v8 = *(_QWORD *)(a2 + 184);
  v9 = a2;
  v11 = a6;
  v45 = a3;
  v41 = a6;
  memset(v48, 0, sizeof(v48));
  v46 = a7;
  v12 = 0;
  v38 = 0;
  v39 = 1;
  v40 = 1;
  if ( v7 )
  {
    v13 = *(_QWORD *)(v7 + 8);
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
      {
        a4 = *(PVOID *)(v13 + 24);
      }
      else
      {
        v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000020u);
        v12 = 0;
        a4 = v14;
      }
    }
    else
    {
      a4 = *(PVOID *)(v7 + 112);
    }
  }
  v15 = v8 + 5448;
  if ( a4 )
  {
    v16 = (__int64)a4 + a5;
  }
  else
  {
    v31 = *(_QWORD *)(v7 + 8);
    v48[4] = 0LL;
    LODWORD(v48[1]) = 64;
    v48[5] = 0x2000LL;
    v32 = NtfsReservedMapBuffer(v8 + 5448, v31, v48, a5, *(_DWORD *)(v8 + 364));
    v15 = v8 + 5448;
    v12 = 1;
    v16 = v32;
    v38 = 1;
  }
  if ( v7 )
  {
    v17 = *(_QWORD *)(v7 + 8);
    if ( v17 )
      v40 = (*(_WORD *)(v17 + 10) & 0x4000) != 0;
  }
  if ( *(_WORD *)v9 == 1798 )
  {
    v18 = *(_DWORD *)(v8 + 360);
  }
  else if ( *(_WORD *)v9 == 1797 )
  {
    if ( *(_DWORD *)v16 == -1 )
    {
      v18 = *(_DWORD *)(v8 + 4820);
    }
    else
    {
      v18 = (unsigned __int16)(*(_WORD *)(v16 + 6) - 1) << 9;
      if ( ((v18 - 4096) & 0xFFFFEFFF) != 0 )
        v18 = 4096;
    }
  }
  else
  {
    v18 = *(_DWORD *)(v9 + 720);
  }
  if ( v12 )
  {
    NtfsReservedUnmapBuffer(v15, v48);
    v12 = 0;
    v38 = 0;
  }
  if ( !v18 )
    return 1;
  v19 = v18 >> 9;
  do
  {
    v20 = a5 - v11 + a6;
    if ( a4 )
    {
      v21 = (__int64)a4 + v20;
    }
    else
    {
      v21 = NtfsReservedMapBuffer(v8 + 5448, *(_QWORD *)(v7 + 8), v48, v20, v18);
      v12 = 1;
      v38 = 1;
    }
    v22 = *(_DWORD *)v21;
    if ( (unsigned int)(*(_DWORD *)v21 - 1) > 0xFFFFFFFD )
      goto LABEL_31;
    if ( (_WORD)v19 == *(_WORD *)(v21 + 6) - 1 )
    {
      v23 = *(unsigned __int16 *)(v21 + 4);
      if ( (_WORD)v23 )
      {
        if ( (v23 & 1) == 0
          && (v22 == FileSignature && (unsigned int)v23 >= 0x2A
           || v22 == IndexSignature && (unsigned int)v23 >= 0x28
           || v22 != FileSignature && v22 != IndexSignature && (unsigned int)v23 >= 8)
          && (unsigned __int16)v23 < 0x200u
          && v18 <= v41 )
        {
          v24 = v18 >> 9;
          v25 = (__int16 *)(v23 + v21 + 2);
          v26 = (__int16 *)(v21 + 510);
          v27 = *(unsigned __int16 *)(v21 + 4);
          while ( 1 )
          {
            v28 = *(_WORD *)(v27 + v21);
            if ( *v26 == v28 )
            {
              v29 = *v25++;
              *v26 = v29;
              v26 += 256;
            }
            else
            {
              if ( a2 == *(_QWORD *)(v8 + 64) && *(_DWORD *)v21 == ChkdskSignature )
              {
LABEL_30:
                v12 = v38;
                v9 = a2;
                goto LABEL_31;
              }
              if ( a2 == *(_QWORD *)(v8 + 48) || a2 == *(_QWORD *)(v8 + 56) )
              {
                v33 = *(_DWORD *)(v21 + 24) < ((unsigned __int16)v19 - (unsigned int)v24) << 9;
              }
              else
              {
                if ( *(_DWORD *)v21 != IndexSignature )
                  goto LABEL_60;
                v33 = *(_DWORD *)(v21 + 28) < ((unsigned __int16)v19 - (unsigned int)v24) << 9;
              }
              if ( !v33 )
              {
LABEL_60:
                v9 = a2;
                if ( v40 )
                  NtfsLogTornWrite(a1, a2, v46, a5 + a6 - v41, v19 - v24, v28, *v26, v21);
                v12 = v38;
LABEL_75:
                v37 = BaadSignature;
                v39 = 0;
LABEL_76:
                *(_DWORD *)v21 = v37;
                goto LABEL_31;
              }
            }
            if ( !--v24 )
              goto LABEL_30;
          }
        }
      }
    }
    if ( v9 != *(_QWORD *)(v8 + 64) )
    {
      v34 = a7 >> *(_BYTE *)(v8 + 488);
      v47 = 0LL;
      v44 = 0LL;
      if ( v12 )
      {
        NtfsReservedUnmapBuffer(v8 + 5448, v48);
        v21 = 0LL;
        v38 = 0;
      }
      v35 = NtfsLookupRealAllocationInternal(a1, a2, 0, v34, &v47, &v44, 0LL, 0LL);
      if ( a4 )
      {
        v12 = v38;
      }
      else
      {
        v36 = NtfsReservedMapBuffer(v8 + 5448, *(_QWORD *)(v45 + 8), v48, v20, v18);
        v12 = 1;
        v21 = v36;
        v38 = 1;
      }
      if ( v35 || v44 < (__int64)(v18 + (unsigned __int64)*(unsigned int *)(v8 + 480)) >> *(_BYTE *)(v8 + 488) )
      {
        v9 = a2;
        goto LABEL_75;
      }
      v37 = HoleSignature;
      v9 = a2;
      goto LABEL_76;
    }
    if ( v22 != ChkdskSignature )
      goto LABEL_75;
LABEL_31:
    if ( v12 )
    {
      NtfsReservedUnmapBuffer(v8 + 5448, v48);
      v12 = 0;
      v38 = 0;
    }
    v7 = v45;
    a7 += v18;
    v11 = v18 < v41 ? v41 - v18 : 0;
    v41 = v11;
  }
  while ( v11 );
  return v39;
}
