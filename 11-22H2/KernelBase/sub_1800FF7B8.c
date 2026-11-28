/*
 * XREFs of sub_1800FF7B8 @ 0x1800FF7B8
 * Callers:
 *     sub_180031090 @ 0x180031090 (sub_180031090.c)
 *     sub_180031C30 @ 0x180031C30 (sub_180031C30.c)
 *     sub_180183A6C @ 0x180183A6C (sub_180183A6C.c)
 * Callees:
 *     sub_18005DD2C @ 0x18005DD2C (sub_18005DD2C.c)
 *     sub_18005E970 @ 0x18005E970 (sub_18005E970.c)
 *     sub_1800812F8 @ 0x1800812F8 (sub_1800812F8.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180183EA4 @ 0x180183EA4 (sub_180183EA4.c)
 */

__int64 __fastcall sub_1800FF7B8(void *a1, void *a2, void *a3, __int64 a4, _DWORD *a5)
{
  BOOL v8; // r13d
  void *v9; // r15
  int v10; // esi
  int v11; // r14d
  __int64 result; // rax
  void *v13; // r12
  int v14; // ebx
  _DWORD *v15; // rdi
  _WORD *v16; // rcx
  NTSTATUS v17; // eax
  _WORD *v18; // rdx
  NTSTATUS v19; // eax
  LONG v20; // ebx
  UNICODE_STRING String2; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-C0h]
  int v23; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int128 v25; // [rsp+58h] [rbp-A8h] BYREF
  int *v26; // [rsp+68h] [rbp-98h]
  int v27; // [rsp+70h] [rbp-90h]
  __int128 v28; // [rsp+78h] [rbp-88h]
  UNICODE_STRING String1; // [rsp+88h] [rbp-78h] BYREF
  void *v30[40]; // [rsp+A0h] [rbp-60h] BYREF
  void *v31[46]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v32; // [rsp+368h] [rbp+268h] BYREF
  BOOL v33; // [rsp+370h] [rbp+270h]
  int v34; // [rsp+378h] [rbp+278h] BYREF

  v23 = 0;
  v24 = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  v32 = 0;
  v34 = 0;
  v8 = a3 != 0LL;
  v33 = a2 != 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  memset(v30, 0, 0x138uLL);
  memset(v31, 0, 0x138uLL);
  if ( a2 && a2 == a1 )
  {
    v26 = &v23;
    LODWORD(v25) = 48;
    *((_QWORD *)&v25 + 1) = a2;
    v27 = 64;
    v28 = 0LL;
    result = sub_18005E970((HANDLE *)&String2, 9u, &v25, 0, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = *(void **)&String2.Length;
    KeyHandle = *(HANDLE *)&String2.Length;
  }
  else
  {
    KeyHandle = a2;
  }
  if ( a3 && a3 == a1 )
  {
    LODWORD(v25) = 48;
    *((_QWORD *)&v25 + 1) = a3;
    v27 = 64;
    v26 = &v23;
    v28 = 0LL;
    result = sub_18005E970((HANDLE *)&String2, 9u, &v25, 0, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = *(void **)&String2.Length;
    v13 = *(void **)&String2.Length;
  }
  else
  {
    v13 = a3;
  }
  if ( a2 )
  {
    v14 = sub_180183EA4(KeyHandle, &v34);
    if ( v14 < 0 )
      goto LABEL_40;
    v11 = v34;
    v33 = v34 != 0;
  }
  if ( a3 )
  {
    v14 = sub_180183EA4(v13, &v32);
    if ( v14 < 0 )
      goto LABEL_40;
    v10 = v32;
    v8 = v32 != 0;
  }
  if ( !v33 )
  {
    *a5 = v10;
LABEL_19:
    v14 = 0;
    goto LABEL_40;
  }
  if ( !v8 )
  {
    *a5 = v11;
    goto LABEL_19;
  }
  v15 = a5;
  *a5 = 0;
  while ( 1 )
  {
    v16 = v30[0];
    if ( !v30[0] )
    {
      v17 = sub_1800812F8(KeyHandle, (__int64)v30);
      v14 = v17;
      if ( v17 < 0 )
      {
        if ( v17 != -2147483622 )
          goto LABEL_39;
        *v15 += v10;
        goto LABEL_38;
      }
      v16 = v30[0];
    }
    v18 = v31[0];
    if ( !v31[0] )
      break;
LABEL_29:
    String2.Buffer = v18 + 12;
    String2.Length = v18[10];
    String1.Buffer = v16 + 12;
    String1.Length = v16[10];
    v20 = RtlCompareUnicodeString(&String1, &String2, 1u);
    if ( v20 <= 0 )
    {
      sub_18005DD2C(v30);
      ++HIDWORD(v30[1]);
      --v11;
    }
    if ( v20 >= 0 )
    {
      sub_18005DD2C(v31);
      ++HIDWORD(v31[1]);
      --v10;
    }
    ++*v15;
  }
  v19 = sub_1800812F8(v13, (__int64)v31);
  v14 = v19;
  if ( v19 >= 0 )
  {
    v16 = v30[0];
    v18 = v31[0];
    goto LABEL_29;
  }
  if ( v19 != -2147483622 )
    goto LABEL_39;
  *v15 += v11;
LABEL_38:
  v14 = 0;
LABEL_39:
  sub_18005DD2C(v30);
  sub_18005DD2C(v31);
LABEL_40:
  if ( v9 )
    NtClose(v9);
  return (unsigned int)v14;
}
