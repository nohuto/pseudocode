/*
 * XREFs of sub_1800ECB80 @ 0x1800ECB80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000A354 @ 0x18000A354 (sub_18000A354.c)
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_1800EC2CC @ 0x1800EC2CC (sub_1800EC2CC.c)
 *     sub_1800F1C64 @ 0x1800F1C64 (sub_1800F1C64.c)
 *     sub_18016B304 @ 0x18016B304 (sub_18016B304.c)
 */

char __fastcall sub_1800ECB80(__int64 a1)
{
  __int64 v1; // rax
  int v3; // ecx
  __int64 v4; // rdi
  __int64 v5; // rcx
  _DWORD *v6; // rax
  int v7; // r9d
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // edi
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v16; // [rsp+A0h] [rbp-19h] BYREF
  int v17; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v20; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v23; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v27[4]; // [rsp+F0h] [rbp+37h] BYREF
  __int64 v28; // [rsp+120h] [rbp+67h] BYREF
  __int64 v29; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+130h] [rbp+77h] BYREF
  __int64 v31; // [rsp+138h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD *)(v1 + 76);
  if ( v3 >= 0 || v3 != *(_DWORD *)(v1 + 88) || (v4 = v1 + 80, v1 == -80) )
  {
    sub_1800F1C64(a1);
    v6 = (_DWORD *)sub_1800EC2CC(v10);
    v11 = (int)v6;
    if ( *v6 > 5u )
    {
      LOBYTE(v6) = sub_18000AE20((__int64)v6, 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        CurrentThreadId = GetCurrentThreadId();
        v13 = *(_QWORD *)(a1 + 48);
        LODWORD(v28) = CurrentThreadId;
        LODWORD(v29) = *(_DWORD *)(v13 + 76);
        v30 = 0x1000000LL;
        LOBYTE(v6) = sub_18000A354(
                       v11,
                       (int)&unk_18034AB2A,
                       (int)v13 + 8,
                       v14,
                       (__int64)&v30,
                       (__int64)&v29,
                       (__int64)&v28);
      }
    }
  }
  else
  {
    sub_1800F1C64(a1);
    v6 = (_DWORD *)sub_1800EC2CC(v5);
    if ( *v6 > 5u )
    {
      LOBYTE(v6) = sub_18000AE20((__int64)v6, 0x400000000000LL);
      if ( (_BYTE)v6 )
      {
        v8 = *(_QWORD *)(v4 + 120);
        v9 = *(_QWORD *)(a1 + 48);
        v19 = *(_QWORD *)(v4 + 112);
        LODWORD(v28) = *(_DWORD *)(v4 + 104);
        v20 = *(_QWORD *)(v4 + 96);
        v21 = *(_QWORD *)(v4 + 88);
        LODWORD(v29) = *(_DWORD *)(v4 + 80);
        v22 = *(_QWORD *)(v4 + 72);
        LODWORD(v30) = *(_DWORD *)(v4 + 32);
        v23 = *(_QWORD *)(v4 + 24);
        LODWORD(v31) = *(_DWORD *)v4;
        v24 = *(_QWORD *)(v4 + 128);
        v16 = *(_DWORD *)(v4 + 64);
        v25 = *(_QWORD *)(v4 + 56);
        v17 = *(_DWORD *)(v4 + 8);
        v26 = 0x1000000LL;
        v27[0] = 0x1000000LL;
        v18 = v8;
        LOBYTE(v6) = sub_18016B304(
                       v7,
                       (int)&dword_18034ACC4,
                       (int)v9 + 8,
                       (__int64)v27,
                       (__int64)&v26,
                       (__int64)&v17,
                       (__int64)&v25,
                       (__int64)&v16,
                       (__int64)&v24,
                       (__int64)&v31,
                       (__int64)&v23,
                       (__int64)&v30,
                       (__int64)&v22,
                       (__int64)&v29,
                       (__int64)&v21,
                       (__int64)&v20,
                       (__int64)&v28,
                       (__int64)&v19,
                       (__int64)&v18);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    LOBYTE(v6) = sub_180015BBC(a1 + 8);
  return (char)v6;
}
