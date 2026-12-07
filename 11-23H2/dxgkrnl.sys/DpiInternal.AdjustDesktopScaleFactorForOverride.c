/*
 * XREFs of ?AdjustDesktopScaleFactorForOverride@DpiInternal@@YAKKUtagSIZE@@PEBU_DPI_SCALE_FACTOR_COLLECTION@@HH@Z
 * Callers:
 *     ?FillOverridesAndAdjustedScaleFactor@DpiInternal@@YAXIHPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@H@Z
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 *     ?UpdateScaleFactorForOverride@@YAXPEAU_DPI_INFORMATION@@HPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 * Callees:
 *     ?SatisfyMinResolutionBarForScaleIdx@DpiInternal@@YAKHHUtagSIZE@@QEBU_DPI_SCALE_FACTOR_COLLECTION@@H@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DpiInternal::AdjustDesktopScaleFactorForOverride(
        DpiInternal *this,
        __int64 a2,
        struct tagSIZE a3,
        const struct _DPI_SCALE_FACTOR_COLLECTION *a4,
        int a5)
{
  int v5; // r14d
  int v8; // ebp
  unsigned int v9; // eax
  unsigned int v10; // edi
  _DWORD *v11; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct _DPI_SCALE_FACTOR_COLLECTION *v19; // [rsp+20h] [rbp-48h]

  v5 = (int)a4;
  v8 = (int)this;
  if ( (unsigned int)((_DWORD)a4 + 11) > 0x16 )
  {
    WdLogSingleEntry1(1LL, 314LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v14,
          v13,
          v15,
          0LL,
          2,
          -1,
          L"(Override >= MIN_DESKTOPDPIOVERRIDE) && (Override <= MAX_DESKTOPDPIOVERRIDE)",
          58,
          0,
          0,
          0,
          0);
      }
    }
  }
  v9 = *(_DWORD *)(*(_QWORD *)&a3 + 8LL);
  v10 = 0;
  if ( v9 )
  {
    v11 = *(_DWORD **)(*(_QWORD *)&a3 + 16LL);
    do
    {
      if ( v8 == *v11 )
      {
        break;
      }
      ++v10;
      ++v11;
    }
    while ( v10 < v9 );
  }
  if ( v10 >= v9 )
  {
    WdLogSingleEntry1(1LL, 296LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v17,
          v16,
          v18,
          0LL,
          2,
          -1,
          L"(UINT)idx < pScaleFactorCollection->NumFactors",
          40,
          0,
          0,
          0,
          0);
      }
    }
  }
  LODWORD(v19) = a5;
  return DpiInternal::SatisfyMinResolutionBarForScaleIdx((DpiInternal *)v10, v5, a2, a3, v19);
}
