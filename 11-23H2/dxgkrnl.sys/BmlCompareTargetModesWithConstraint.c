/*
 * XREFs of BmlCompareTargetModesWithConstraint
 * Callers:
 *     BmlCompareTargetModes
 * Callees:
 *     ??$BmlCompareValues@_N@@YA?AW4BML_COMPARISON_RESULT@@_N0@Z
 *     ??$BmlCompareValues@I@@YA?AW4BML_COMPARISON_RESULT@@II@Z
 *     ??$DIFF@I@@YAIII@Z
 *     ?DmmCalculatePresentationVSync@@YAXPEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@PEAU_D3DDDI_RATIONAL@@@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 *     BmlCompareRegionsWithPivot
 *     BmlCompareTargetModeWithVirtualRefreshRate
 *     BmlDoesTargetModeSupportWireFormat
 */

__int64 __fastcall BmlCompareTargetModesWithConstraint(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r13
  __int64 v9; // r14
  char refreshed; // di
  bool v12; // al
  char v13; // r8
  char v14; // r8
  unsigned int v15; // esi
  unsigned int v16; // ebx
  unsigned int v17; // edi
  unsigned int v18; // ebx
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // r10d
  unsigned int v24; // eax
  unsigned int v25; // r9d
  char v26; // bl
  char v27; // al
  char DoesTargetModeSupportWireFormat; // bl
  char v29; // al
  struct _D3DDDI_RATIONAL v30; // [rsp+20h] [rbp-38h] BYREF
  struct _D3DDDI_RATIONAL v31; // [rsp+60h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 120LL * a2;
  v9 = *(_QWORD *)(a1 + v5 + 16);
  if ( (*(_BYTE *)v9 & 1) == 0
    || (v4 = BmlCompareRegionsWithPivot(
               (struct _D3DKMDT_2DREGION *)(a3 + 84),
               (struct _D3DKMDT_2DREGION *)(a4 + 84),
               (struct _D3DKMDT_2DREGION *)(v9 + 44))) == 0 )
  {
    if ( (*(_DWORD *)v9 & 0x1000000) == 0 || IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(v9 + 224)) )
    {
      goto LABEL_35;
    }
    refreshed = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                  (DMMVIDPNTARGETMODE *)a3,
                  (const struct _D3DDDI_RATIONAL *)(v9 + 224),
                  *(_DWORD *)(v9 + 240));
    v12 = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
            (DMMVIDPNTARGETMODE *)a4,
            (const struct _D3DDDI_RATIONAL *)(v9 + 224),
            *(_DWORD *)(v9 + 240));
    v13 = v12;
    if ( !refreshed && !v12 && *(_DWORD *)(v9 + 240) != 1 )
    {
      refreshed = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
                    (DMMVIDPNTARGETMODE *)a3,
                    (const struct _D3DDDI_RATIONAL *)(v9 + 224),
                    1);
      v13 = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
              (DMMVIDPNTARGETMODE *)a4,
              (const struct _D3DDDI_RATIONAL *)(v9 + 224),
              1);
    }
    v4 = BmlCompareValues<bool>(refreshed, v13);
    if ( !v4
      && (refreshed
       || v14
       || (v4 = BmlCompareTargetModeWithVirtualRefreshRate(
                  (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a3 + 72),
                  (struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a4 + 72),
                  *(const struct _D3DDDI_RATIONAL **)(a1 + v5 + 16))) == 0) )
    {
LABEL_35:
      if ( (*(_BYTE *)v9 & 2) == 0
        || !*(_DWORD *)(v9 + 56)
        || !*(_DWORD *)(v9 + 52)
        || IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(a3 + 92))
        || IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(a4 + 92)) )
      {
        goto LABEL_36;
      }
      v31 = 0LL;
      DmmCalculatePresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a3 + 72), &v31);
      v30 = 0LL;
      DmmCalculatePresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)(a4 + 72), &v30);
      v15 = DmmMapVSyncFromRationalToInteger(
              (const struct _D3DDDI_RATIONAL *)(v9 + 52),
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)(a3 + 120) << 29) >> 29),
              0LL);
      v16 = DmmMapVSyncFromRationalToInteger(
              &v31,
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)(a3 + 120) << 29) >> 29),
              0LL);
      v17 = DmmMapVSyncFromRationalToInteger(
              (const struct _D3DDDI_RATIONAL *)(v9 + 52),
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)(a4 + 120) << 29) >> 29),
              0LL);
      v18 = DIFF<unsigned int>(v16, v15);
      v19 = DmmMapVSyncFromRationalToInteger(
              &v30,
              (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(*(_DWORD *)(a4 + 120) << 29) >> 29),
              0LL);
      v20 = DIFF<unsigned int>(v19, v17);
      v4 = BmlCompareValues<unsigned int>(v20, v18);
      if ( !v4 )
      {
        if ( ((*(_DWORD *)(v9 + 80) >> 3) & 0x3F) == 0 )
        {
          goto LABEL_36;
        }
        v21 = (*(_DWORD *)(a3 + 120) >> 3) & 0x3F;
        if ( !v21 )
        {
          v21 = 1;
        }
        DIFF<unsigned int>(v21, (*(_DWORD *)(v9 + 80) >> 3) & 0x3F);
        v24 = DIFF<unsigned int>(v23, v22);
        v4 = BmlCompareValues<unsigned int>(v24, v25);
        if ( !v4 )
        {
LABEL_36:
          if ( (*(_DWORD *)v9 & 0x1000000) != 0
            || (*(_DWORD *)(a1 + v5 + 128) & 1) == 0
            || (v26 = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)a3),
                v27 = DMMVIDPNTARGETMODE::SupportVirtualRefreshRate((DMMVIDPNTARGETMODE *)a4),
                (v4 = BmlCompareValues<bool>(v26, v27)) == 0) )
          {
            if ( (*(_BYTE *)v9 & 8) != 0 )
            {
              DoesTargetModeSupportWireFormat = BmlDoesTargetModeSupportWireFormat(a3, *(_DWORD *)(v9 + 204));
              v29 = BmlDoesTargetModeSupportWireFormat(a4, *(_DWORD *)(v9 + 204));
              return (unsigned int)BmlCompareValues<bool>(DoesTargetModeSupportWireFormat, v29);
            }
          }
        }
      }
    }
  }
  return v4;
}
