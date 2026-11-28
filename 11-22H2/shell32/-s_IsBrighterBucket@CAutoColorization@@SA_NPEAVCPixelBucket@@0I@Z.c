/*
 * XREFs of ?s_IsBrighterBucket@CAutoColorization@@SA_NPEAVCPixelBucket@@0I@Z @ 0x1806088D4
 * Callers:
 *     _CAutoColorization::_ComputeColorAlgorithm_::_5_::CBucketComparator::Compare @ 0x1801D905C (_CAutoColorization--_ComputeColorAlgorithm_--_5_--CBucketComparator--Compare.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x180606C20 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CAutoColorization::s_IsBrighterBucket(struct CPixelBucket *a1, struct CPixelBucket *a2, int a3)
{
  bool result; // al
  unsigned __int8 v7; // r9
  unsigned int v8; // edx
  unsigned __int8 v9; // r8
  unsigned int v10; // r10d
  unsigned __int8 v11; // al
  unsigned __int8 v12; // bl
  unsigned __int8 v13; // cl
  unsigned __int8 v14; // r9
  unsigned __int8 v15; // r8
  unsigned int v16; // edx
  unsigned __int8 v17; // al
  unsigned __int8 v18; // r11
  unsigned __int8 v19; // cl

  result = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)a1 + 6) )
      {
        if ( MulDiv(*((_DWORD *)a1 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold
          || MulDiv(*((_DWORD *)a2 + 6), 100, a3) < CAutoColorization::s_uPercentThreshold )
        {
          return *((_DWORD *)a1 + 6) > *((_DWORD *)a2 + 6);
        }
        else
        {
          v7 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          v8 = (unsigned __int8)(int)(*((double *)a2 + 2) / (double)*((int *)a2 + 6)) | (((unsigned __int8)(int)(*((double *)a2 + 1) / (double)*((int *)a2 + 6)) | ((unsigned __int8)(int)(*(double *)a2 / (double)*((int *)a2 + 6)) << 8)) << 8);
          v9 = (int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6));
          v10 = (unsigned int)(v7 | ((v9 | ((unsigned __int8)(int)(*(double *)a1 / (double)*((int *)a1 + 6)) << 8)) << 8)) >> 16;
          v11 = v9;
          if ( v9 <= v7 )
            v11 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          if ( (unsigned __int8)v10 <= v11 )
          {
            v12 = (int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6));
            if ( v9 <= v7 )
              v12 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          }
          else
          {
            v12 = (unsigned int)(v7 | ((v9 | ((unsigned __int8)(int)(*(double *)a1 / (double)*((int *)a1 + 6)) << 8)) << 8)) >> 16;
          }
          v13 = (int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6));
          if ( v9 >= v7 )
            v13 = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
          if ( (unsigned __int8)v10 >= v13 )
          {
            LOBYTE(v10) = (int)(*((double *)a1 + 2) / (double)*((int *)a1 + 6));
            if ( v9 < v7 )
              LOBYTE(v10) = (int)(*((double *)a1 + 1) / (double)*((int *)a1 + 6));
          }
          v14 = v8;
          v15 = BYTE1(v8);
          v16 = HIWORD(v8);
          v17 = v15;
          if ( v15 <= v14 )
            v17 = v14;
          if ( (unsigned __int8)v16 <= v17 )
          {
            v18 = v15;
            if ( v15 <= v14 )
              v18 = v14;
          }
          else
          {
            v18 = v16;
          }
          v19 = v15;
          if ( v15 >= v14 )
            v19 = v14;
          if ( (unsigned __int8)v16 >= v19 )
          {
            LOBYTE(v16) = v14;
            if ( v15 < v14 )
              LOBYTE(v16) = v15;
          }
          return v12 - (unsigned __int8)v10 > v18 - (unsigned __int8)v16;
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
