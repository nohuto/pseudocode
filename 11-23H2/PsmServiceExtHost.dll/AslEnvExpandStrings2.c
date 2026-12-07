/*
 * XREFs of AslEnvExpandStrings2
 * Callers:
 *     SdbpResolveMatchingFile
 * Callees:
 *     AslEnvExpandStrings
 *     AslLogCallPrintf
 *     AslpEnvResolveVars
 */

__int64 __fastcall AslEnvExpandStrings2(
        WCHAR *a1,
        unsigned __int16 *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  unsigned __int16 *v10; // rdi
  unsigned __int16 *Heap; // rsi
  unsigned int v12; // ebx
  _QWORD *v13; // r14
  unsigned __int16 v14; // r12
  unsigned __int16 v15; // r13
  unsigned int v16; // ebx
  __int64 v17; // rax
  int v18; // eax
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v22; // [rsp+98h] [rbp+20h]

  v22 = a4;
  v8 = -1LL;
  LODWORD(v21) = 0;
  v9 = -1LL;
  v10 = a2;
  Heap = 0LL;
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
  v15 = a6;
  if ( (unsigned int)AslpEnvResolveVars(a2, v12, 0LL, 0, a6, a7, (unsigned int *)&v21) != -1073741789 )
  {
    v16 = -1073741595;
    AslLogCallPrintf(
      1LL,
      (__int64)"AslEnvExpandStrings2",
      794LL,
      (__int64)"AslpEnvResolveVars failed to fail properly for null buffer");
    return v16;
  }
  if ( v12 != (_DWORD)v21 )
  {
    Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)v21);
    if ( !Heap )
    {
      v16 = -1073741801;
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 802LL, (__int64)"Out of memory");
      return v16;
    }
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( v10[v17] );
    v18 = AslpEnvResolveVars(v10, (int)v17 + 1, Heap, v21, v15, v14, (unsigned int *)&v21);
    v16 = v18;
    if ( v18 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 814LL, (__int64)"AslpEnvResolveVars failed [%x]", v18);
LABEL_22:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v16;
    }
    v10 = Heap;
  }
  do
  {
    ++v8;
  }
  while ( v10[v8] );
  v16 = AslEnvExpandStrings(a1, v10, v8, a3, v22, v13);
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
  {
    AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 829LL, (__int64)"AslEnvExpandStrings failed [%x]", v16);
  }
  if ( Heap )
  {
    goto LABEL_22;
  }
  return v16;
}
