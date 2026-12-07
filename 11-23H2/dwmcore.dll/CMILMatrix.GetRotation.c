/*
 * XREFs of ?GetRotation@CMILMatrix@@QEBA?AW4DXGI_MODE_ROTATION@@XZ
 * Callers:
 *     ?GetScaleAndRotation@CCursorState@@CA_NAEBVCMILMatrix@@PEAMPEAW4DXGI_MODE_ROTATION@@@Z
 *     ?RecordTransformAndColorSpace@CFlipExSwapchainStatistics@@UEAA_N_NAEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     ?CalcMatrixEpsilonValue@@YA?AW4MatrixEpsilonValue@@M@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 */

__int64 __fastcall CMILMatrix::GetRotation(CMILMatrix *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // eax
  __int64 v8; // rdx
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  int v14; // r9d

  v2 = 0;
  if ( CMILMatrix::Is2DAxisAlignedPreserving(this) )
  {
    CalcMatrixEpsilonValue(*(float *)this, v3, v4);
    v7 = CalcMatrixEpsilonValue(*((float *)this + 1), v5, v6);
    v9 = CalcMatrixEpsilonValue(*((float *)this + 4), v8, v7);
    v11 = CalcMatrixEpsilonValue(*((float *)this + 5), v9, v10);
    if ( v14 == 1 )
    {
      if ( !v13 && !v12 )
      {
        return v11 == 1;
      }
    }
    else if ( v14 )
    {
      if ( v14 == -1 && !v13 && !v12 && v11 == -1 )
      {
        return 3;
      }
    }
    else if ( v13 == 1 )
    {
      if ( v12 == -1 && !v11 )
      {
        return 2;
      }
    }
    else if ( v13 == -1 && v12 == 1 && !v11 )
    {
      return 4;
    }
  }
  return v2;
}
