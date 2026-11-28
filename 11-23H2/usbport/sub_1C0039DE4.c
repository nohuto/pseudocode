/*
 * XREFs of sub_1C0039DE4 @ 0x1C0039DE4
 * Callers:
 *     sub_1C0009A00 @ 0x1C0009A00 (sub_1C0009A00.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001A2E0 @ 0x1C001A2E0 (sub_1C001A2E0.c)
 *     sub_1C003A298 @ 0x1C003A298 (sub_1C003A298.c)
 *     sub_1C003AAC8 @ 0x1C003AAC8 (sub_1C003AAC8.c)
 *     sub_1C003AC50 @ 0x1C003AC50 (sub_1C003AC50.c)
 *     sub_1C003AE7C @ 0x1C003AE7C (sub_1C003AE7C.c)
 */

__int64 __fastcall sub_1C0039DE4(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4)
{
  char *v7; // r12
  ULONG_PTR v8; // r15
  char v9; // r13
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r9d
  _BYTE *Pool2; // r14
  __int64 v14; // rdi
  int v15; // r9d
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int16 v24; // r8
  unsigned __int16 v25; // cx
  int v26; // r9d
  __int64 v27; // rcx
  int v29; // [rsp+20h] [rbp-58h]
  char v30; // [rsp+80h] [rbp+8h]
  char v31; // [rsp+90h] [rbp+18h]

  v31 = 0;
  v30 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  sub_1C00117B0(a3, *(_DWORD *)(a3 + 16), 0x50456368u);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 828601460;
    *(_QWORD *)(v11 + 8) = a2;
    *(_QWORD *)(v11 + 16) = a3;
    *(_QWORD *)(v11 + 24) = *(int *)(a3 + 444);
  }
  Pool2 = (_BYTE *)ExAllocatePool2(64LL, 56LL, 1885500277LL);
  if ( Pool2 )
  {
    v14 = (int)sub_1C003AAC8(a1, a2, a3, v12, 1111716980);
    v16 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 845378676;
      *(_QWORD *)(v17 + 8) = a2;
      *(_QWORD *)(v17 + 16) = a3;
      *(_QWORD *)(v17 + 24) = v14;
    }
    if ( (v14 & 0xC0000000) != 0xC0000000 )
    {
      v18 = *(_QWORD *)(a1 + 64);
      v9 = 1;
      v7 = *(char **)(a2 + 64);
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_DWORD *)v19 = 862155892;
        *(_QWORD *)(v19 + 8) = a2;
        *(_QWORD *)(v19 + 16) = a3;
        *(_QWORD *)(v19 + 24) = v7;
      }
      if ( v7 )
      {
        LODWORD(v14) = sub_1C003AAC8(a1, (_DWORD)v7, a3, v15, 843281524);
        if ( (v14 & 0xC0000000) != 0xC0000000 )
        {
          v8 = *(_QWORD *)(a3 + 64);
          v31 = 1;
          sub_1C00117B0(v8, *(_DWORD *)v8, 0x54546368u);
          v20 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v20 + 40) )
          {
            v21 = *(_QWORD *)(v20 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
            *(_DWORD *)v21 = 878933108;
            *(_QWORD *)(v21 + 8) = a2;
            *(_QWORD *)(v21 + 16) = a3;
            *(_QWORD *)(v21 + 24) = v8;
          }
          LODWORD(v14) = sub_1C003AC50(a1, v8, a2, 1414818915LL);
          if ( (v14 & 0xC0000000) != 0xC0000000 )
          {
            v22 = *(_QWORD *)(a1 + 64);
            v30 = 1;
            if ( *(_QWORD *)(v22 + 40) )
            {
              v23 = *(_QWORD *)(v22 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
              *(_DWORD *)v23 = 895710324;
              *(_QWORD *)(v23 + 8) = a2;
              *(_QWORD *)(v23 + 16) = a3;
              *(_QWORD *)(v23 + 24) = v8;
              v22 = *(_QWORD *)(a1 + 64);
            }
            v24 = 0;
            if ( *(_DWORD *)(a3 + 444) == 2 )
              v24 = 4096;
            v25 = v24 | *(_WORD *)(a3 + 426) & 0xF | (16 * (*(_WORD *)(a3 + 424) & 0x7F));
            v26 = v25;
            LOWORD(v26) = v25 | 0x8000;
            if ( *(_DWORD *)(a3 + 448) )
              LOWORD(v26) = v24 | *(_WORD *)(a3 + 426) & 0xF | (16 * (*(_WORD *)(a3 + 424) & 0x7F));
            if ( *(_QWORD *)(v22 + 40) )
            {
              v27 = *(_QWORD *)(v22 + 40)
                  + 32LL
                  * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
              *(_DWORD *)v27 = 912487540;
              *(_QWORD *)(v27 + 8) = a3;
              *(_QWORD *)(v27 + 16) = (unsigned __int16)v26;
              *(_QWORD *)(v27 + 24) = *(unsigned __int16 *)(v8 + 10);
            }
            Pool2[5] = 8;
            Pool2[4] = 35;
            *((_WORD *)Pool2 + 3) = v26;
            *((_WORD *)Pool2 + 4) = *(_WORD *)(v8 + 10);
            *((_WORD *)Pool2 + 5) = 0;
            *(_DWORD *)Pool2 = 1650684533;
            *((_QWORD *)Pool2 + 4) = v7;
            *((_QWORD *)Pool2 + 2) = a2;
            *((_QWORD *)Pool2 + 5) = v8;
            *((_QWORD *)Pool2 + 3) = a3;
            *((_QWORD *)Pool2 + 6) = a4;
            LODWORD(v14) = sub_1C003AE7C((_DWORD)v7, a1, (int)Pool2 + 4, v26, v29);
          }
        }
      }
    }
    if ( (_DWORD)v14 != 259 )
    {
      if ( v8 && v30 )
        sub_1C003A298(a1, v8, a2, 1414818915LL);
      if ( v7 && v31 )
        sub_1C001A2E0(a1, v7, a3, 0x32437474u, 0);
      if ( v9 )
        sub_1C001A2E0(a1, (char *)a2, a3, 0x42437474u, 0);
      ExFreePoolWithTag(Pool2, 0x70627375u);
    }
  }
  else
  {
    LODWORD(v14) = -1073741670;
  }
  return (unsigned int)v14;
}
