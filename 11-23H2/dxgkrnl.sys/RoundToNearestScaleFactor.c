/*
 * XREFs of ?RoundToNearestScaleFactor@@YAKIPEBU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 * Callers:
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall RoundToNearestScaleFactor(unsigned int a1, const struct _DPI_SCALE_FACTOR_COLLECTION *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r10

  v2 = 0;
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 817LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v6,
          v5,
          v7,
          0LL,
          2,
          -1,
          L"pScaleFactorCollection != nullptr",
          49,
          0,
          0,
          0,
          0);
      }
    }
  }
  if ( !*((_QWORD *)a2 + 2) )
  {
    WdLogSingleEntry1(1LL, 818LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v9,
          v8,
          v10,
          0LL,
          2,
          -1,
          L"pScaleFactorCollection->pScaleFactors != nullptr",
          50,
          0,
          0,
          0,
          0);
      }
    }
  }
  v11 = *((_QWORD *)a2 + 2);
  if ( !v11 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)a2 + 2) != 1 )
  {
    do
    {
      v12 = v2 + 1;
      if ( a1 <= (unsigned int)(*(_DWORD *)(v11 + 4LL * v2) + *(_DWORD *)(v11 + 4 * v12)) >> 1 )
      {
        break;
      }
      ++v2;
    }
    while ( (unsigned int)v12 < *((_DWORD *)a2 + 2) - 1 );
  }
  return *(unsigned int *)(v11 + 4LL * v2);
}
