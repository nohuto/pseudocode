/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x180563AE0
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x18055E8D8 (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180561EC0 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  int v7; // ecx
  unsigned int v8; // edx
  unsigned __int8 v9; // r9
  double v10; // xmm1_8
  int v11; // edi
  unsigned __int8 v12; // r8
  unsigned __int8 v13; // r10
  unsigned __int8 v14; // al
  unsigned int v15; // edx
  unsigned __int8 v16; // cl
  int v17; // ebx
  unsigned __int8 v18; // al
  int v19; // r11d
  unsigned __int8 v20; // r9
  unsigned __int8 v21; // al
  unsigned __int8 v22; // cl
  unsigned __int8 v23; // al

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      v7 = *((_DWORD *)a1 + 6);
      if ( v7 )
      {
        if ( MulDiv(v7, 100, a3) < CAutoColorization::s_uPercentThreshold
          || MulDiv(*((_DWORD *)a2 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold )
        {
          return *((_DWORD *)a1 + 6) > *((_DWORD *)a2 + 6);
        }
        else
        {
          v8 = (unsigned __int8)(int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6)) | (((unsigned __int8)(int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6)) | ((unsigned __int8)(int)(*(double *)a1 / (double)*((int *)a1 + 6)) << 8)) << 8);
          v9 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          v10 = (double)*((int *)a2 + 6);
          v11 = (unsigned __int8)(int)(*((double *)a2 + 2) / v10) | (((unsigned __int8)(int)(*((double *)a2 + 1) / v10) | ((unsigned __int8)(int)(*(double *)a2 / v10) << 8)) << 8);
          v12 = BYTE1(v8);
          v13 = (int)(*((double *)a2 + 2) / v10);
          v14 = (int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6));
          if ( BYTE1(v8) <= (unsigned __int8)v8 )
            v14 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          v15 = HIWORD(v8);
          v16 = v14;
          if ( (unsigned __int8)v15 > v14 )
            v16 = v15;
          v17 = v16;
          if ( v12 >= v9 )
            v12 = v9;
          v18 = v12;
          if ( (unsigned __int8)v15 < v12 )
            v18 = v15;
          v19 = v18;
          v20 = (int)(*((double *)a2 + 1) / v10);
          v21 = v20;
          if ( v20 <= v13 )
            v21 = (int)(*((double *)a2 + 2) / v10);
          v22 = v21;
          if ( BYTE2(v11) > v21 )
            v22 = (unsigned int)((unsigned __int8)(int)(*((double *)a2 + 2) / v10) | (((unsigned __int8)(int)(*((double *)a2 + 1) / v10) | ((unsigned __int8)(int)(*(double *)a2 / v10) << 8)) << 8)) >> 16;
          if ( (unsigned __int8)(int)(*((double *)a2 + 1) / v10) >= v13 )
            v20 = (int)(*((double *)a2 + 2) / v10);
          v23 = v20;
          if ( BYTE2(v11) < v20 )
            v23 = (unsigned int)((unsigned __int8)(int)(*((double *)a2 + 2) / v10) | (((unsigned __int8)(int)(*((double *)a2 + 1) / v10) | ((unsigned __int8)(int)(*(double *)a2 / v10) << 8)) << 8)) >> 16;
          return v17 - v19 > v22 - v23;
        }
      }
    }
    else
    {
      return *((_DWORD *)a1 + 6) != 0;
    }
  }
  return result;
}
