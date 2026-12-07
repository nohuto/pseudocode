/*
 * XREFs of ?GreBatchTextOut@@YAHAEAVXDCOBJ@@PEAU_BATCHTEXTOUT@@KAEBUTag@RFONTOBJ@@@Z
 * Callers:
 *     ?NtGdiFlushUserBatchInternal@@YAXPEAX@Z
 * Callees:
 *     ?GreExtTextOutWLocked@@YAHAEAVXDCOBJ@@HHIPEAUtagRECT@@PEAGHPEAHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     memmove
 */

__int64 __fastcall GreBatchTextOut(DC **a1, struct _BATCHTEXTOUT *a2, unsigned int a3, const struct RFONTOBJ::Tag *a4)
{
  __int64 v4; // r14
  __int64 v7; // rsi
  __int64 v8; // r12
  int v9; // r15d
  int v10; // r11d
  unsigned int v11; // r10d
  unsigned int v12; // r8d
  unsigned int v13; // edx
  int *v14; // r8
  __int64 v15; // rcx
  int v16; // r13d
  int v17; // eax
  __int64 v18; // rcx
  int v19; // r14d
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // edx
  __int64 v25; // rcx
  __int64 v26; // rbx
  struct tagRECT *v27; // rcx
  int v28; // r9d
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v33; // [rsp+60h] [rbp-38h]
  int v34; // [rsp+B0h] [rbp+18h]

  v4 = a3;
  if ( a3 < 0x54 )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    return 0LL;
  }
  v7 = AllocFreeTmpBuffer(a3);
  if ( !v7 )
  {
    return 0LL;
  }
  if ( (struct _BATCHTEXTOUT *)((char *)a2 + v4) < a2 || (unsigned __int64)a2 + v4 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove((void *)v7, a2, (unsigned int)v4);
  v8 = 0LL;
  v9 = -1;
  v10 = *(_DWORD *)(v7 + 32);
  v11 = *(_DWORD *)(v7 + 56);
  v12 = *(_DWORD *)(v7 + 60);
  v13 = v4 - 84;
  if ( v11 > (unsigned int)(v4 - 84) >> 1 )
  {
    goto LABEL_39;
  }
  if ( !v12 )
  {
    v14 = 0LL;
    goto LABEL_13;
  }
  if ( v12 > v13 || v11 > (v13 - v12) >> (((*(_DWORD *)(v7 + 32) & 0x2000) != 0) + 2) || v12 != ((v12 + 3) & 0xFFFFFFFC) )
  {
LABEL_39:
    FreeTmpBuffer(v7);
    return 0LL;
  }
  v14 = (int *)(v12 + v7 + 84);
LABEL_13:
  v15 = *((_QWORD *)*a1 + 122);
  v16 = *(_DWORD *)(v15 + 184);
  v34 = *(_DWORD *)(v15 + 188);
  v17 = *(_DWORD *)(v7 + 4);
  if ( v16 != v17 )
  {
    *(_DWORD *)(v15 + 184) = v17;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 188LL) = *(_DWORD *)(v7 + 16);
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 152LL) |= 7u;
  }
  v18 = *((_QWORD *)*a1 + 122);
  v19 = *(_DWORD *)(v18 + 176);
  v33 = *(_DWORD *)(v18 + 180);
  v20 = *(_DWORD *)(v7 + 8);
  if ( v19 != v20 )
  {
    *(_DWORD *)(v18 + 176) = v20;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 180LL) = *(_DWORD *)(v7 + 20);
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 152LL) |= 0xBu;
  }
  v21 = *((_QWORD *)*a1 + 122);
  v22 = *(_QWORD *)(v7 + 64);
  if ( *(_QWORD *)(v21 + 296) != v22 )
  {
    v8 = *(_QWORD *)(v21 + 296);
    *(_QWORD *)(v21 + 296) = v22;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 152LL) |= 0x10u;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 152LL) &= ~0x20u;
  }
  v23 = *((_QWORD *)*a1 + 122);
  v24 = *(_DWORD *)(v7 + 72);
  if ( *(_DWORD *)(v23 + 272) != v24 )
  {
    v9 = *(_DWORD *)(v23 + 272);
    *(_DWORD *)(v23 + 272) = v24;
  }
  v25 = *((_QWORD *)*a1 + 122);
  v26 = *(_QWORD *)(v25 + 324);
  if ( v26 != *(_QWORD *)(v7 + 76) )
  {
    *(_DWORD *)(v25 + 324) = *(_DWORD *)(v7 + 76);
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 328LL) = *(_DWORD *)(v7 + 80);
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 340LL) |= 0x2010u;
  }
  v27 = 0LL;
  if ( v10 >= 0 )
  {
    v27 = (struct tagRECT *)(v7 + 36);
  }
  v28 = v10 & 0x7FFFFFFF;
  if ( v10 >= 0 )
  {
    v28 = v10;
  }
  GreExtTextOutWLocked(
    a1,
    *(_DWORD *)(v7 + 24),
    *(_DWORD *)(v7 + 28),
    v28,
    v27,
    (unsigned __int16 *)(v7 + 84),
    v11,
    v14,
    *(_DWORD *)(v7 + 12),
    0LL,
    *(_DWORD *)(v7 + 52),
    a4);
  v29 = *((_QWORD *)*a1 + 122);
  if ( *(_DWORD *)(v29 + 184) != v16 )
  {
    *(_DWORD *)(v29 + 184) = v16;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 188LL) = v34;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 152LL) |= 7u;
  }
  v30 = *((_QWORD *)*a1 + 122);
  if ( *(_DWORD *)(v30 + 176) != v19 )
  {
    *(_DWORD *)(v30 + 176) = v19;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 180LL) = v33;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 152LL) |= 0xBu;
  }
  if ( v8 )
  {
    *(_QWORD *)(*((_QWORD *)*a1 + 122) + 296LL) = v8;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 152LL) |= 0x10u;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 152LL) &= ~0x20u;
  }
  if ( v9 != -1 )
  {
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 272LL) = v9;
  }
  v31 = *((_QWORD *)*a1 + 122);
  if ( v26 != *(_QWORD *)(v31 + 324) )
  {
    *(_DWORD *)(v31 + 324) = v26;
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 328LL) = HIDWORD(v26);
    *(_DWORD *)(*((_QWORD *)*a1 + 122) + 340LL) |= 0x2010u;
  }
  FreeTmpBuffer(v7);
  return 1LL;
}
