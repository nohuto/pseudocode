/*
 * XREFs of ClassKeyCountSubKeys @ 0x1800530F8
 * Callers:
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483B0 (BaseRegQueryInfoKeyOldInternal.c)
 *     EnumTableGetNextEnum @ 0x180050F10 (EnumTableGetNextEnum.c)
 *     BaseRegEnumKeyOld @ 0x180051C40 (BaseRegEnumKeyOld.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18004BD10 (Wow64NtOpenKey.c)
 *     EnumSubtreeStateClear @ 0x1800530B0 (EnumSubtreeStateClear.c)
 *     EnumClassKey @ 0x1800534D0 (EnumClassKey.c)
 *     GetSubKeyCount @ 0x180053598 (GetSubKeyCount.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

__int64 __fastcall ClassKeyCountSubKeys(void *a1, void *a2, void *a3, __int64 a4, _DWORD *a5)
{
  BOOL v8; // r13d
  HANDLE v9; // rdi
  int v10; // esi
  int v11; // r14d
  __int64 result; // rax
  HANDLE v13; // r12
  int SubKeyCount; // ebx
  int v15; // eax
  LONG v16; // ebx
  int v17; // eax
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h]
  _QWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+68h] [rbp-98h]
  int v24; // [rsp+6Ch] [rbp-94h]
  __int128 v25; // [rsp+70h] [rbp-90h]
  UNICODE_STRING String2; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING String1; // [rsp+90h] [rbp-70h] BYREF
  PVOID v28; // [rsp+A0h] [rbp-60h] BYREF
  int v29; // [rsp+ACh] [rbp-54h]
  char v30; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+1E0h] [rbp+E0h] BYREF
  int v32; // [rsp+1ECh] [rbp+ECh]
  char v33; // [rsp+1F8h] [rbp+F8h] BYREF
  int v34; // [rsp+368h] [rbp+268h]
  BOOL v35; // [rsp+370h] [rbp+270h]
  int v36; // [rsp+378h] [rbp+278h]

  DWORD1(v21) = 0;
  v24 = 0;
  v20[0] = 0LL;
  v20[1] = 0LL;
  Handle = 0LL;
  v8 = a3 != 0LL;
  v34 = 0;
  v9 = 0LL;
  v36 = 0;
  v10 = 0;
  v35 = a2 != 0LL;
  v11 = 0;
  memset_0(&v28, 0, 0x138uLL);
  memset_0(&P, 0, 0x138uLL);
  if ( a2 && a2 == a1 )
  {
    v22 = v20;
    LODWORD(v21) = 48;
    *((_QWORD *)&v21 + 1) = a2;
    v23 = 64;
    v25 = 0LL;
    result = Wow64NtOpenKey(&Handle, 9u, &v21, 0, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = Handle;
    KeyHandle = Handle;
  }
  else
  {
    KeyHandle = a2;
  }
  if ( a3 && a3 == a1 )
  {
    LODWORD(v21) = 48;
    *((_QWORD *)&v21 + 1) = a3;
    v23 = 64;
    v22 = v20;
    v25 = 0LL;
    result = Wow64NtOpenKey(&Handle, 9u, &v21, 0, 0LL);
    if ( (int)result < 0 )
      return result;
    v9 = Handle;
    v13 = Handle;
  }
  else
  {
    v13 = a3;
  }
  if ( a2 )
  {
    SubKeyCount = GetSubKeyCount(KeyHandle);
    if ( SubKeyCount < 0 )
      goto LABEL_13;
    v11 = 0;
    v35 = 0;
  }
  if ( a3 )
  {
    SubKeyCount = GetSubKeyCount(v13);
    if ( SubKeyCount < 0 )
      goto LABEL_13;
    v10 = 0;
    v8 = 0;
  }
  if ( v35 )
  {
    if ( v8 )
    {
      for ( *a5 = 0; ; ++*a5 )
      {
        if ( !v28 )
        {
          v17 = EnumClassKey(KeyHandle);
          SubKeyCount = v17;
          if ( v17 < 0 )
          {
            if ( v17 != -2147483622 )
              goto LABEL_44;
            *a5 += v10;
            goto LABEL_43;
          }
        }
        if ( !P )
        {
          v15 = EnumClassKey(v13);
          SubKeyCount = v15;
          if ( v15 < 0 )
            break;
        }
        *(_QWORD *)&String2.Length = 0LL;
        String1 = 0LL;
        String2.Buffer = (PWCH)((char *)P + 24);
        String2.Length = *((_WORD *)P + 10);
        String1.Buffer = (PWCH)((char *)v28 + 24);
        String1.Length = *((_WORD *)v28 + 10);
        v16 = RtlCompareUnicodeString(&String1, &String2, 1u);
        if ( v16 <= 0 )
        {
          if ( v28 && v28 != &v30 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
            v10 = v34;
            v11 = v36;
          }
          ++v29;
          --v11;
          v28 = 0LL;
          v36 = v11;
        }
        if ( v16 >= 0 )
        {
          if ( P && P != &v33 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            v10 = v34;
            v11 = v36;
          }
          ++v32;
          --v10;
          P = 0LL;
          v34 = v10;
        }
      }
      if ( v15 == -2147483622 )
      {
        *a5 += v11;
LABEL_43:
        SubKeyCount = 0;
      }
LABEL_44:
      EnumSubtreeStateClear(&v28);
      EnumSubtreeStateClear(&P);
      v9 = Handle;
      goto LABEL_13;
    }
    *a5 = 0;
  }
  else
  {
    *a5 = 0;
  }
  SubKeyCount = 0;
LABEL_13:
  if ( v9 )
    NtClose(v9);
  return (unsigned int)SubKeyCount;
}
