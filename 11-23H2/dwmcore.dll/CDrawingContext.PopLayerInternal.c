/*
 * XREFs of ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 * Callers:
 *     ?Draw@CGenericInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?Render@COffScreenRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 *     ?Update@CCachedTarget@CCachedVisualImage@@QEAAJAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@W4Enum@MilStretch@@AEBVRenderTargetInfo@@@Z
 *     wil::details::lambda_call__lambda_34259e71d2ff4394552eb19e2662e2a9___::_lambda_call__lambda_34259e71d2ff4394552eb19e2662e2a9___
 * Callees:
 *     ?HasCpuClipsInScope@CScopedClipStack@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawingContext::PopLayerInternal(__int64 a1)
{
  __int64 v2; // r8
  unsigned __int32 v3; // esi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rcx

  v2 = (unsigned int)(*(_DWORD *)(a1 + 520) - 1);
  v3 = 0;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 496) + 8 * v2);
  *(_DWORD *)(a1 + 520) = v2;
  if ( CScopedClipStack::HasCpuClipsInScope((CScopedClipStack *)(a1 + 896)) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 1872) - 16LL);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v4 == v6 )
  {
    v7 = *(_QWORD *)(a1 + 2768);
    if ( *(_QWORD *)(v7 - 16) )
    {
      --*(_QWORD *)(*(_QWORD *)(a1 + 904) - 160LL);
    }
    *(_QWORD *)(v7 - 16) = 0LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, a1);
    v3 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x1086u, 0LL);
    }
    else if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4) == 1 )
    {
      *(_BYTE *)(a1 + 8169) = 1;
    }
  }
  if ( v4 )
  {
    (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1LL);
  }
  return v3;
}
