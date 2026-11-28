/*
 * XREFs of CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x1801760BA
 * Callers:
 *     CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeSort__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_ @ 0x18055E57C (CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleAr_ea_18055E57C.c)
 * Callees:
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x18055E8D8 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 */

_QWORD *__fastcall CTSimpleArray_CPixelBucket___4294967294_CTPolicyCoTaskMem_CPixelBucket____CSimpleArrayStandardCompareHelper_CPixelBucket____CSimpleArrayStandardMergeHelper_CPixelBucket_____::_MergeThem__CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // r12
  char *v6; // r14
  size_t v7; // rbx
  __int64 v8; // rdi
  char *v9; // rbp
  __int64 v10; // rsi
  char *v11; // r13
  _QWORD *result; // rax
  __int64 v13; // rcx
  char v14; // [rsp+70h] [rbp+8h]
  char *v16; // [rsp+80h] [rbp+18h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v7 = 8 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v8 = 0LL;
  v9 = &v6[v7];
  v10 = 0LL;
  v11 = (char *)v5;
  v14 = 0;
  do
  {
    v16 = v9;
    if ( (int)CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare(
                a2,
                *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v8),
                *(_QWORD *)v9) <= 0 )
    {
      result = *(_QWORD **)(a1 + 16);
      v13 = v8++;
      *(_QWORD *)&v6[8 * v10] = result[v13];
      if ( v8 == v5 )
        return result;
    }
    else
    {
      ++v11;
      v9 += 8;
      *(_QWORD *)&v6[8 * v10] = *(_QWORD *)v16;
      result = (_QWORD *)a4;
      if ( v11 == (char *)a4 )
      {
        result = memcpy_0(&v6[8 * v10 + 8], (const void *)(*(_QWORD *)(a1 + 16) + 8 * v8), 8 * (a4 - (v10 + 1)));
        v14 = 1;
      }
    }
    ++v10;
  }
  while ( !v14 );
  return result;
}
