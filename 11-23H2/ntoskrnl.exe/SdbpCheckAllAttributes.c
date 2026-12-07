/*
 * XREFs of SdbpCheckAllAttributes
 * Callers:
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     _guard_dispatch_icall
 *     AslAlloc
 *     AslFileAllocAndGetAttributes
 *     AslLogCallPrintf
 *     ExFreePoolWithTag
 *     memset
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAttribute
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 */

__int64 __fastcall SdbpCheckAllAttributes(int *a1, __int64 a2, _RTL_RUN_ONCE *a3, unsigned int a4, __int64 a5)
{
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  __int64 v8; // r14
  int v9; // edi
  char *v10; // rbp
  unsigned int v11; // r13d
  int *v12; // r12
  __int16 v13; // bx
  unsigned int FirstTag; // eax
  unsigned __int16 *p_QWORDTag; // r14
  int v16; // ecx
  unsigned int v17; // r15d
  __int64 StringTagPtr; // rax
  __int64 v19; // rcx
  int Attributes; // eax
  void (__fastcall *v21)(_QWORD, unsigned __int16 *, _QWORD, _QWORD); // rax
  char *v22; // rdi
  __int64 v23; // rsi
  int v24; // eax
  int DWORDTag; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-54h] BYREF
  __int64 QWORDTag; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int16 v33; // [rsp+B0h] [rbp+28h]

  v6 = 0;
  DWORDTag = 0;
  v7 = a4;
  QWORDTag = 0LL;
  v8 = (__int64)a3;
  *a1 = 0;
  v9 = 1;
  v27 = 1;
  if ( !a5 )
  {
    return v6;
  }
  if ( *(_DWORD *)(a5 + 80) )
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
  v10 = (char *)AslAlloc((__int64)a1, 0x440uLL);
  if ( !v10 )
  {
    return (unsigned int)-1073741801;
  }
  v11 = 0;
  v12 = dword_140C0CB94;
  while ( 1 )
  {
    v13 = *((_WORD *)v12 - 2);
    v33 = v13;
    FirstTag = SdbFindFirstTag(v8, v7, v13);
    if ( !FirstTag )
    {
      goto LABEL_7;
    }
    p_QWORDTag = 0LL;
    v16 = v13 & 0xF000;
    v17 = 0;
    switch ( v16 )
    {
      case 20480:
        QWORDTag = SdbReadQWORDTag((__int64)a3, FirstTag, 0LL);
        p_QWORDTag = (unsigned __int16 *)&QWORDTag;
        v17 = 8;
        break;
      case 16384:
        DWORDTag = SdbReadDWORDTag((__int64)a3, FirstTag, 0);
        p_QWORDTag = (unsigned __int16 *)&DWORDTag;
        v17 = 4;
        break;
      case 24576:
        StringTagPtr = SdbGetStringTagPtr(a3, FirstTag);
        v19 = -1LL;
        p_QWORDTag = (unsigned __int16 *)StringTagPtr;
        do
        {
          ++v19;
        }
        while ( *(_WORD *)(StringTagPtr + 2 * v19) );
        v17 = 2 * v19 + 2;
        break;
    }
    Attributes = AslFileAllocAndGetAttributes((__int64)v10, a5, 1LL << *v12);
    v6 = Attributes;
    if ( Attributes < 0 )
    {
      break;
    }
    if ( (*(_DWORD *)&v10[32 * *v12 + 24] & 1) == 0 )
    {
      goto LABEL_22;
    }
    if ( !(unsigned int)SdbpCheckAttribute(&v27, v33, p_QWORDTag, v17, (__int64)&v10[32 * *v12]) )
    {
      v6 = -1073741595;
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpCheckAllAttributes",
        864LL,
        (__int64)"SdbpCheckAttribute failed [%x]",
        -1073741595);
      goto LABEL_23;
    }
    v9 = v27;
    v21 = *(void (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, _QWORD))(a2 + 1752);
    if ( v21 )
    {
      v21(v33, p_QWORDTag, v17, v27);
    }
    if ( !v9 )
    {
LABEL_21:
      *a1 = v9;
LABEL_22:
      v6 = 0;
      goto LABEL_23;
    }
    v8 = (__int64)a3;
    v7 = a4;
LABEL_7:
    ++v11;
    v12 += 2;
    if ( v11 >= 0x26 )
    {
      goto LABEL_21;
    }
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpCheckAllAttributes",
    841LL,
    (__int64)"Failed to get attribute %d [%x]",
    dword_140C0CB94[2 * v11],
    Attributes);
LABEL_23:
  v22 = v10 + 16;
  v23 = 34LL;
  do
  {
    v24 = *((_DWORD *)v22 + 2);
    if ( (v24 & 1) != 0 && *((_DWORD *)v22 - 4) == 4 && (v24 & 4) != 0 && *(_QWORD *)v22 )
    {
      ExFreePoolWithTag(*(PVOID *)v22, 'tpPA');
    }
    v22 += 32;
    --v23;
  }
  while ( v23 );
  memset(v10, 0, 0x440uLL);
  ExFreePoolWithTag(v10, 'tpPA');
  return v6;
}
