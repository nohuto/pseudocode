/*
 * XREFs of AslStringDuplicate
 * Callers:
 *     AslFileMappingCreate
 *     AslPathToSystemPath
 *     AslpFileVerQueryBlock
 *     AslRegistryGetString
 *     AslRegWildcardFindFirst
 *     AslStringReplace
 *     AslStringReplaceArray
 *     SdbpApphelpExeInfo
 *     SdbpCheckMatchingRegistryValue
 *     SdbpConvertResourcesToStrings
 *     SdbpEscapeQuoteInMsg
 *     SdbpExpandSummaryMsg
 *     SdbpGetManifestedMergeStubAlloc
 *     SdbpReadApphelpDisplayCustom
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     AslLogCallPrintf
 *     RtlStringCchLengthW
 *     RtlULongLongMult
 */

__int64 __fastcall AslStringDuplicate(unsigned __int16 **a1, unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rsi
  NTSTATUS v7; // eax
  __int64 v8; // r8
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v10; // rbp
  int v11; // eax
  int v13; // [rsp+20h] [rbp-28h]
  ULONGLONG pullResult; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  if ( a2 )
  {
    v5 = RtlStringCchLengthW(a2, 0x7FFFFFFFLL, &pullResult);
    v4 = v5;
    if ( v5 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 574LL, (__int64)"RtlStringCchLengthW failed [%x]", v5);
      return v4;
    }
    v6 = pullResult + 1;
    if ( pullResult + 1 < pullResult )
    {
      v4 = -1073741675;
      v8 = 585LL;
      v13 = -1073741675;
    }
    else
    {
      v7 = RtlULongLongMult(pullResult + 1, 2uLL, &pullResult);
      v4 = v7;
      if ( v7 >= 0 )
      {
        Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, pullResult);
        v10 = Heap;
        if ( !Heap )
        {
          v4 = -1073741801;
          AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 598LL, (__int64)"Out of memory");
          return v4;
        }
        v11 = RtlStringCchCopyW(Heap, v6, a2);
        v4 = v11;
        if ( v11 < 0 )
        {
          AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", 608LL, (__int64)"RtlStringCchCopyW failed [%x]", v11);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
          return v4;
        }
        *a1 = v10;
        return 0;
      }
      v13 = v7;
      v8 = 591LL;
    }
    AslLogCallPrintf(1LL, (__int64)"AslStringDuplicate", v8, (__int64)"SIZE_T arithmetic failed [%x]", v13);
    return v4;
  }
  return 0;
}
