/*
 * XREFs of HvpGenerateLogEntry
 * Callers:
 *     HvStoreModifiedData
 * Callees:
 *     CmpLogDirtyVectorUse
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpAllocateLogBuffers
 *     HvpGenerateLogEntryChecksums
 *     HvpGenerateLogEntryDirtyData
 *     HvpGenerateLogEntryHeader
 *     HvpGenerateLogEntryMetadata
 *     HvpGenerateLogMetadata
 *     memset
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvpGenerateLogEntry(ULONG_PTR BugCheckParameter2, PVOID **a2, _DWORD *a3, unsigned int *a4)
{
  int v4; // edi
  char v6; // r13
  ULONG v7; // eax
  int v8; // ebx
  SIZE_T v9; // rdx
  unsigned int v10; // edi
  PVOID Pool2; // r12
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r14
  unsigned int v15; // esi
  PVOID *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r8
  unsigned int v19; // eax
  PVOID *v20; // rdi
  PVOID *v22; // rbx
  __int64 v23; // [rsp+28h] [rbp-40h]
  int v24; // [rsp+30h] [rbp-38h]
  __int64 v25; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-20h] BYREF
  PVOID *v27; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+B0h] [rbp+48h] BYREF
  PVOID **v29; // [rsp+B8h] [rbp+50h]
  _DWORD *v30; // [rsp+C0h] [rbp+58h]
  unsigned int *v31; // [rsp+C8h] [rbp+60h]

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v4 = *(_DWORD *)(BugCheckParameter2 + 180);
  v27 = 0LL;
  v25 = 0LL;
  v6 = v4 == 0;
  v26 = 0;
  v28 = 0;
  HvpGenerateLogMetadata((PRTL_BITMAP)(BugCheckParameter2 + 88), 0LL, (unsigned int *)&v25 + 1);
  v7 = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88));
  v8 = HIDWORD(v25);
  CmpLogDirtyVectorUse(BugCheckParameter2, 1, SHIDWORD(v25), v7);
  v9 = (unsigned int)(8 * v8);
  v10 = (v9 + (v4 != 0 ? 4135 : 4647) + (*(_DWORD *)(BugCheckParameter2 + 104) << 9)) & 0xFFFFF000;
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v9, 'oIMC');
  if ( Pool2 )
  {
    v12 = HvpAllocateLogBuffers(&v27, &v26, v10);
    v14 = v26;
    v15 = v12;
    if ( v12 < 0 )
    {
      v20 = v27;
    }
    else
    {
      v24 = v8;
      v16 = v27;
      HvpGenerateLogEntryHeader(BugCheckParameter2, (__int64)v27, v13, &v28, (unsigned int *)&v25, v10, v24, v6);
      HvpGenerateLogEntryMetadata(
        BugCheckParameter2,
        (__int64)v16,
        v17,
        &v28,
        (unsigned int *)&v25,
        (__int64)Pool2,
        HIDWORD(v25));
      HvpGenerateLogEntryDirtyData(BugCheckParameter2, (__int64)v16, v18, &v28, (unsigned int *)&v25, v23);
      v19 = (unsigned int)v16[3 * v28 + 2];
      if ( (unsigned int)v25 < v19 )
      {
        memset((char *)v16[3 * v28 + 1] + (unsigned int)v25, 0, v19 - (unsigned int)v25);
      }
      HvpGenerateLogEntryChecksums((__int64)v16, v14, v6);
      *v29 = v16;
      *v30 = v14;
      *v31 = v10;
      v20 = 0LL;
      v15 = 0;
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v20 )
    {
      if ( (_DWORD)v14 )
      {
        v22 = v20 + 1;
        do
        {
          if ( *v22 )
          {
            ExFreePoolWithTag(*v22, 0);
            *v22 = 0LL;
          }
          v22 += 3;
          --v14;
        }
        while ( v14 );
      }
      ExFreePoolWithTag(v20, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v15;
}
