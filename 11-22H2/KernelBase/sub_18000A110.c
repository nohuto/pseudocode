/*
 * XREFs of sub_18000A110 @ 0x18000A110
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000A2B8 @ 0x18000A2B8 (sub_18000A2B8.c)
 *     sub_18000A354 @ 0x18000A354 (sub_18000A354.c)
 *     sub_18000A4A8 @ 0x18000A4A8 (sub_18000A4A8.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_18016B5CC @ 0x18016B5CC (sub_18016B5CC.c)
 */

__int64 __fastcall sub_18000A110(__int64 a1)
{
  int *v1; // rax
  int v3; // ecx
  __int64 v4; // rcx
  __int64 result; // rax
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  int v9; // r9d
  int *v10; // rdi
  __int64 v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+C0h] [rbp-80h] BYREF
  int v15; // [rsp+C4h] [rbp-7Ch] BYREF
  int v16; // [rsp+C8h] [rbp-78h] BYREF
  int v17; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+100h] [rbp-40h] BYREF
  __int64 v25; // [rsp+108h] [rbp-38h] BYREF
  __int64 v26; // [rsp+110h] [rbp-30h] BYREF
  __int64 v27; // [rsp+118h] [rbp-28h] BYREF
  __int64 v28[4]; // [rsp+120h] [rbp-20h] BYREF
  __int64 v29; // [rsp+150h] [rbp+10h] BYREF
  __int64 v30; // [rsp+158h] [rbp+18h] BYREF
  __int64 v31; // [rsp+160h] [rbp+20h] BYREF
  __int64 v32; // [rsp+168h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[19];
  if ( v3 >= 0 || v3 != v1[22] || (v10 = v1 + 20, v1 == (int *)-80LL) )
  {
    sub_18000A4A8(a1);
    result = sub_18000A2B8(v4, sub_18016B2B0);
    v6 = *(_DWORD **)(result + 8);
    if ( *v6 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *(_QWORD *)(a1 + 48);
      LODWORD(v29) = CurrentThreadId;
      LODWORD(v30) = *(_DWORD *)(v8 + 76);
      v31 = 50331648LL;
      result = sub_18000A354(
                 (_DWORD)v6,
                 (unsigned int)&unk_1803460AF,
                 (int)v8 + 8,
                 v9,
                 (__int64)&v31,
                 (__int64)&v30,
                 (__int64)&v29);
    }
  }
  else
  {
    sub_18000A4A8(a1);
    result = sub_18000A2B8(v11, sub_18016B2B0);
    v12 = *(_DWORD **)(result + 8);
    if ( *v12 > 5u )
    {
      v18 = *((_QWORD *)v10 + 6);
      LODWORD(v29) = v10[17];
      LODWORD(v30) = v10[4];
      v19 = *((_QWORD *)v10 + 15);
      v20 = *((_QWORD *)v10 + 14);
      v13 = *(_QWORD *)(a1 + 48);
      LODWORD(v31) = v10[26];
      v21 = *((_QWORD *)v10 + 12);
      v22 = *((_QWORD *)v10 + 11);
      LODWORD(v32) = v10[20];
      v23 = *((_QWORD *)v10 + 9);
      v14 = v10[8];
      v24 = *((_QWORD *)v10 + 3);
      v15 = *v10;
      v25 = *((_QWORD *)v10 + 16);
      v16 = v10[16];
      v26 = *((_QWORD *)v10 + 7);
      v17 = v10[2];
      v27 = 0x1000000LL;
      v28[0] = 50331648LL;
      result = sub_18016B5CC(
                 (int)v12,
                 (int)&dword_180345F62,
                 (int)v13 + 8,
                 (__int64)v28,
                 (__int64)&v27,
                 (__int64)&v17,
                 (__int64)&v26,
                 (__int64)&v16,
                 (__int64)&v25,
                 (__int64)&v15,
                 (__int64)&v24,
                 (__int64)&v14,
                 (__int64)&v23,
                 (__int64)&v32,
                 (__int64)&v22,
                 (__int64)&v21,
                 (__int64)&v31,
                 (__int64)&v20,
                 (__int64)&v19,
                 (__int64)&v30,
                 (__int64)&v29,
                 (__int64)&v18);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    return sub_180015BBC(a1 + 8);
  return result;
}
