/*
 * XREFs of TestRecoverResults_0 @ 0x1800E0214
 * Callers:
 *     TestRecoverResults @ 0x1800E7700 (TestRecoverResults.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     ReadProcessMemory @ 0x1800598E0 (ReadProcessMemory.c)
 *     TestQueryData @ 0x180078900 (TestQueryData.c)
 *     TestOpen @ 0x180085760 (TestOpen.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D521C @ 0x1800D521C (sub_1800D521C.c)
 *     sub_1800D7648 @ 0x1800D7648 (sub_1800D7648.c)
 *     sub_1800D770C @ 0x1800D770C (sub_1800D770C.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800E666C @ 0x1800E666C (sub_1800E666C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall TestRecoverResults_0(void **a1)
{
  unsigned int v2; // ebx
  int v3; // edx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  int v8; // edx
  PVOID v9; // rsi
  __int64 *v10; // rdi
  char *v11; // r15
  __int64 v12; // rdx
  void *v13; // rcx
  int v14; // r14d
  HANDLE ProcessHeap; // rax
  void *v16; // rcx
  PVOID v17; // rdi
  HANDLE v18; // rax
  int v19; // edx
  HANDLE v20; // rax
  __int64 *v21; // rdi
  char *v22; // r15
  __int64 v23; // rdx
  void *v24; // rcx
  __int64 v25; // rax
  HANDLE v26; // rax
  PVOID P[2]; // [rsp+30h] [rbp-79h] BYREF
  __int128 v28; // [rsp+40h] [rbp-69h]
  __int128 v29; // [rsp+50h] [rbp-59h]
  __int128 Buffer; // [rsp+60h] [rbp-49h] BYREF
  const void *v31; // [rsp+70h] [rbp-39h]
  int v32; // [rsp+80h] [rbp-29h] BYREF
  __int16 v33; // [rsp+84h] [rbp-25h]
  int v34; // [rsp+88h] [rbp-21h]
  __int128 v35; // [rsp+8Ch] [rbp-1Dh] BYREF
  int v36; // [rsp+9Ch] [rbp-Dh]
  __int64 v37; // [rsp+A0h] [rbp-9h]
  int v38; // [rsp+A8h] [rbp-1h]
  PVOID v39; // [rsp+B0h] [rbp+7h]
  __int64 v40; // [rsp+B8h] [rbp+Fh]
  int v41; // [rsp+C0h] [rbp+17h]
  _UNKNOWN *retaddr; // [rsp+108h] [rbp+5Fh]

  if ( !a1 )
  {
    v2 = -2147418113;
    v3 = 117;
LABEL_3:
    sub_180013598((int)retaddr, v3, (int)"mincore\\testinproduction\\include\\tip_recovery.h", v2);
    return v2;
  }
  v5 = *a1;
  v31 = 0LL;
  Buffer = 0LL;
  if ( !ReadProcessMemory(v5, &unk_180383D78, &Buffer, 0x18uLL, 0LL) )
  {
    v2 = -2147024891;
    v3 = 122;
    goto LABEL_3;
  }
  if ( (_QWORD)Buffer )
  {
    v6 = *a1;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v28 = 0LL;
    if ( !sub_1800D770C(v6, (const void *)Buffer, (__int64)P) )
    {
      v2 = -2147024891;
      sub_180013598((int)retaddr, 128, (int)"mincore\\testinproduction\\include\\tip_recovery.h", -2147024891);
      sub_1800E5834(P);
      return v2;
    }
    if ( (_QWORD)v28 )
      sub_1800D521C((__int64)P);
    sub_1800E5834(P);
  }
  if ( *((_QWORD *)&Buffer + 1) )
  {
    v7 = *a1;
    P[0] = 0LL;
    P[1] = 0LL;
    *(_QWORD *)&v28 = 0LL;
    if ( !sub_1800D7648(v7, *((const void **)&Buffer + 1), P) )
    {
      v8 = 139;
      goto LABEL_26;
    }
    v9 = P[0];
    v10 = (__int64 *)P[0];
    v11 = (char *)P[0] + 8 * v28;
    if ( P[0] != v11 )
    {
      while ( 1 )
      {
        v12 = *v10;
        v13 = *a1;
        v32 = 0;
        v36 = 0;
        v35 = 0LL;
        v33 = 1;
        v34 = 0;
        v37 = 0LL;
        v38 = 0;
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0;
        v14 = sub_1800E666C(v13, v12, &v32, a1);
        if ( v14 < 0 )
          break;
        if ( v39 )
          sub_1800E7764(v39);
        if ( ++v10 == (__int64 *)v11 )
          goto LABEL_21;
      }
      v19 = 143;
      goto LABEL_29;
    }
LABEL_21:
    if ( v9 )
    {
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, v9);
    }
  }
  if ( !v31 )
    return 0LL;
  v16 = *a1;
  P[0] = 0LL;
  P[1] = 0LL;
  *(_QWORD *)&v28 = 0LL;
  if ( !sub_1800D7648(v16, v31, P) )
  {
    v8 = 150;
LABEL_26:
    v2 = -2147024891;
    sub_180013598((int)retaddr, v8, (int)"mincore\\testinproduction\\include\\tip_recovery.h", -2147024891);
    v17 = P[0];
    if ( P[0] )
    {
      v18 = GetProcessHeap();
      RtlFreeHeap(v18, 0, v17);
    }
    return v2;
  }
  v9 = P[0];
  v21 = (__int64 *)P[0];
  v22 = (char *)P[0] + 8 * v28;
  if ( P[0] == v22 )
  {
LABEL_39:
    if ( v9 )
    {
      v26 = GetProcessHeap();
      RtlFreeHeap(v26, 0, v9);
    }
    return 0LL;
  }
  while ( 1 )
  {
    v23 = *v21;
    v24 = *a1;
    v32 = 0;
    v36 = 0;
    v35 = 0LL;
    v33 = 1;
    v34 = 0;
    v37 = 0LL;
    v38 = 0;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0;
    v14 = sub_1800E666C(v24, v23, &v32, a1);
    if ( v14 < 0 )
      break;
    *(_OWORD *)P = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v25 = TestOpen(v34, 2097155, 2u, (int)&v35, P);
    TestQueryData(v25, 10, v28, P);
    if ( v39 )
      sub_1800E7764(v39);
    if ( ++v21 == (__int64 *)v22 )
      goto LABEL_39;
  }
  v19 = 154;
LABEL_29:
  sub_180013598((int)retaddr, v19, (int)"mincore\\testinproduction\\include\\tip_recovery.h", v14);
  if ( v39 )
    sub_1800E7764(v39);
  if ( v9 )
  {
    v20 = GetProcessHeap();
    RtlFreeHeap(v20, 0, v9);
  }
  return (unsigned int)v14;
}
