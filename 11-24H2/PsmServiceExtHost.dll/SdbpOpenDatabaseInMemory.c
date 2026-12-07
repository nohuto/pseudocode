/*
 * XREFs of SdbpOpenDatabaseInMemory
 * Callers:
 *     SdbpOpenCompressedDatabase
 * Callees:
 *     AslFree
 *     AslLogCallPrintf
 *     Feature_4095108409__private_IsEnabledDeviceUsageNoInline
 *     Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline
 *     SdbpReadMappedData
 *     SdbpValidateAndApplyCompatFlags
 *     SdbpValidateRootTagSizes
 *     SdbpValidateSdbSizeWithRootTags
 */

void *__fastcall SdbpOpenDatabaseInMemory(__int64 a1, int a2, char a3)
{
  _QWORD *Heap; // rax
  void *v7; // rbx
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // r8
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]

  v12 = 0LL;
  v13 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA80uLL);
  v7 = Heap;
  if ( !Heap )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", 2882LL, (__int64)"Failed to allocate DB structure");
    return 0LL;
  }
  *((_DWORD *)Heap + 4) = 0;
  *Heap = 0LL;
  *((_DWORD *)Heap + 5) = a2;
  Heap[1] = a1;
  *((_DWORD *)Heap + 6) |= 1u;
  if ( !(unsigned int)SdbpReadMappedData((__int64)Heap, 0, &v12, 0xCu) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", 2893LL, (__int64)"Can't read database header");
LABEL_5:
    AslFree(NtCurrentPeb()->ProcessHeap, v7);
    return 0LL;
  }
  if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = v13;
    if ( v13 != 1717724275 && (a3 & 2) == 0 )
    {
      v10 = "Magic does not match a valid value: [0x%lx]";
      v11 = 2899LL;
LABEL_11:
      AslLogCallPrintf(1LL, (__int64)"SdbpOpenDatabaseInMemory", v11, (__int64)v10, v9);
      goto LABEL_5;
    }
  }
  if ( !(unsigned int)SdbpValidateAndApplyCompatFlags((__int64)v7, &v12, a3) )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)Feature_4095108409__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = SdbpValidateSdbSizeWithRootTags((__int64)v7);
    if ( v9 < 0 )
    {
      v10 = "SdbpValidateSdbSizeWithRootTags failed [%x]";
      v11 = 2911LL;
      goto LABEL_11;
    }
  }
  else if ( (unsigned int)Feature_SdbValidateRootTagsOnOpen__private_IsEnabledDeviceUsageNoInline() )
  {
    v9 = SdbpValidateRootTagSizes((__int64)v7);
    if ( v9 < 0 )
    {
      v10 = "SdbpValidateRootTagSizes failed [%x]";
      v11 = 2918LL;
      goto LABEL_11;
    }
  }
  return v7;
}
