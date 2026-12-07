/*
 * XREFs of ?SetHeatMapForCurrentNode@CDrawingContext@@AEAAXXZ
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?SetHeatMapProperties@CVisual@@QEAAXUHeatMapProperty@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDrawingContext::SetHeatMapForCurrentNode(CDrawingContext *this)
{
  __int64 v1; // rax
  int v2; // edx
  struct CComposition *v3; // r8
  __int64 v4; // rbx
  char v5; // cl
  char v6; // al
  int v7; // eax
  char v8; // al
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v1 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 3) + 32LL))((char *)this + 24);
  v2 = g_HeatMaps_Type;
  v3 = g_pComposition;
  v4 = v1;
  v5 = *(_BYTE *)(v1 + 101);
  if ( (v5 & 0x10) != 0 && g_HeatMaps_Type != 1 )
  {
    --*((_DWORD *)g_pComposition + 308);
    *(_BYTE *)(v1 + 101) &= ~0x10u;
    v5 = *(_BYTE *)(v1 + 101);
  }
  v6 = v5;
  if ( (v5 & 8) != 0 && v2 != 2 )
  {
    v6 = v5 & 0xF7;
    g_HeatMaps_OverdrawContentKinds = 0;
    *(_BYTE *)(v4 + 101) = v5 & 0xF7;
  }
  if ( (v6 & 2) != 0 && v2 != 3 )
  {
    *(_BYTE *)(v4 + 101) = v6 & 0xF9;
    --*((_DWORD *)v3 + 306);
  }
  if ( v2 == 1 )
  {
    if ( (*(_BYTE *)(v4 + 101) & 0x10) != 0 )
    {
      return;
    }
    ++*((_DWORD *)v3 + 308);
    *(_BYTE *)(v4 + 101) |= 0x10u;
    v10 = 0;
    v9 = _xmm;
    CVisual::SetHeatMapProperties(v4, &v9);
    v2 = g_HeatMaps_Type;
    v3 = g_pComposition;
  }
  if ( v2 == 2 )
  {
    v7 = g_HeatMaps_OverdrawContentKinds;
    *(_BYTE *)(v4 + 101) |= 8u;
    v9 = _xmm;
    v10 = v7;
    CVisual::SetHeatMapProperties(v4, &v9);
    v2 = g_HeatMaps_Type;
    v3 = g_pComposition;
  }
  if ( v2 == 3 )
  {
    v8 = *(_BYTE *)(v4 + 101);
    if ( (v8 & 4) == 0 )
    {
      *(_BYTE *)(v4 + 101) = v8 | 6;
      ++*((_DWORD *)v3 + 306);
    }
  }
}
