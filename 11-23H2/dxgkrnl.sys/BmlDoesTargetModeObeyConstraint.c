/*
 * XREFs of BmlDoesTargetModeObeyConstraint
 * Callers:
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlGetNextBestTargetMode
 * Callees:
 *     ?BmlCompareModeExtents@@YA?AW4BML_COMPARISON_RESULT@@AEBU_D3DKMDT_2DREGION@@0@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     BmlAreRawModesEnabled
 *     BmlDoesTargetModeSupportWireFormat
 *     BmlIsSupportedByMonitorTargetMode
 */

bool __fastcall BmlDoesTargetModeObeyConstraint(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v4; // rbp
  __int64 *v6; // rbx
  __int64 v7; // rcx
  char v8; // r9
  __int64 v9; // r10
  struct _D3DDDI_RATIONAL v10; // r10
  struct _D3DDDI_RATIONAL *v12; // r8
  struct _D3DDDI_RATIONAL v13; // rax
  int v14; // ecx
  int v15; // ecx
  struct _D3DDDI_RATIONAL v16; // rax
  int v17; // ecx
  const struct _D3DDDI_RATIONAL *v18; // rcx
  struct _D3DDDI_RATIONAL v19; // [rsp+20h] [rbp-18h] BYREF
  struct _D3DDDI_RATIONAL v20; // [rsp+40h] [rbp+8h] BYREF

  v4 = 120LL * a2;
  v6 = *(__int64 **)(a1 + v4 + 16);
  if ( (!BmlAreRawModesEnabled(a1, a2) || (*(_BYTE *)v6 & 0x87) == 0)
    && (*(_DWORD *)(v7 + 8) & 4) == 0
    && !BmlIsSupportedByMonitorTargetMode(a3, v8) )
  {
    return 0;
  }
  v9 = *v6;
  if ( (*v6 & 0x4000000000LL) != 0 )
  {
    if ( (unsigned int)BmlCompareModeExtents((int *)(v4 + a1 + 52), (_DWORD *)(a3 + 84)) )
    {
      return 0;
    }
  }
  if ( (v9 & 0x1000000) != 0
    && (v6[1] & 0x1000000) != 0
    && !IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(a3 + 92))
    && !IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)v6 + 28)
    && !DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)a3, v18, *((_DWORD *)v6 + 60)) )
  {
    return 0;
  }
  v10 = (struct _D3DDDI_RATIONAL)*v6;
  if ( (*v6 & 0x8F) == 0 )
  {
    return 1;
  }
  if ( (v10.Numerator & 4) != 0 && ((*(_BYTE *)(a3 + 120) ^ *((_BYTE *)v6 + 80)) & 7) != 0
    || (v10.Numerator & 1) != 0
    && (v6[1] & 1) != 0
    && (unsigned int)BmlCompareModeExtents((int *)(a3 + 84), (_DWORD *)v6 + 11) )
  {
    return 0;
  }
  if ( (v10.Numerator & 2) != 0
    && (v6[1] & 2) != 0
    && !IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(a3 + 92)) )
  {
    v13 = *(struct _D3DDDI_RATIONAL *)((char *)v6 + 52);
    v14 = (*((_DWORD *)v6 + 20) >> 3) & 0x3F;
    if ( v14 )
    {
      v20.Numerator = *(__int64 *)((char *)v6 + 52);
      v20.Denominator = v14 * v13.Denominator;
      v13 = v20;
    }
    v15 = *(_DWORD *)(a3 + 120) >> 3;
    v19 = v13;
    v16 = *v12;
    v17 = v15 & 0x3F;
    if ( v17 )
    {
      v20.Numerator = (UINT)*v12;
      v20.Denominator = v17 * v16.Denominator;
      v16 = v20;
    }
    v20 = v16;
    if ( !DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(&v20, &v19, 0) )
    {
      return 0;
    }
  }
  if ( (*(_BYTE *)v6 & 8) == 0 || (v6[1] & 8) == 0 )
  {
    return 1;
  }
  return BmlDoesTargetModeSupportWireFormat(a3, *((_DWORD *)v6 + 51));
}
