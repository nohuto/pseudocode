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
  __int64 v4; // rdx
  __int64 v5; // rdx
  unsigned int v6; // eax
  int v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // r9d

  v2 = 0;
  if ( CMILMatrix::Is2DAxisAlignedPreserving(this) )
  {
    CalcMatrixEpsilonValue(*(float *)this, v3);
    CalcMatrixEpsilonValue(*((float *)this + 1), v4);
    v6 = CalcMatrixEpsilonValue(*((float *)this + 4), v5);
    v7 = CalcMatrixEpsilonValue(*((float *)this + 5), v6);
    if ( v10 == 1 )
    {
      if ( !v9 && !v8 )
      {
        return v7 == 1;
      }
    }
    else if ( v10 )
    {
      if ( v10 == -1 && !v9 && !v8 && v7 == -1 )
      {
        return 3;
      }
    }
    else if ( v9 == 1 )
    {
      if ( v8 == -1 && !v7 )
      {
        return 2;
      }
    }
    else if ( v9 == -1 && v8 == 1 && !v7 )
    {
      return 4;
    }
  }
  return v2;
}
