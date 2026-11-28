/*
 * XREFs of PathDecompose @ 0x1802E1F90
 * Callers:
 *     CreateFileForWrite @ 0x1802DFFBC (CreateFileForWrite.c)
 * Callees:
 *     _wcsicmp @ 0x1801692C4 (_wcsicmp.c)
 *     free @ 0x180169318 (free.c)
 *     StringDuplicate @ 0x1802E1518 (StringDuplicate.c)
 *     StringEquals @ 0x1802E15E0 (StringEquals.c)
 *     StringFindChar @ 0x1802E161C (StringFindChar.c)
 *     StringLength @ 0x1802E16C8 (StringLength.c)
 *     LogErrorFxn @ 0x1803420AC (LogErrorFxn.c)
 */

__int64 PathDecompose(void *a1, wchar_t **a2, ...)
{
  wchar_t *v2; // rsi
  void *v3; // r12
  int Char; // ebx
  int v5; // eax
  unsigned int v6; // r9d
  wchar_t *v7; // rdi
  unsigned int v8; // r13d
  __int64 v9; // rcx
  __int64 v10; // r15
  int v11; // eax
  __int64 v12; // rdx
  wchar_t *v13; // r14
  unsigned int v14; // ebx
  unsigned int v15; // r9d
  wchar_t *v16; // r12
  wchar_t *v17; // rcx
  int v18; // eax
  wchar_t *v20; // [rsp+30h] [rbp-28h] BYREF
  void *v21; // [rsp+38h] [rbp-20h] BYREF
  void *Block; // [rsp+40h] [rbp-18h] BYREF
  void *v23; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+A0h] [rbp+48h] BYREF
  wchar_t **v25; // [rsp+A8h] [rbp+50h]
  __int64 v26; // [rsp+B0h] [rbp+58h] BYREF
  va_list va; // [rsp+B0h] [rbp+58h]
  __int64 v28; // [rsp+B8h] [rbp+60h] BYREF
  va_list va1; // [rsp+B8h] [rbp+60h]
  va_list va2; // [rsp+C0h] [rbp+68h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v26 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v28 = va_arg(va2, _QWORD);
  v25 = a2;
  Block = 0LL;
  v2 = 0LL;
  v20 = 0LL;
  v3 = 0LL;
  v21 = 0LL;
  v23 = 0LL;
  if ( !a1 )
    return (unsigned int)-2147024809;
  v5 = StringDuplicate(a1, &Block, (__int64 *)va1);
  v7 = (wchar_t *)Block;
  Char = v5;
  if ( v5 < 0 )
    goto LABEL_39;
  v8 = v28;
  StringFindChar((__int64)Block, 92, v28, v6, &v24, (__int64 *)va);
  v10 = v24;
  if ( (_DWORD)v26 )
  {
    v13 = &v7[v24 + 1];
    v14 = v8 - v24 - 1;
    goto LABEL_16;
  }
  if ( v7 )
  {
    v11 = StringLength((__int64)v7, &v24);
    if ( v11 >= 0 )
    {
      v11 = StringLength((__int64)L":", (__int64 *)va1);
      if ( v11 >= 0 )
      {
        if ( (unsigned int)v28 <= v24 && !wcsicmp(&v7[v24 - (unsigned int)v28], L":") )
          goto LABEL_32;
        goto LABEL_14;
      }
    }
    v12 = (unsigned int)v11;
  }
  else
  {
    v12 = 2147942487LL;
  }
  LogErrorFxn(v9, v12);
LABEL_14:
  v13 = v7;
  v14 = v8;
LABEL_16:
  if ( !v13
    || (unsigned int)StringEquals(v13, (const wchar_t *)L".")
    || (unsigned int)StringEquals(v13, L"..")
    || (unsigned int)StringEquals(v13, (const wchar_t *)&LocaleName) )
  {
LABEL_32:
    if ( (_DWORD)v10 && (unsigned int)v10 < v8 )
      v7[v10] = 0;
    v2 = v7;
    v7 = 0LL;
    goto LABEL_36;
  }
  Char = StringFindChar((__int64)v13, 46, v14, v15, &v24, (__int64 *)va1);
  if ( Char >= 0 )
  {
    if ( (_DWORD)v28 )
    {
      v16 = &v13[v24];
      Char = StringDuplicate(v16, &v21, 0LL);
      if ( Char < 0 )
      {
        v3 = v21;
        goto LABEL_39;
      }
      *v16 = 0;
      v3 = v21;
    }
    Char = StringDuplicate(v13, &v23, 0LL);
    if ( Char >= 0 )
    {
      if ( !(_DWORD)v26
        || ((_DWORD)v10 ? (v7[v10] = 0, v17 = v7) : (v17 = L"\\"),
            v18 = StringDuplicate(v17, &v20, 0LL),
            v2 = v20,
            Char = v18,
            v18 >= 0) )
      {
LABEL_36:
        if ( v25 )
        {
          *v25 = v2;
          v2 = 0LL;
        }
        Char = 0;
      }
    }
  }
LABEL_39:
  if ( v7 )
    free(v7);
  if ( v3 )
    free(v3);
  if ( v2 )
    free(v2);
  if ( v23 )
    free(v23);
  return (unsigned int)Char;
}
