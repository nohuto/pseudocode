/*
 * XREFs of SdbpCheckAllAttributes
 * Callers:
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     AslFileAllocAndGetAttributes
 *     AslFileFreeAttributes
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAttribute
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 */

__int64 __fastcall SdbpCheckAllAttributes(unsigned int *a1, __int64 a2, _RTL_RUN_ONCE *a3, unsigned int a4, __int64 a5)
{
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  __int64 v8; // r14
  char *Heap; // rbp
  unsigned int v10; // edi
  int *v11; // r12
  unsigned int v12; // r13d
  __int16 v13; // bx
  unsigned int FirstTag; // eax
  int v15; // ecx
  unsigned __int16 *p_DWORDTag; // r14
  unsigned int v17; // r15d
  __int64 StringTagPtr; // rax
  __int64 v19; // rcx
  int Attributes; // eax
  void (__fastcall *v21)(_QWORD, unsigned __int16 *, _QWORD, _QWORD); // rax
  unsigned int v23; // [rsp+30h] [rbp-58h] BYREF
  int DWORDTag; // [rsp+34h] [rbp-54h] BYREF
  __int64 QWORDTag; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int16 v30; // [rsp+B0h] [rbp+28h]

  v6 = 0;
  *a1 = 0;
  v7 = a4;
  v23 = 1;
  v8 = (__int64)a3;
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
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x440uLL);
  if ( !Heap )
  {
    return (unsigned int)-1073741801;
  }
  v10 = v23;
  v11 = dword_1800DB7E4;
  v12 = 0;
  while ( 1 )
  {
    v13 = *((_WORD *)v11 - 2);
    v30 = v13;
    FirstTag = SdbFindFirstTag(v8, v7, v13);
    if ( !FirstTag )
    {
      goto LABEL_25;
    }
    v15 = v13 & 0xF000;
    p_DWORDTag = 0LL;
    v17 = 0;
    switch ( v15 )
    {
      case 16384:
        DWORDTag = SdbReadDWORDTag((__int64)a3, FirstTag, 0);
        p_DWORDTag = (unsigned __int16 *)&DWORDTag;
        v17 = 4;
        break;
      case 20480:
        QWORDTag = SdbReadQWORDTag((__int64)a3, FirstTag, 0LL);
        p_DWORDTag = (unsigned __int16 *)&QWORDTag;
        v17 = 8;
        break;
      case 24576:
        StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
        p_DWORDTag = (unsigned __int16 *)StringTagPtr;
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( *(_WORD *)(StringTagPtr + 2 * v19) );
        v17 = 2 * v19 + 2;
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
      goto LABEL_27;
    }
    if ( !(unsigned int)SdbpCheckAttribute(&v23, v30, p_DWORDTag, v17, (__int64)&Heap[32 * *v11]) )
    {
      v6 = -1073741595;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckAllAttributes",
        864LL,
        (__int64)"SdbpCheckAttribute failed [%x]",
        -1073741595);
      goto LABEL_27;
    }
    v10 = v23;
    v21 = *(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD))(a2 + 1752);
    if ( v21 )
    {
      v21(v30, p_DWORDTag, v17, v23);
    }
    if ( !v10 )
    {
LABEL_26:
      v6 = 0;
      *a1 = v10;
      goto LABEL_27;
    }
    v8 = (__int64)a3;
    v7 = a4;
LABEL_25:
    ++v12;
    v11 += 2;
    if ( v12 >= 0x26 )
    {
      goto LABEL_26;
    }
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpCheckAllAttributes",
    841LL,
    (__int64)"Failed to get attribute %d [%x]",
    dword_1800DB7E4[2 * v12],
    Attributes);
LABEL_27:
  AslFileFreeAttributes(Heap);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return v6;
}
