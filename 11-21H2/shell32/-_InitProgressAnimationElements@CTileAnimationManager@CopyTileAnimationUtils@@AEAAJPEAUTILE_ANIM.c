/*
 * XREFs of ?_InitProgressAnimationElements@CTileAnimationManager@CopyTileAnimationUtils@@AEAAJPEAUTILE_ANIMATION_DATA@2@@Z @ 0x1804D8F44
 * Callers:
 *     ?StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAUTILE_ANIMATION_DATA@2@PEAUIOperationStatusTilePriv@@@Z @ 0x1804D8B98 (-StartAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAJW4ANIM_TRANSITION_TYPE@2@PEAU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAUTILE_ANIMATION_DATA@0@@Z @ 0x1804D7DAC (--$SafeDelete@UTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAUTI.c)
 *     ??$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimator@0@@Z @ 0x1804D7DD8 (--$SafeDelete@VCTileAnimator@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAni.c)
 *     ?_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ @ 0x1804D8F18 (-_Cleanup@CTileAnimationManager@CopyTileAnimationUtils@@AEAAXXZ.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CTileAnimationManager::_InitProgressAnimationElements(
        CopyTileAnimationUtils::CTileAnimationManager *this,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  unsigned int v6; // edi
  _QWORD *v8; // rax
  void *v9; // rdx
  void *v10; // [rsp+40h] [rbp+18h] BYREF
  void *v11; // [rsp+48h] [rbp+20h] BYREF

  CopyTileAnimationUtils::CTileAnimationManager::_Cleanup(this);
  v10 = 0LL;
  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  v5 = v4;
  if ( v4 )
  {
    *v4 = *(_OWORD *)a2;
    v4[1] = *((_OWORD *)a2 + 1);
    v4[2] = *((_OWORD *)a2 + 2);
    v4[3] = *((_OWORD *)a2 + 3);
    v4[4] = *((_OWORD *)a2 + 4);
    v4[5] = *((_OWORD *)a2 + 5);
    v4[6] = *((_OWORD *)a2 + 6);
    v8 = operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
      *v8 = v5;
    else
      v9 = 0LL;
    v10 = v9;
    v6 = v9 == 0LL ? 0x8007000E : 0;
    if ( v9 )
    {
      *((_QWORD *)this + 1) = v5;
      *(_QWORD *)this = v9;
      return v6;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimator>(&v10);
  CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::TILE_ANIMATION_DATA>(&v11);
  return v6;
}
