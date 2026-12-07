/*
 * XREFs of ?FillOverridesAndAdjustedScaleFactor@DpiInternal@@YAXIHPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@H@Z
 * Callers:
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     ?AdjustDesktopScaleFactorForOverride@DpiInternal@@YAKKUtagSIZE@@PEBU_DPI_SCALE_FACTOR_COLLECTION@@HH@Z
 *     ?CalculateMinMaxOverride@DpiInternal@@YAXKUtagSIZE@@PEAJ1QEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DpiInternal::FillOverridesAndAdjustedScaleFactor(
        DpiInternal *this,
        int a2,
        int *a3,
        const struct _DPI_SCALE_FACTOR_COLLECTION *a4,
        struct _DPI_INFORMATION *a5)
{
  int v8; // esi
  DpiInternal *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

  v8 = (int)this;
  if ( !*((_DWORD *)a4 + 3) )
  {
    WdLogSingleEntry1(1LL, 517LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v11,
          v10,
          v12,
          0LL,
          2,
          -1,
          L"pDpiInfo->BaselineDesktopScaleFactor != DESKTOP_SCALE_INVALID",
          5,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( !*((_DWORD *)a4 + 8) || !*((_DWORD *)a4 + 9) )
  {
    WdLogSingleEntry1(1LL, 518LL);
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
          L"pDpiInfo->CurrentResolution.cx != 0 && pDpiInfo->CurrentResolution.cy != 0",
          6,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( !a2 )
  {
    DpiInternal::CalculateMinMaxOverride(
      (DpiInternal *)*((unsigned int *)a4 + 3),
      *((_QWORD *)a4 + 4),
      (struct tagSIZE)((char *)a4 + 80),
      (int *)a4 + 22,
      a3);
  }
  if ( v8 )
  {
    *((_DWORD *)a4 + 21) = (a2 != 0) + 1234568;
    LODWORD(v9) = (100 * v8 + 48) / 0x60u;
  }
  else
  {
    v9 = (DpiInternal *)*((unsigned int *)a4 + 3);
    if ( !a2 )
    {
      LODWORD(v9) = DpiInternal::AdjustDesktopScaleFactorForOverride(
                      v9,
                      *((_QWORD *)a4 + 4),
                      (struct tagSIZE)a3,
                      (const struct _DPI_SCALE_FACTOR_COLLECTION *)*((unsigned int *)a4 + 21),
                      (int)a5);
    }
  }
  *((_DWORD *)a4 + 2) = (_DWORD)v9;
}
