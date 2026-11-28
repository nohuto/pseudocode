/*
 * XREFs of AslEnvExpandStrings2 @ 0x180066D64
 * Callers:
 *     AslRegistryGetStringExpand @ 0x180066C14 (AslRegistryGetStringExpand.c)
 * Callees:
 *     AslEnvExpandStrings @ 0x180066E88 (AslEnvExpandStrings.c)
 *     AslpEnvResolveVars @ 0x180067168 (AslpEnvResolveVars.c)
 *     AslLogCallPrintf @ 0x1804246C0 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvExpandStrings2(int a1, _WORD *a2, _WORD *a3, __int64 a4, _QWORD *a5, __int16 a6, __int16 a7)
{
  int v7; // r15d
  __int64 v8; // rbp
  __int64 v9; // rbx
  _WORD *v10; // rdi
  PVOID Heap; // rsi
  int v12; // ebx
  __int64 v13; // r14
  __int16 v14; // r12
  __int16 v15; // r13
  unsigned int v16; // ebx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+20h] [rbp-58h]
  unsigned int v23; // [rsp+88h] [rbp+10h] BYREF
  __int64 v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v7 = (int)a3;
  v8 = -1LL;
  v23 = 0;
  v9 = -1LL;
  v10 = a2;
  Heap = 0LL;
  do
    ++v9;
  while ( a2[v9] );
  v12 = v9 + 1;
  if ( a3 )
    *a3 = 0;
  v13 = (__int64)a5;
  if ( a5 )
    *a5 = 0LL;
  v14 = a7;
  v15 = a6;
  if ( (unsigned int)AslpEnvResolveVars((_DWORD)a2, v12, 0, 0, a6, a7, (__int64)&v23) != -1073741789 )
  {
    v16 = -1073741595;
    AslLogCallPrintf(
      1,
      (unsigned int)"AslEnvExpandStrings2",
      775,
      (unsigned int)"AslpEnvResolveVars failed to fail properly for null buffer");
    return v16;
  }
  if ( v12 != v23 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v23);
    if ( !Heap )
    {
      v16 = -1073741801;
      AslLogCallPrintf(1, (unsigned int)"AslEnvExpandStrings2", 783, (unsigned int)"Out of memory");
      return v16;
    }
    v18 = -1LL;
    do
      ++v18;
    while ( v10[v18] );
    v19 = AslpEnvResolveVars((_DWORD)v10, (int)v18 + 1, (_DWORD)Heap, v23, v15, v14, (__int64)&v23);
    v16 = v19;
    if ( v19 < 0 )
    {
      LODWORD(v21) = v19;
      AslLogCallPrintf(
        1,
        (unsigned int)"AslEnvExpandStrings2",
        795,
        (unsigned int)"AslpEnvResolveVars failed [%x]",
        v21);
LABEL_22:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v16;
    }
    v10 = Heap;
  }
  do
    ++v8;
  while ( v10[v8] );
  v16 = AslEnvExpandStrings(a1, (_DWORD)v10, v8, v7, v24, v13);
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
  {
    LODWORD(v20) = v16;
    AslLogCallPrintf(1, (unsigned int)"AslEnvExpandStrings2", 810, (unsigned int)"AslEnvExpandStrings failed [%x]", v20);
  }
  if ( Heap )
    goto LABEL_22;
  return v16;
}
