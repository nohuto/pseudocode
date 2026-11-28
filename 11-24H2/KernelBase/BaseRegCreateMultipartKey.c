/*
 * XREFs of BaseRegCreateMultipartKey @ 0x180048030
 * Callers:
 *     BaseRegCreateKeyInternal @ 0x180049580 (BaseRegCreateKeyInternal.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18004CA10 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D54 (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseRegCreateMultipartKey(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        _QWORD *a7,
        _DWORD *a8,
        int a9)
{
  const wchar_t *v9; // rbx
  unsigned int v10; // edi
  void *v12; // r14
  unsigned int v13; // r13d
  wchar_t *i; // rax
  unsigned int v15; // r15d
  unsigned int v16; // ecx
  wchar_t *v17; // rax
  __int16 v18; // ax
  void *v19; // rsi
  __int64 v20; // rdx
  int v21; // edi
  wchar_t *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v26; // rdx
  void *v27; // [rsp+40h] [rbp-49h] BYREF
  __int128 v28; // [rsp+48h] [rbp-41h] BYREF
  __int128 v29; // [rsp+58h] [rbp-31h] BYREF
  __int128 v30; // [rsp+68h] [rbp-21h]
  __int64 v31; // [rsp+78h] [rbp-11h]
  __int64 v32; // [rsp+80h] [rbp-9h]

  v9 = *(const wchar_t **)(a2 + 8);
  v10 = a5;
  v31 = 0LL;
  v12 = 0LL;
  LODWORD(v32) = 0;
  v27 = 0LL;
  v28 = 0LL;
  v13 = 1;
  v29 = 0LL;
  v30 = 0LL;
  for ( i = wcschr(v9, 0x5Cu); i; i = wcschr(i + 1, 0x5Cu) )
    ++v13;
  v15 = 0;
  v16 = v13 - 1;
  while ( v15 < v13 )
  {
    if ( *v9 == 92 && v15 != v16 )
      goto LABEL_19;
    *((_QWORD *)&v28 + 1) = v9;
    if ( v15 == v16 )
    {
      v23 = -1LL;
      do
        ++v23;
      while ( v9[v23] );
      if ( (unsigned __int64)(2 * v23) >= 0xFFFF )
      {
        v18 = -1;
        LOWORD(v28) = -1;
        goto LABEL_9;
      }
      v24 = -1LL;
      do
        ++v24;
      while ( v9[v24] );
      v18 = 2 * v24;
    }
    else
    {
      v17 = wcschr(v9, 0x5Cu);
      v16 = v13 - 1;
      v18 = 2 * (v17 - v9);
    }
    LOWORD(v28) = v18;
LABEL_9:
    WORD1(v28) = v18;
    v19 = v12;
    DWORD2(v30) = a9;
    *(_QWORD *)&v30 = &v28;
    LODWORD(v29) = 48;
    *((_QWORD *)&v29 + 1) = a1;
    if ( a6 )
      v31 = *(_QWORD *)(a6 + 8);
    else
      v31 = 0LL;
    v20 = v10 & 0x300;
    LODWORD(v20) = v20 | 0x2000000;
    v32 = 0LL;
    if ( v15 == v16 )
      v20 = v10;
    v21 = Wow64NtCreateKey(&v27, v20, &v29);
    if ( v21 >= 0 && a8 )
      *a8 = 2;
    if ( (g_RegKrnGlobalState & 1) != 0 && v21 == -1073741790 )
    {
      v26 = a5 & 0x1000300;
      LODWORD(v26) = v26 | 0x2000000;
      v21 = Wow64NtCreateKey(&v27, v26, &v29);
      if ( v21 < 0 )
        v21 = -1073741790;
      if ( a8 )
        *a8 = 2;
    }
    v12 = v27;
    a1 = v27;
    if ( v19 )
      NtClose(v19);
    if ( v21 < 0 )
      return (unsigned int)v21;
    v22 = wcschr(v9, 0x5Cu);
    v10 = a5;
    v16 = v13 - 1;
    v9 = v22;
LABEL_19:
    ++v15;
    ++v9;
  }
  *a7 = a1;
  return 0LL;
}
