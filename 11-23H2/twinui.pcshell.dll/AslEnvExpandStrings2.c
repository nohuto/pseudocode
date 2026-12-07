/*
 * XREFs of AslEnvExpandStrings2
 * Callers:
 *     AslRegistryGetStringExpand
 * Callees:
 *     AslEnvExpandStrings
 *     AslLogCallPrintf
 *     AslpEnvResolveVars
 */

__int64 __fastcall AslEnvExpandStrings2(
        WCHAR *a1,
        wchar_t *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        unsigned __int16 a6,
        unsigned __int16 a7)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  _WORD *Heap; // rsi
  unsigned int v12; // ebx
  _QWORD *v13; // r14
  unsigned __int16 v14; // r12
  unsigned __int16 v15; // r13
  unsigned int v16; // ebx
  const char *v18; // r9
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+20h] [rbp-58h]
  __int64 v26; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v8 = -1LL;
  LODWORD(v26) = 0;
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
  if ( (unsigned int)AslpEnvResolveVars(a2, v12, 0LL, 0, a6, a7, (unsigned int *)&v26) != -1073741789 )
  {
    v16 = -1073741595;
    v18 = "AslpEnvResolveVars failed to fail properly for null buffer";
    v19 = 775LL;
LABEL_17:
    AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", v19, (__int64)v18, v22);
    return v16;
  }
  if ( v12 == (_DWORD)v26 )
  {
    goto LABEL_9;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)v26);
  if ( !Heap )
  {
    v16 = -1073741801;
    v18 = "Out of memory";
    v19 = 783LL;
    goto LABEL_17;
  }
  v20 = -1LL;
  do
  {
    ++v20;
  }
  while ( v10[v20] );
  v21 = AslpEnvResolveVars(v10, (int)v20 + 1, Heap, v26, v15, v14, (unsigned int *)&v26);
  v16 = v21;
  if ( v21 < 0 )
  {
    LODWORD(v24) = v21;
    AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 795LL, (__int64)"AslpEnvResolveVars failed [%x]", v24);
LABEL_23:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    return v16;
  }
  v10 = Heap;
  do
  {
LABEL_9:
    ++v8;
  }
  while ( v10[v8] );
  v16 = AslEnvExpandStrings(a1, v10, v8, a3, v27, v13);
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
  {
    LODWORD(v23) = v16;
    AslLogCallPrintf(1LL, (__int64)"AslEnvExpandStrings2", 810LL, (__int64)"AslEnvExpandStrings failed [%x]", v23);
  }
  if ( Heap )
  {
    goto LABEL_23;
  }
  return v16;
}
