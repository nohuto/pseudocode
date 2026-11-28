/*
 * XREFs of BaseRegCreateMultipartKey @ 0x18002A838
 * Callers:
 *     LocalBaseRegCreateKey @ 0x18002CA70 (LocalBaseRegCreateKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18002D850 (Wow64NtCreateKey.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800B4D9C (IsTermsrvDeleteKeyPresent.c)
 */

__int64 __fastcall BaseRegCreateMultipartKey(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 *a7,
        _DWORD *a8,
        int a9,
        __int64 a10)
{
  const wchar_t *v10; // r14
  void *v12; // rsi
  const wchar_t *v13; // rcx
  unsigned int i; // r13d
  wchar_t *v15; // rax
  int v16; // r15d
  unsigned int v17; // ecx
  wchar_t *v18; // rax
  __int64 v19; // rax
  __int16 v20; // ax
  void *v21; // r12
  __int64 v22; // rdx
  int v23; // ebx
  wchar_t *v24; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  void *v28; // [rsp+48h] [rbp-49h] BYREF
  _WORD v29[4]; // [rsp+50h] [rbp-41h] BYREF
  const wchar_t *v30; // [rsp+58h] [rbp-39h]
  int v31; // [rsp+60h] [rbp-31h] BYREF
  __int64 v32; // [rsp+68h] [rbp-29h]
  _WORD *v33; // [rsp+70h] [rbp-21h]
  int v34; // [rsp+78h] [rbp-19h]
  __int64 v35; // [rsp+80h] [rbp-11h]
  __int64 v36; // [rsp+88h] [rbp-9h]

  v10 = *(const wchar_t **)(a2 + 8);
  v28 = 0LL;
  v12 = 0LL;
  v13 = v10;
  for ( i = 1; ; ++i )
  {
    v15 = wcschr(v13, 0x5Cu);
    if ( !v15 )
      break;
    v13 = v15 + 1;
  }
  v16 = 0;
  if ( !i )
  {
LABEL_24:
    *a7 = a1;
    return 0LL;
  }
  v17 = i - 1;
  while ( 1 )
  {
    if ( *v10 == 92 && v16 != v17 )
    {
      ++v10;
      goto LABEL_23;
    }
    v30 = v10;
    if ( v16 != v17 )
    {
      v18 = wcschr(v10, 0x5Cu);
      v17 = i - 1;
      v19 = v18 - v10;
LABEL_9:
      v20 = 2 * v19;
      v29[0] = v20;
      goto LABEL_10;
    }
    v26 = -1LL;
    do
      ++v26;
    while ( v10[v26] );
    if ( (unsigned __int64)(2 * v26) < 0xFFFF )
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v10[v19] );
      goto LABEL_9;
    }
    v20 = -1;
    v29[0] = -1;
LABEL_10:
    v29[1] = v20;
    v21 = v12;
    v34 = a9;
    v33 = v29;
    v32 = a1;
    v31 = 48;
    v35 = a6 ? *(_QWORD *)(a6 + 8) : 0LL;
    v22 = a5;
    v36 = 0LL;
    if ( a10 )
    {
      if ( v16 != v17 )
      {
        v22 = a5 & 0x300;
        LODWORD(v22) = v22 | 0x2000000;
      }
    }
    else if ( v16 != v17 )
    {
      v22 = a5 & 0x300;
      LODWORD(v22) = v22 | 0x2000000;
    }
    v23 = Wow64NtCreateKey(&v28, v22, &v31);
    if ( v23 >= 0 && a8 )
      *a8 = 2;
    if ( (g_RegKrnGlobalState & 1) != 0 && v23 == -1073741790 )
    {
      v27 = a5 & 0x1000300;
      LODWORD(v27) = v27 | 0x2000000;
      v23 = Wow64NtCreateKey(&v28, v27, &v31);
      if ( v23 < 0 )
        v23 = -1073741790;
      if ( a8 )
        *a8 = 2;
    }
    v12 = v28;
    a1 = (__int64)v28;
    if ( v21 )
      NtClose(v21);
    if ( v23 < 0 )
      return (unsigned int)v23;
    v24 = wcschr(v10, 0x5Cu);
    v17 = i - 1;
    v10 = v24 + 1;
LABEL_23:
    if ( ++v16 >= i )
      goto LABEL_24;
  }
}
