/*
 * XREFs of SdbpCheckAllAttributes
 * Callers:
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AslFileAllocAndGetAttributes
 *     AslFileFreeAttributes
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAttribute
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall SdbpCheckAllAttributes(unsigned int *a1, __int64 a2, _RTL_RUN_ONCE *a3, unsigned int a4, __int64 a5)
{
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  __int64 v8; // r14
  char *Heap; // r12
  unsigned int v10; // edi
  int *v11; // r13
  unsigned int FirstTag; // eax
  int v13; // ecx
  unsigned __int16 *p_WORDTag; // r14
  unsigned int v15; // r15d
  __int64 StringTagPtr; // rax
  __int64 v17; // rcx
  int Attributes; // eax
  void (__fastcall *v19)(_QWORD, unsigned __int16 *, _QWORD, _QWORD); // rax
  __int16 WORDTag; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-24h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-20h]
  int DWORDTag; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int64 QWORDTag; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int16 v30; // [rsp+C0h] [rbp+68h]

  v6 = 0;
  DWORDTag = 0;
  v7 = a4;
  QWORDTag = 0LL;
  v8 = (__int64)a3;
  *a1 = 0;
  v22 = 1;
  WORDTag = 0;
  if ( !a5 )
  {
    return v6;
  }
  if ( *(_DWORD *)(a5 + 72) )
  {
    if ( !*(_QWORD *)(a5 + 32) )
    {
      return v6;
    }
  }
  else if ( !*(_QWORD *)(a5 + 8) )
  {
    return v6;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x480uLL);
  if ( !Heap )
  {
    return (unsigned int)-1073741801;
  }
  v10 = v22;
  v11 = dword_1800E9764;
  v23 = 0;
  while ( 1 )
  {
    v30 = *((_WORD *)v11 - 2);
    FirstTag = SdbFindFirstTag(v8, v7, v30);
    if ( !FirstTag )
    {
      goto LABEL_27;
    }
    v13 = v30 & 0xF000;
    p_WORDTag = 0LL;
    v15 = 0;
    switch ( v13 )
    {
      case 12288:
        WORDTag = SdbReadWORDTag((__int64)a3, FirstTag);
        p_WORDTag = (unsigned __int16 *)&WORDTag;
        v15 = 2;
        break;
      case 16384:
        DWORDTag = SdbReadDWORDTag((__int64)a3, FirstTag, 0);
        p_WORDTag = (unsigned __int16 *)&DWORDTag;
        v15 = 4;
        break;
      case 20480:
        QWORDTag = SdbReadQWORDTag((__int64)a3, FirstTag, 0LL);
        p_WORDTag = (unsigned __int16 *)&QWORDTag;
        v15 = 8;
        break;
      case 24576:
        StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
        p_WORDTag = (unsigned __int16 *)StringTagPtr;
        v17 = -1LL;
        do
        {
          ++v17;
        }
        while ( *(_WORD *)(StringTagPtr + 2 * v17) );
        v15 = 2 * v17 + 2;
        break;
    }
    Attributes = AslFileAllocAndGetAttributes((__int64)Heap, a5, 1LL << *v11);
    v6 = Attributes;
    if ( Attributes < 0 )
    {
      break;
    }
    if ( (Heap[32 * *v11 + 24] & 1) == 0 )
    {
      v6 = 0;
      goto LABEL_29;
    }
    if ( !(unsigned int)SdbpCheckAttribute(&v22, v30, p_WORDTag, v15, (__int64)&Heap[32 * *v11]) )
    {
      v6 = -1073741595;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckAllAttributes",
        522LL,
        (__int64)"SdbpCheckAttribute failed [%x]",
        -1073741595);
      goto LABEL_29;
    }
    v10 = v22;
    v19 = *(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD))(a2 + 1752);
    if ( v19 )
    {
      v19(v30, p_WORDTag, v15, v22);
    }
    if ( !v10 )
    {
LABEL_28:
      v6 = 0;
      *a1 = v10;
      goto LABEL_29;
    }
    v6 = v23;
    v8 = (__int64)a3;
    v7 = a4;
LABEL_27:
    ++v6;
    v11 += 2;
    v23 = v6;
    if ( v6 >= 0x29 )
    {
      goto LABEL_28;
    }
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpCheckAllAttributes",
    499LL,
    (__int64)"Failed to get attribute %d [%x]",
    dword_1800E9764[2 * v23],
    Attributes);
LABEL_29:
  AslFileFreeAttributes(Heap);
  AslFree(NtCurrentPeb()->ProcessHeap, Heap);
  return v6;
}
