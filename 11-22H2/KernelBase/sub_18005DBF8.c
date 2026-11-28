/*
 * XREFs of sub_18005DBF8 @ 0x18005DBF8
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_18005D6E8 @ 0x18005D6E8 (sub_18005D6E8.c)
 *     sub_180183A6C @ 0x180183A6C (sub_180183A6C.c)
 *     sub_180183D38 @ 0x180183D38 (sub_180183D38.c)
 * Callees:
 *     sub_18005DD2C @ 0x18005DD2C (sub_18005DD2C.c)
 *     sub_18005DD54 @ 0x18005DD54 (sub_18005DD54.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180183EA4 @ 0x180183EA4 (sub_180183EA4.c)
 */

__int64 __fastcall sub_18005DBF8(_QWORD *a1, HANDLE a2, int a3, int a4, _DWORD *a5)
{
  NTSTATUS v8; // edi
  _DWORD *v9; // rcx
  __int64 result; // rax
  int UniqueThread; // ecx
  unsigned int v12; // eax
  HANDLE v13; // r14
  HANDLE v14; // rbp
  int v15; // r15d
  HANDLE v16; // r13
  int v17; // [rsp+90h] [rbp+8h] BYREF
  HANDLE TargetHandle; // [rsp+98h] [rbp+10h] BYREF
  int v19; // [rsp+A0h] [rbp+18h]

  v19 = a3;
  TargetHandle = 0LL;
  v8 = 0;
  if ( !a2 )
    memset(a1, 0, 0x2B0uLL);
  sub_18005DD2C(a1 + 8);
  sub_18005DD2C(a1 + 47);
  v9 = a5;
  *(_QWORD *)((char *)a1 + 76) = 0LL;
  *(_QWORD *)((char *)a1 + 388) = 0LL;
  if ( v9 )
  {
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = a2;
  }
  if ( !a2 )
    goto LABEL_9;
  if ( v9 )
  {
    *((_DWORD *)a1 + 6) ^= (*((_DWORD *)a1 + 6) ^ (*v9 >> 1)) & 8;
    result = sub_18005DD54(v9, a2, 0x2000000LL, a1 + 6, a1 + 5);
    v8 = result;
    if ( (int)result < 0 )
      return result;
  }
  if ( a4 )
    goto LABEL_9;
  v13 = (HANDLE)a1[6];
  v14 = (HANDLE)a1[5];
  v15 = 0;
  LODWORD(a5) = 0;
  v17 = 0;
  v16 = v13;
  if ( v13 != a2 )
    v16 = v14;
  v8 = NtDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v16, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 1u, 0, 0);
  if ( v8 < 0 )
    goto LABEL_31;
  if ( v16 == v14 )
    v14 = TargetHandle;
  else
    v13 = TargetHandle;
  if ( v13 )
  {
    v8 = sub_180183EA4(v13, &a5);
    if ( v8 < 0 )
      goto LABEL_31;
    v15 = (int)a5;
  }
  if ( !v14 )
    goto LABEL_27;
  v8 = sub_180183EA4(v14, &v17);
  if ( v8 < 0 )
  {
LABEL_31:
    sub_18005DD2C(a1 + 47);
    sub_18005DD2C(a1 + 8);
    goto LABEL_10;
  }
  if ( v17 )
  {
    *((_DWORD *)a1 + 19) = v17 - 1;
    goto LABEL_28;
  }
LABEL_27:
  *((_DWORD *)a1 + 20) = 1;
LABEL_28:
  if ( v15 )
    *((_DWORD *)a1 + 97) = v15 - 1;
  else
    *((_DWORD *)a1 + 98) = 1;
LABEL_9:
  UniqueThread = (int)NtCurrentTeb()->ClientId.UniqueThread;
  *((_DWORD *)a1 + 14) = v19;
  v12 = a1[3] & 0xFFFFFFFE;
  *((_DWORD *)a1 + 15) = UniqueThread;
  a1[4] = a2;
  *((_DWORD *)a1 + 6) = a4 & 1 | v12 | 6;
LABEL_10:
  if ( TargetHandle )
    NtClose(TargetHandle);
  return (unsigned int)v8;
}
