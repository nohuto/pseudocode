/*
 * XREFs of AslStringDuplicate
 * Callers:
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslPathToSystemPath
 *     AslpFileMakeStringVersionAttributes
 *     AslpFileVerQueryBlock
 *     AslRegistryGetString
 *     AslRegWildcardFindFirst
 *     SdbpCheckMatchingRegistryValue
 *     SdbpGetManifestedMergeStubAlloc
 * Callees:
 *     AslLogCallPrintf
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     RtlStringCchCopyW
 *     RtlStringCchLengthW
 *     RtlULongLongMult
 */

__int64 __fastcall AslStringDuplicate(wchar_t **a1, const wchar_t *a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // ebx
  size_t v6; // rbp
  NTSTATUS v7; // eax
  wchar_t *Pool2; // rax
  wchar_t *v9; // rdi
  NTSTATUS v10; // eax
  __int64 v12; // r8
  int v13; // [rsp+20h] [rbp-28h]
  ULONGLONG pullResult; // [rsp+50h] [rbp+8h] BYREF
  size_t v15; // [rsp+58h] [rbp+10h] BYREF

  v15 = 0LL;
  pullResult = 0LL;
  *a1 = 0LL;
  if ( a2 )
  {
    v4 = RtlStringCchLengthW(a2, 0x7FFFFFFFuLL, &v15);
    v5 = v4;
    if ( v4 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 574LL, (__int64)"RtlStringCchLengthW failed [%x]", v4);
      return v5;
    }
    v6 = v15 + 1;
    if ( v15 + 1 < v15 )
    {
      v5 = -1073741675;
      v12 = 585LL;
      v13 = -1073741675;
    }
    else
    {
      v7 = RtlULongLongMult(v15 + 1, 2uLL, &pullResult);
      v5 = v7;
      if ( v7 >= 0 )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, pullResult, 'tpPA');
        v9 = Pool2;
        if ( !Pool2 )
        {
          v5 = -1073741801;
          AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 598LL, (__int64)"Out of memory");
          return v5;
        }
        memset(Pool2, 0, pullResult);
        v10 = RtlStringCchCopyW(v9, v6, a2);
        v5 = v10;
        if ( v10 < 0 )
        {
          AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 608LL, (__int64)"RtlStringCchCopyW failed [%x]", v10);
          ExFreePoolWithTag(v9, 'tpPA');
          return v5;
        }
        *a1 = v9;
        return 0;
      }
      v13 = v7;
      v12 = 591LL;
    }
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v12, (__int64)"SIZE_T arithmetic failed [%x]", v13);
    return v5;
  }
  return 0;
}
