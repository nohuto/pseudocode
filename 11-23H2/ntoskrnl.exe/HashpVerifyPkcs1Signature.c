/*
 * XREFs of HashpVerifyPkcs1Signature
 * Callers:
 *     MinCryptVerifySignedHash2
 * Callees:
 *     __security_check_cookie
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     SymCryptDigitsFromBits
 *     SymCryptIntBitsizeOfValue
 *     SymCryptIntCreate
 *     SymCryptIntSetValue
 *     SymCryptIntWipe
 *     SymCryptLoadMsbFirstUint64
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeySetValue
 *     SymCryptRsakeySizeofModulus
 *     SymCryptRsakeyWipe
 *     SymCryptRsaPkcs1Verify
 */

__int64 __fastcall HashpVerifyPkcs1Signature(
        int a1,
        const void *a2,
        size_t a3,
        _BYTE *a4,
        unsigned __int64 a5,
        unsigned __int8 *a6,
        __int64 a7,
        unsigned __int8 *a8,
        unsigned __int64 a9,
        char a10)
{
  PVOID Pool2; // rax
  void *v13; // rdi
  unsigned int v14; // ebx
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rsi
  int v17; // eax
  _DWORD *v18; // rax
  __int64 v19; // r14
  unsigned int v20; // r15d
  unsigned int *v21; // rsi
  int v22; // ecx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  __int64 *v27; // rax
  char v29; // [rsp+50h] [rbp-78h]
  __int64 v30; // [rsp+58h] [rbp-70h] BYREF
  unsigned __int8 *v31; // [rsp+60h] [rbp-68h]
  size_t v32; // [rsp+68h] [rbp-60h]
  const void *v33; // [rsp+70h] [rbp-58h]
  __int128 v34; // [rsp+78h] [rbp-50h] BYREF

  v31 = a8;
  v32 = a3;
  v33 = a2;
  v30 = 0LL;
  v29 = byte_140D1C6C8;
  v34 = 0LL;
  if ( byte_140D1C6C8 )
  {
    Pool2 = ExAllocateFromNPagedLookasideList(&stru_140D1BD00);
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x1AA0uLL, 'rcIC');
  }
  v13 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  if ( a5 > 8 )
  {
    goto LABEL_7;
  }
  v15 = ((unsigned __int64)Pool2 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
  v16 = (unsigned __int64)Pool2 - v15 + 6816;
  v17 = SymCryptDigitsFromBits(0x1000u);
  v18 = SymCryptIntCreate(
          (_DWORD *)(((unsigned __int64)v13 + 31) & 0xFFFFFFFFFFFFFFE0uLL),
          (unsigned __int64)v13 - v15 + 6816,
          v17);
  v19 = (__int64)v18;
  if ( !v18 )
  {
    goto LABEL_7;
  }
  SymCryptIntSetValue(a6, a7, 2, (__int64)v18);
  v20 = SymCryptIntBitsizeOfValue(v19);
  SymCryptIntWipe(v19);
  if ( v20 < 0x400 )
  {
    v14 = -1073740760;
    goto LABEL_30;
  }
  *(_QWORD *)((char *)&v34 + 4) = v20;
  LODWORD(v34) = 1;
  HIDWORD(v34) = 1;
  v21 = (unsigned int *)SymCryptRsakeyCreate(
                          ((unsigned __int64)v13 + 31) & 0xFFFFFFFFFFFFFFE0uLL,
                          v16,
                          (unsigned int *)&v34);
  if ( !v21 )
  {
LABEL_7:
    v14 = -1073740760;
    goto LABEL_30;
  }
  if ( !(unsigned int)SymCryptLoadMsbFirstUint64(a4, a5, &v30)
    && !(unsigned int)SymCryptRsakeySetValue(a6, a7, (__int64)&v30, 1, 0LL, 0LL, 0, 2, 0, (__int64)v21)
    && a9 == (unsigned int)SymCryptRsakeySizeofModulus((__int64)v21) )
  {
    v22 = 0;
    if ( (a10 & 1) != 0 )
    {
      v22 = 2;
    }
    v23 = a1 - 32771;
    if ( !v23 )
    {
      v27 = &SymCryptMd5OidList;
      goto LABEL_28;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
      v27 = &SymCryptSha1OidList;
      goto LABEL_28;
    }
    v25 = v24 - 8;
    if ( !v25 )
    {
      v27 = &SymCryptSha256OidList;
      goto LABEL_28;
    }
    v26 = v25 - 1;
    if ( !v26 )
    {
      v27 = &SymCryptSha384OidList;
      goto LABEL_28;
    }
    if ( v26 == 1 )
    {
      v27 = &SymCryptSha512OidList;
LABEL_28:
      v14 = (unsigned int)SymCryptRsaPkcs1Verify((__int64)v21, v33, v32, v31, a9, 2, (__int64)v27, 2uLL, v22) != 0
          ? 0xC0000428
          : 0;
      goto LABEL_29;
    }
  }
  v14 = -1073740760;
LABEL_29:
  SymCryptRsakeyWipe(v21);
LABEL_30:
  if ( v29 )
  {
    ExFreeToNPagedLookasideList(&stru_140D1BD00, v13);
  }
  else
  {
    ExFreePoolWithTag(v13, 'rcIC');
  }
  return v14;
}
