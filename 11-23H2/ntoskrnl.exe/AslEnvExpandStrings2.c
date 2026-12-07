/*
 * XREFs of AslEnvExpandStrings2
 * Callers:
 *     SdbpResolveMatchingFile
 * Callees:
 *     AslAlloc
 *     AslEnvExpandStrings
 *     AslLogCallPrintf
 *     AslpEnvResolveVars
 *     ExFreePoolWithTag
 */

__int64 __fastcall AslEnvExpandStrings2(
        char *a1,
        const wchar_t *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  wchar_t *v10; // rsi
  wchar_t *v11; // rdi
  unsigned int v12; // ebx
  _QWORD *v13; // r15
  unsigned __int16 v14; // r13
  __int64 v15; // rcx
  unsigned int v16; // ebx
  unsigned int v17; // r14d
  __int64 v18; // rax
  int v19; // eax
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp+20h]

  v23 = a4;
  v8 = -1LL;
  LODWORD(v22) = 0;
  v9 = -1LL;
  v10 = (wchar_t *)a2;
  v11 = 0LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  v12 = v9 + 1;
  if ( a3 )
  {
    *a3 = 0;
  }
  v13 = a5;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v14 = a7;
  if ( (unsigned int)AslpEnvResolveVars(a2, v12, 0LL, 0, a6, a7, (unsigned int *)&v22) != -1073741789 )
  {
    v16 = -1073741595;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslEnvExpandStrings2",
      789LL,
      (__int64)"AslpEnvResolveVars failed to fail properly for null buffer");
    return v16;
  }
  v17 = v22;
  if ( v12 != (_DWORD)v22 )
  {
    v11 = (wchar_t *)AslAlloc(v15, 2LL * (unsigned int)v22);
    if ( !v11 )
    {
      v16 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 797LL, (__int64)"Out of memory");
      return v16;
    }
    v18 = -1LL;
    do
    {
      ++v18;
    }
    while ( v10[v18] );
    v19 = AslpEnvResolveVars(v10, (int)v18 + 1, v11, v17, a6, v14, (unsigned int *)&v22);
    v16 = v19;
    if ( v19 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 809LL, (__int64)"AslpEnvResolveVars failed [%x]", v19);
LABEL_22:
      ExFreePoolWithTag(v11, 'tpPA');
      return v16;
    }
    v10 = v11;
  }
  do
  {
    ++v8;
  }
  while ( v10[v8] );
  v16 = AslEnvExpandStrings(a1, v10, v8, a3, v23, v13);
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 824LL, (__int64)"AslEnvExpandStrings failed [%x]", v16);
  }
  if ( v11 )
  {
    goto LABEL_22;
  }
  return v16;
}
