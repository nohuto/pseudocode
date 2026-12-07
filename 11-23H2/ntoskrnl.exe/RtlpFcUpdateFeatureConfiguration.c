/*
 * XREFs of RtlpFcUpdateFeatureConfiguration
 * Callers:
 *     CmFcManagerUpdateFeatureConfigurations
 * Callees:
 *     memset
 *     qsort
 *     RtlpFcApplyUpdateAndAddFeature
 *     RtlpFcAreSortedFeatureUpdatesValid
 *     RtlpFcCalculateRequiredSizeForNewFeatureTable
 *     RtlpFcCompareFeatureToUpdate
 *     RtlpFcCreateAndAddFeatureFromUpdate
 */

NTSTATUS __fastcall RtlpFcUpdateFeatureConfiguration(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        size_t a4,
        void *a5,
        size_t *a6)
{
  NTSTATUS result; // eax
  _DWORD *v10; // rsi
  __int64 v11; // r9
  _OWORD *v12; // r8
  unsigned __int64 v13; // rbx
  size_t v14; // rbp
  unsigned __int64 v15; // rax
  _DWORD *v16; // rdx
  unsigned __int64 v17; // rcx
  __int128 *v18; // r14
  _DWORD *v19; // r12
  int v20; // eax
  __int128 *v21; // r8
  __int128 *v22; // rcx
  __int128 v23; // xmm0
  __int64 v24; // rbx
  size_t v25; // rdi
  size_t Size; // [rsp+58h] [rbp+10h] BYREF

  Size = 0LL;
  qsort(a3, a4, 0x20uLL, RtlpFcCompareUpdates);
  if ( !RtlpFcAreSortedFeatureUpdatesValid(a3, a4) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlpFcCalculateRequiredSizeForNewFeatureTable(a1, a3, a4, &Size);
  if ( result >= 0 )
  {
    if ( !Size )
    {
      *a6 = 0LL;
      return result;
    }
    if ( Size > *a6 )
    {
      *a6 = Size;
      return STATUS_BUFFER_OVERFLOW;
    }
    v10 = a5;
    memset(a5, 0, Size);
    *v10 = 0;
    v12 = v10 + 1;
    v13 = 0LL;
    Size = (size_t)(v10 + 1);
    v14 = 0LL;
    if ( a1 )
    {
      v15 = (unsigned int)*a1;
      v16 = a1 + 1;
      if ( (_DWORD)v15 )
      {
        LODWORD(v17) = *a1;
        v18 = (__int128 *)(a1 + 1);
        v19 = a3;
        while ( 1 )
        {
          v15 = (unsigned int)v17;
          if ( v14 >= a4 )
          {
LABEL_19:
            v16 = a1 + 1;
            break;
          }
          v20 = RtlpFcCompareFeatureToUpdate(v18, v19, (__int64)v12, v11);
          if ( v20 )
          {
            if ( v20 != 1 )
            {
              ++v13;
              *v21 = *v18;
              ++*v10;
              v12 = v21 + 1;
              Size = (size_t)v12;
              ++v18;
              goto LABEL_18;
            }
            RtlpFcCreateAndAddFeatureFromUpdate((__int64)v19, (_DWORD **)&Size, (__int64)v10);
          }
          else
          {
            RtlpFcApplyUpdateAndAddFeature((__int64)v19, v18, (__int64)&Size, v10);
            ++v13;
            ++v18;
          }
          v12 = (_OWORD *)Size;
          ++v14;
          v19 += 8;
LABEL_18:
          v17 = (unsigned int)*a1;
          v15 = v17;
          if ( v13 >= v17 )
          {
            goto LABEL_19;
          }
        }
      }
      if ( v13 < v15 )
      {
        v22 = (__int128 *)&v16[4 * v13];
        do
        {
          v23 = *v22;
          ++v13;
          ++v22;
          *v12 = v23;
          ++*v10;
          ++v12;
        }
        while ( v13 < (unsigned int)*a1 );
        Size = (size_t)v12;
      }
    }
    if ( v14 < a4 )
    {
      v24 = (__int64)&a3[8 * v14];
      v25 = a4 - v14;
      do
      {
        RtlpFcCreateAndAddFeatureFromUpdate(v24, (_DWORD **)&Size, (__int64)v10);
        v24 += 32LL;
        --v25;
      }
      while ( v25 );
    }
    return 0;
  }
  return result;
}
