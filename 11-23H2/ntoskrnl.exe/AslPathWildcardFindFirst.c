/*
 * XREFs of AslPathWildcardFindFirst
 * Callers:
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     AslAlloc
 *     AslDoesFileExistNtPath
 *     AslLogCallPrintf
 *     AslPathCleanUstr
 *     AslPathWildcardFindNext
 *     AslpPathWildcardAllocMatchNode
 *     AslpPathWildcardFreeFindContext
 *     AslpPathWildcardFreeMatchNode
 *     AslpPathWildcardMakeLeaves
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     RtlCreateUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyNW
 *     RtlStringCchCopyW
 *     RtlUShortAdd
 *     wcsncmp
 */

__int64 __fastcall AslPathWildcardFindFirst(
        NTSTRSAFE_PWSTR pszDest,
        unsigned __int64 a2,
        const wchar_t *a3,
        __int64 *a4)
{
  WCHAR *v8; // r14
  int Next; // ebx
  int matched; // eax
  const char *v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  size_t v14; // rbx
  wchar_t *v15; // rax
  int Leaves; // eax
  __int64 v17; // rcx
  wchar_t *Buffer; // rcx
  __int64 v19; // rdi
  PVOID PoolWithTag; // rax
  PVOID v21; // rbx
  void *v22; // rcx
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // rsi
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rsi
  size_t v30; // r15
  SIZE_T v31; // rdx
  PVOID v32; // rax
  void *v33; // rbx
  PVOID v34; // rax
  unsigned __int128 v35; // rax
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rcx
  NTSTRSAFE_PCWSTR pszSrc; // [rsp+20h] [rbp-60h]
  NTSTRSAFE_PCWSTR pszSrca; // [rsp+20h] [rbp-60h]
  _DWORD *v40; // [rsp+30h] [rbp-50h] BYREF
  size_t Size; // [rsp+38h] [rbp-48h]
  UNICODE_STRING SourceString; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  UNICODE_STRING v44; // [rsp+60h] [rbp-20h] BYREF
  __int128 v45; // [rsp+70h] [rbp-10h]
  unsigned __int64 pusResult; // [rsp+B8h] [rbp+38h] BYREF

  pusResult = a2;
  if ( !pszDest )
  {
    return 3221225711LL;
  }
  if ( !a3 || !*a3 )
  {
    return 3221225713LL;
  }
  if ( !a4 )
  {
    return 3221225714LL;
  }
  *pszDest = 0;
  v40 = 0LL;
  LOWORD(pusResult) = 0;
  *a4 = 0LL;
  DestinationString = 0LL;
  v8 = 0LL;
  SourceString = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( RtlCreateUnicodeString(&DestinationString, a3) )
  {
    matched = AslPathCleanUstr(&DestinationString.Length);
    Next = matched;
    if ( matched < 0 )
    {
      v11 = "AslPathCleanUstr failed [%x]";
      v12 = 2257LL;
      goto LABEL_67;
    }
    matched = RtlUShortAdd(DestinationString.Length, 4u, (USHORT *)&pusResult);
    Next = matched;
    if ( matched < 0 )
    {
      v11 = "RtlUShortAdd failed [%x]";
      v12 = 2263LL;
      goto LABEL_67;
    }
    v14 = (unsigned __int16)pusResult;
    v15 = (wchar_t *)AslAlloc(v13, (unsigned __int16)pusResult);
    v8 = v15;
    if ( !v15 )
    {
      goto LABEL_14;
    }
    matched = RtlStringCbCopyNW(v15, v14, DestinationString.Buffer, DestinationString.Length);
    Next = matched;
    if ( matched < 0 )
    {
      v11 = "RtlStringCbCopyNW failed [%x]";
      v12 = 2275LL;
      goto LABEL_67;
    }
    Leaves = AslpPathWildcardMakeLeaves(v8);
    if ( !Leaves )
    {
      Next = -1073741767;
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2293LL, (__int64)"Failed to split the wildcard path");
      goto LABEL_68;
    }
    if ( Leaves == 1 )
    {
      Buffer = DestinationString.Buffer;
      *a4 = -1LL;
      if ( !(unsigned int)AslDoesFileExistNtPath(Buffer) )
      {
        Next = -2147483642;
        goto LABEL_68;
      }
      matched = RtlStringCchCopyW(pszDest, 0x104uLL, a3);
      Next = matched;
      if ( matched >= 0 )
      {
        Next = 0;
        goto LABEL_68;
      }
      v11 = "RtlStringCbCopyNW failed [%x]";
      v12 = 2311LL;
LABEL_67:
      LODWORD(pszSrc) = matched;
      AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", v12, (__int64)v11, pszSrc);
      goto LABEL_68;
    }
    v40 = AslAlloc(v17, 0x40uLL);
    v19 = (__int64)v40;
    if ( !v40 )
    {
LABEL_14:
      Next = -1073741801;
      goto LABEL_68;
    }
    *v40 = wcsncmp(a3, L"\\??\\", 4uLL) != 0;
    *(_QWORD *)(v19 + 8) = v8;
    v8 = 0LL;
    *(_OWORD *)(v19 + 16) = 0LL;
    *(_OWORD *)(v19 + 32) = 0LL;
    *(_OWORD *)(v19 + 48) = 0LL;
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 48) = 16LL;
    *(_QWORD *)(v19 + 32) = 0LL;
    *(_QWORD *)(v19 + 40) = 0LL;
    *(_QWORD *)(v19 + 56) = 0LL;
    *(_QWORD *)(v19 + 24) = 32LL;
    pusResult = 0LL;
    if ( is_mul_ok(0LL, 0x20uLL) && (pusResult = 0LL, is_mul_ok(0x10uLL, 0x20uLL)) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x200uLL, 'raTR');
      v21 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x200uLL);
      }
      if ( v21 )
      {
        *(_QWORD *)(v19 + 56) = v21;
        Next = 0;
        *(_QWORD *)(v19 + 40) = 16LL;
      }
      else
      {
        Next = -1073741801;
      }
    }
    else
    {
      Next = -1073741675;
    }
    if ( Next )
    {
      v22 = *(void **)(v19 + 56);
      if ( v22 )
      {
        ExFreePoolWithTag(v22, 'raTR');
      }
      *(_OWORD *)(v19 + 16) = 0LL;
      *(_OWORD *)(v19 + 32) = 0LL;
      *(_OWORD *)(v19 + 48) = 0LL;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpPathWildcardInitStack",
        2148LL,
        (__int64)"RtlArrayInitialize failed [%x]",
        Next);
      LODWORD(pszSrca) = Next;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslPathWildcardFindFirst",
        2349LL,
        (__int64)"AslpPathWildcardInitStack failed [%x]",
        pszSrca);
      goto LABEL_68;
    }
    RtlInitUnicodeString(&SourceString, *(PCWSTR *)(v19 + 8));
    matched = AslpPathWildcardAllocMatchNode(&v44, &SourceString, *(_WORD **)(v19 + 8), 1, 0LL, 0);
    Next = matched;
    if ( matched < 0 )
    {
      v11 = "AslpPathWildcardAllocMatchNode failed to create root of path [%x]";
      v12 = 2362LL;
      goto LABEL_67;
    }
    v23 = *(_QWORD *)(v19 + 32);
    v24 = *(_QWORD *)(v19 + 40);
    pusResult = v23;
    if ( v23 < v24 )
    {
LABEL_62:
      v35 = *(unsigned __int64 *)(v19 + 24) * (unsigned __int128)v23;
      if ( is_mul_ok(*(_QWORD *)(v19 + 24), v23) )
      {
        v36 = *(_QWORD *)(v19 + 56);
        v37 = v36 + *(_QWORD *)(v19 + 24) * v23;
        if ( v37 >= v36 )
        {
          *(UNICODE_STRING *)v37 = v44;
          *(_OWORD *)(v37 + 16) = v45;
          ++*(_QWORD *)(v19 + 32);
          *a4 = v19;
          v44 = 0LL;
          v45 = 0LL;
          Next = AslPathWildcardFindNext(pszDest, *((__int64 *)&v35 + 1), (unsigned __int64 *)v19);
          goto LABEL_68;
        }
      }
      goto LABEL_65;
    }
    v25 = v23 + 1;
    if ( v23 + 1 <= v24 )
    {
      Next = -1073741811;
      matched = -1073741811;
LABEL_66:
      v11 = "AslpPathWildcardPushNode failed [%x]";
      v12 = 2368LL;
      goto LABEL_67;
    }
    v26 = *(_QWORD *)(v19 + 48) - 1LL;
    v27 = v26 + v25;
    if ( v26 + v25 < v25 )
    {
LABEL_65:
      matched = -1073741675;
      Next = -1073741675;
      goto LABEL_66;
    }
    v28 = *(_QWORD *)(v19 + 24);
    v29 = v27 & ~v26;
    *(_QWORD *)&SourceString.Length = 0LL;
    Size = v24 * v28;
    if ( !is_mul_ok(v24, v28) )
    {
      Next = -1073741675;
      goto LABEL_60;
    }
    *(_QWORD *)&SourceString.Length = 0LL;
    v30 = v29 * v28;
    if ( !is_mul_ok(v29, v28) )
    {
      Next = -1073741675;
      goto LABEL_60;
    }
    *(_QWORD *)&SourceString.Length = *(_QWORD *)(v19 + 56);
    v31 = v29 * v28;
    if ( *(_QWORD *)&SourceString.Length )
    {
      v34 = ExAllocatePoolWithTag(PagedPool, v31, 'raTR');
      v33 = v34;
      if ( !v34 )
      {
LABEL_58:
        Next = -1073741801;
        goto LABEL_59;
      }
      memset(v34, 0, v30);
      if ( Size < v30 )
      {
        v30 = Size;
      }
      memmove(v33, *(const void **)&SourceString.Length, v30);
      ExFreePoolWithTag(*(PVOID *)&SourceString.Length, 'raTR');
    }
    else
    {
      v32 = ExAllocatePoolWithTag(PagedPool, v31, 'raTR');
      v33 = v32;
      if ( v32 )
      {
        memset(v32, 0, v30);
      }
      if ( !v33 )
      {
        goto LABEL_58;
      }
    }
    *(_QWORD *)(v19 + 56) = v33;
    Next = 0;
    *(_QWORD *)(v19 + 40) = v29;
LABEL_59:
    v23 = pusResult;
LABEL_60:
    if ( Next )
    {
      matched = Next;
      goto LABEL_66;
    }
    goto LABEL_62;
  }
  Next = -1073741801;
  AslLogCallPrintf(1LL, (__int64)"AslPathWildcardFindFirst", 2236LL, (__int64)"RtlCreateUnicodeString failed");
LABEL_68:
  RtlFreeUnicodeString(&DestinationString);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'tpPA');
  }
  if ( Next < 0 )
  {
    AslpPathWildcardFreeFindContext((__int64 *)&v40);
    AslpPathWildcardFreeMatchNode(&v44);
    *a4 = 0LL;
  }
  return (unsigned int)Next;
}
