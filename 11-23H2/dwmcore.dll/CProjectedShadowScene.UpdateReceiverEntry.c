/*
 * XREFs of ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 * Callers:
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@W4WalkReason@@PEAV1@2PEAVCMILMatrix@@@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAAXXZ
 *     ?FindReceiverEntry@CProjectedShadowScene@@AEBAPEAUReceiverEntry@1@PEBVCProjectedShadowReceiver@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetEffectiveMaskBrush@CProjectedShadowReceiver@@QEBAPEAVCBrush@@XZ
 *     ?IsEmptyMaskContent@CProjectedShadowReceiver@@QEBA_NXZ
 *     ?IsShadowInFrontOfReceiver@CProjectedShadowScene@@AEBA_NPEBVCDrawingContext@@PEBUReceiverEntry@1@@Z
 *     ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadowScene::UpdateReceiverEntry(
        CProjectedShadowScene *this,
        struct CDrawingContext *a2,
        __m128 *a3)
{
  CProjectedShadowReceiver *v3; // r14
  const struct CVisualTree *v6; // r15
  unsigned __int32 v8; // esi
  struct CVisual *v9; // rbp
  __int64 v10; // rax
  CVisual *v11; // r12
  struct CBrush *EffectiveMaskBrush; // rax
  struct CBrush *v13; // rcx
  __int64 v14; // rdx
  signed __int32 v16; // eax
  __int64 v17; // rcx
  __int64 **ReceiverEntry; // rax
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF

  v3 = (CProjectedShadowReceiver *)a3->m128_u64[0];
  v6 = (const struct CVisualTree *)*((_QWORD *)a2 + 1007);
  v8 = 0;
  v9 = *(struct CVisual **)(a3->m128_u64[0] + 64);
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 200LL))(*((_QWORD *)this + 12));
  a3[6].m128_i8[4] = 1;
  v11 = (CVisual *)v10;
  v19 = 0LL;
  if ( CProjectedShadowReceiver::IsEmptyMaskContent(v3) )
  {
    goto LABEL_13;
  }
  if ( !CProjectedShadowScene::IsValidVisual(v6, v9) )
  {
    goto LABEL_13;
  }
  EffectiveMaskBrush = CProjectedShadowReceiver::GetEffectiveMaskBrush(v3);
  v13 = (struct CBrush *)((char *)EffectiveMaskBrush + *(int *)(*((_QWORD *)EffectiveMaskBrush + 8) + 8LL) + 64);
  if ( (**(int (__fastcall ***)(struct CBrush *, char *, __int128 *))v13)(v13, (char *)v9 + 140, &v19) < 0
    || (float)(*((float *)&v19 + 2) - *(float *)&v19) < 0.5
    || (float)(*((float *)&v19 + 3) - *((float *)&v19 + 1)) < 0.5 )
  {
    goto LABEL_13;
  }
  if ( a3[1].m128_u64[1] >= *((_QWORD *)this + 13)
    && a3[1].m128_u64[1] >= (unsigned __int64)CVisual::FindTreeData(v9, v6)[31] )
  {
    return v8;
  }
  v16 = CVisual::CalcSrcToDestVisualTransform(v6, v14, (__int64)v9, v11, (__int64)&a3[2]);
  v8 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0x302u, 0LL);
    return v8;
  }
  a3[1].m128_u64[1] = *(_QWORD *)(*((_QWORD *)this + 2) + 496LL);
  if ( CProjectedShadowScene::IsShadowInFrontOfReceiver(this, (ShadowHelpers **)a2, a3) )
  {
    return v8;
  }
LABEL_13:
  a3[6].m128_i8[4] = 0;
  ReceiverEntry = CProjectedShadowScene::FindReceiverEntry(this, v3);
  ReceiverEntry[3] = 0LL;
  std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::clear(ReceiverEntry + 1);
  return 0LL;
}
