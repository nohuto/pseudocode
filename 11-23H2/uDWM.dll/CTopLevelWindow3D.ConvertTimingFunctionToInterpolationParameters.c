/*
 * XREFs of ?ConvertTimingFunctionToInterpolationParameters@CTopLevelWindow3D@@AEAA?AUInterpolationParameters@@PEAUTA_TIMINGFUNCTION@@@Z
 * Callers:
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 * Callees:
 *     ?IsMaximizeSnapAnimationRejuvenationEnabled@CDesktopManager@@SAHXZ
 */

__int64 __fastcall CTopLevelWindow3D::ConvertTimingFunctionToInterpolationParameters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  float v7; // xmm8_4
  float v8; // xmm6_4
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  int v13; // eax
  int v14; // eax
  int IsMaximizeSnapAnimationRejuvenationEnabled; // eax
  unsigned int v17; // eax
  int v18; // ecx

  *(_OWORD *)(a2 + 8) = 0LL;
  *(_OWORD *)(a2 + 24) = 0LL;
  *(_DWORD *)a2 = 0;
  if ( *(_DWORD *)a3 == 1 )
  {
    v7 = *(float *)(a3 + 4) - *(float *)(a3 + 8);
    v8 = *(float *)(a3 + 12) - *(float *)(a3 + 16);
    if ( COERCE_FLOAT(LODWORD(v7) & _xmm) >= 0.00000011920929 || COERCE_FLOAT(LODWORD(v8) & _xmm) >= 0.00000011920929 )
    {
      if ( v7 >= -0.00000011920929 || v8 >= -0.00000011920929 )
      {
        if ( v7 <= 0.00000011920929 || v8 <= 0.00000011920929 )
        {
          if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(a1, a2, a3, a4)
            && ((v13 = *(_DWORD *)(a1 + 384), v13 == 3) || v13 == 5)
            || (v14 = *(_DWORD *)(a1 + 384), v14 == 1)
            || v14 == 6
            || (IsMaximizeSnapAnimationRejuvenationEnabled = CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled(
                                                               v10,
                                                               v9,
                                                               v11,
                                                               v12),
                IsMaximizeSnapAnimationRejuvenationEnabled
             && (v17 = *(_DWORD *)(a1 + 384), v17 <= 0x12)
             && (v18 = 274452, _bittest(&v18, v17))) )
          {
            *(_DWORD *)a2 = 5;
            *(double *)(a2 + 8) = *(float *)(a3 + 4);
            *(double *)(a2 + 24) = *(float *)(a3 + 12);
            *(double *)(a2 + 16) = *(float *)(a3 + 8);
            *(double *)(a2 + 32) = *(float *)(a3 + 16);
          }
          else if ( v7 <= 0.00000011920929 || v8 >= -0.00000011920929 )
          {
            *(_DWORD *)a2 = 0;
          }
          else
          {
            *(_DWORD *)a2 = 3;
          }
        }
        else
        {
          *(_DWORD *)a2 = 2;
        }
      }
      else
      {
        *(_DWORD *)a2 = 1;
      }
    }
  }
  return a2;
}
