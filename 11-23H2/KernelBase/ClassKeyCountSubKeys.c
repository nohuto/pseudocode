/*
 * XREFs of ClassKeyCountSubKeys @ 0x1800F80E8
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180031C30 (LocalBaseRegQueryInfoKey.c)
 *     EnumStateSetLimits @ 0x18017C41C (EnumStateSetLimits.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x18005DC1C (EnumSubtreeStateClear.c)
 *     Wow64NtOpenKey @ 0x18005E860 (Wow64NtOpenKey.c)
 *     EnumClassKey @ 0x1800811E8 (EnumClassKey.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     GetSubKeyCount @ 0x18017C854 (GetSubKeyCount.c)
 */

__int64 __fastcall ClassKeyCountSubKeys(void *a1, void *a2, void *a3, __int64 a4, _DWORD *a5)
{
  BOOL v8; // r13d
  void *v9; // r15
  int v10; // esi
  int v11; // r14d
  __int64 result; // rax
  void *v13; // r12
  int SubKeyCount; // ebx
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
  _WORD *v30; // [rsp+A0h] [rbp-60h] BYREF
  int v31; // [rsp+ACh] [rbp-54h]
  _WORD *v32; // [rsp+1E0h] [rbp+E0h] BYREF
  int v33; // [rsp+1ECh] [rbp+ECh]
  int v34; // [rsp+368h] [rbp+268h] BYREF
  BOOL v35; // [rsp+370h] [rbp+270h]
  int v36; // [rsp+378h] [rbp+278h] BYREF

  v23 = 0;
  v24 = 0LL;
  *(_QWORD *)&String2.Length = 0LL;
  v34 = 0;
  v36 = 0;
  v8 = a3 != 0LL;
  v35 = a2 != 0LL;
  v9 = 0LL;
  v10 = 0;
  v11 = 0;
  memset_0(&v30, 0, 0x138uLL);
  memset_0(&v32, 0, 0x138uLL);
  if ( a2 && a2 == a1 )
  {
    v26 = &v23;
    LODWORD(v25) = 48;
    *((_QWORD *)&v25 + 1) = a2;
    v27 = 64;
    v28 = 0LL;
    result = Wow64NtOpenKey((HANDLE *)&String2, 9u, &v25, 0, 0LL);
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
    result = Wow64NtOpenKey((HANDLE *)&String2, 9u, &v25, 0, 0LL);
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
    SubKeyCount = GetSubKeyCount(KeyHandle, &v36);
    if ( SubKeyCount < 0 )
      goto LABEL_40;
    v11 = v36;
    v35 = v36 != 0;
  }
  if ( a3 )
  {
    SubKeyCount = GetSubKeyCount(v13, &v34);
    if ( SubKeyCount < 0 )
      goto LABEL_40;
    v10 = v34;
    v8 = v34 != 0;
  }
  if ( !v35 )
  {
    *a5 = v10;
LABEL_19:
    SubKeyCount = 0;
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
    v16 = v30;
    if ( !v30 )
    {
      v17 = EnumClassKey(KeyHandle, (__int64)&v30);
      SubKeyCount = v17;
      if ( v17 < 0 )
      {
        if ( v17 != -2147483622 )
          goto LABEL_39;
        *v15 += v10;
        goto LABEL_38;
      }
      v16 = v30;
    }
    v18 = v32;
    if ( !v32 )
      break;
LABEL_29:
    String2.Buffer = v18 + 12;
    String2.Length = v18[10];
    String1.Buffer = v16 + 12;
    String1.Length = v16[10];
    v20 = RtlCompareUnicodeString(&String1, &String2, 1u);
    if ( v20 <= 0 )
    {
      EnumSubtreeStateClear((void **)&v30);
      ++v31;
      --v11;
    }
    if ( v20 >= 0 )
    {
      EnumSubtreeStateClear((void **)&v32);
      ++v33;
      --v10;
    }
    ++*v15;
  }
  v19 = EnumClassKey(v13, (__int64)&v32);
  SubKeyCount = v19;
  if ( v19 >= 0 )
  {
    v16 = v30;
    v18 = v32;
    goto LABEL_29;
  }
  if ( v19 != -2147483622 )
    goto LABEL_39;
  *v15 += v11;
LABEL_38:
  SubKeyCount = 0;
LABEL_39:
  EnumSubtreeStateClear((void **)&v30);
  EnumSubtreeStateClear((void **)&v32);
LABEL_40:
  if ( v9 )
    NtClose(v9);
  return (unsigned int)SubKeyCount;
}
