/*
 * XREFs of ?GetInterpolators@COperationStatusService@@UEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUIOperationStatusTilePriv@@PEAPEAVCTileAnimationInterpolatorSet@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeDelete@VCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@CopyTileAnimationUtils@@YAXPEAPEAVCTileAnimationInterpolatorSet@0@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitInterpolatorsClosingTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z
 *     ?_InitInterpolatorsFirstTimeTileAnimation@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z
 *     ?_InitInterpolatorsToOrFromInterrupt@COperationStatusService@@AEAAJPEAVCTileAnimationInterpolatorSet@CopyTileAnimationUtils@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall COperationStatusService::GetInterpolators(
        __int64 a1,
        int a2,
        __int64 a3,
        CopyTileAnimationUtils::CTileAnimationInterpolatorSet **a4)
{
  int v6; // edi
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v7; // rax
  COperationStatusService *v8; // rcx
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v9; // rbx
  int v10; // esi
  int v11; // esi
  int v12; // esi
  int inited; // eax
  CopyTileAnimationUtils::CTileAnimationInterpolatorSet *v15; // [rsp+20h] [rbp-38h] BYREF
  char v16[8]; // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a3 + 296LL))(a3, v16);
  if ( v6 >= 0 )
  {
    v7 = (CopyTileAnimationUtils::CTileAnimationInterpolatorSet *)operator new(
                                                                    0x20uLL,
                                                                    (const struct std::nothrow_t *)&std::nothrow);
    v15 = v7;
    v9 = v7;
    if ( !v7 )
    {
      return (unsigned int)-2147024882;
    }
    *(_QWORD *)v7 = 0LL;
    *((_QWORD *)v7 + 1) = 0LL;
    *((_QWORD *)v7 + 2) = 0LL;
    *((_QWORD *)v7 + 3) = 0LL;
    v15 = v7;
    v6 = -2147467259;
    v10 = a2 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 != 1 )
          {
            goto LABEL_14;
          }
          goto LABEL_7;
        }
      }
      if ( !v16[0] )
      {
LABEL_7:
        inited = COperationStatusService::_InitInterpolatorsToOrFromInterrupt(v8, v7);
        goto LABEL_12;
      }
      inited = COperationStatusService::_InitInterpolatorsFirstTimeTileAnimation(v8, v7);
    }
    else
    {
      inited = COperationStatusService::_InitInterpolatorsClosingTileAnimation(v8, v7);
    }
LABEL_12:
    v6 = inited;
    if ( inited >= 0 )
    {
      *a4 = v9;
      return (unsigned int)v6;
    }
LABEL_14:
    CopyTileAnimationUtils::SafeDelete<CopyTileAnimationUtils::CTileAnimationInterpolatorSet>(&v15);
  }
  return (unsigned int)v6;
}
