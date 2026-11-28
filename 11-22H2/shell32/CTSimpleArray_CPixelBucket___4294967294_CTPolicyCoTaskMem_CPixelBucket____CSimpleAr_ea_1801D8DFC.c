/*
 * XREFs of CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1801D8DFC
 * Callers:
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1801D8D2E (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCo.c)
 * Callees:
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1801D905C (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 */

char *__fastcall CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  char *v6; // r14
  size_t v7; // rbx
  __int64 v8; // rsi
  char *v9; // rbp
  char *v10; // r13
  __int64 v11; // rdi
  __int64 v12; // r12
  char *result; // rax
  unsigned __int64 v14; // [rsp+20h] [rbp-58h]
  char v15; // [rsp+80h] [rbp+8h]
  char *v17; // [rsp+90h] [rbp+18h]

  v4 = a4 >> 1;
  v14 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v9 = &v6[v7];
  v10 = (char *)v4;
  v15 = 0;
  v11 = 0LL;
  do
  {
    v12 = 8 * v8;
    v17 = v9;
    if ( (int)CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
                a2,
                *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v8),
                *(_QWORD *)v9) <= 0 )
    {
      result = *(char **)(a1 + 16);
      ++v8;
      *(_QWORD *)&v6[8 * v11] = *(_QWORD *)&result[v12];
      if ( v8 == v14 )
        return result;
    }
    else
    {
      ++v10;
      v9 += 8;
      *(_QWORD *)&v6[8 * v11] = *(_QWORD *)v17;
      result = (char *)a4;
      if ( v10 == (char *)a4 )
      {
        result = (char *)memcpy_0(&v6[8 * v11 + 8], (const void *)(v12 + *(_QWORD *)(a1 + 16)), 8 * (a4 - (v11 + 1)));
        v15 = 1;
      }
    }
    ++v11;
  }
  while ( !v15 );
  return result;
}
