/*
 * XREFs of ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 * Callers:
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ??$_Find@PEBVCVisualTree@@@?$_Tree@V?$_Tmap_traits@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@PEAX@1@AEBQEBVCVisualTree@@@Z
 *     ?at@?$map@PEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@U?$less@PEBVCVisualTree@@@std@@V?$allocator@U?$pair@QEBVCVisualTree@@UVisualPropertyData@CProjectedShadowCaster@@@std@@@5@@std@@QEBAAEBUVisualPropertyData@CProjectedShadowCaster@@AEBQEBVCVisualTree@@@Z
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@W4WalkReason@@PEAV1@2PEAVCMILMatrix@@@Z
 *     ?DiscardCachesForCaster@CProjectedShadowScene@@QEAAXPEAVCProjectedShadowCaster@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetEffectiveAlpha@CProjectedShadowCaster@@QEBAMPEBVCVisualTree@@PEA_N@Z
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?GetLightToCameraMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCCompositionLight@@AEBUfloat3@Numerics@Foundation@Windows@@PEAVCMILMatrix@@@Z
 *     ?IsEmptyMaskContent@CProjectedShadowCaster@@QEBA_NXZ
 *     ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Transform4DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_4F@@AEBU2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadowScene::UpdateCasterEntry(
        CProjectedShadowScene *this,
        const struct CVisualTree *a2,
        struct CProjectedShadowScene::CasterEntry *a3)
{
  __int64 *v3; // r14
  unsigned __int32 v7; // edi
  CVisual *v8; // r12
  CVisual *v9; // rax
  bool *v10; // r8
  float *v11; // rax
  __int64 v13; // rdx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  const struct CVisualTree *v16; // rdx
  signed __int32 LightToCameraMatrix; // eax
  __int64 v18; // rcx
  int v19; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  struct D2D_VECTOR_4F v23; // [rsp+38h] [rbp-A9h] BYREF
  struct D2D_VECTOR_4F v24; // [rsp+48h] [rbp-99h] BYREF
  __int128 v25; // [rsp+58h] [rbp-89h] BYREF
  __int128 v26; // [rsp+68h] [rbp-79h]
  __int128 v27; // [rsp+78h] [rbp-69h]
  __int128 v28; // [rsp+88h] [rbp-59h]
  int v29; // [rsp+98h] [rbp-49h]
  _OWORD v30[4]; // [rsp+A8h] [rbp-39h] BYREF
  int v31; // [rsp+E8h] [rbp+7h]
  const struct CVisualTree *v32; // [rsp+148h] [rbp+67h] BYREF
  CVisual *v33; // [rsp+158h] [rbp+77h]

  v3 = *(__int64 **)a3;
  v7 = 0;
  v8 = *(CVisual **)(*(_QWORD *)a3 + 64LL);
  v9 = (CVisual *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 200LL))(*((_QWORD *)this + 12));
  *((_BYTE *)a3 + 152) = 1;
  v33 = v9;
  if ( !CProjectedShadowCaster::IsEmptyMaskContent((CProjectedShadowCaster *)v3)
    && CProjectedShadowScene::IsValidVisual(a2, v8)
    && (v32 = a2,
        *(_BYTE *)(std::map<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData>::at(
                     v3 + 10,
                     (unsigned __int64 *)&v32)
                 + 17))
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(CProjectedShadowCaster::GetEffectiveAlpha((CProjectedShadowCaster *)v3, a2, v10)) & _xmm) >= 0.0000011920929
    && (v32 = a2,
        v11 = (float *)std::_Tree<std::_Tmap_traits<CVisualTree const *,CProjectedShadowCaster::VisualPropertyData,std::less<CVisualTree const *>,std::allocator<std::pair<CVisualTree const * const,CProjectedShadowCaster::VisualPropertyData>>,0>>::_Find<CVisualTree const *>(
                         v3 + 10,
                         (unsigned __int64 *)&v32),
        (float)(v11[17] - v11[15]) >= 0.5)
    && (float)(v11[18] - v11[16]) >= 0.5 )
  {
    if ( *((_QWORD *)a3 + 1) < *((_QWORD *)this + 13)
      || *((_QWORD *)a3 + 1) < (unsigned __int64)CVisual::FindTreeData(v8, a2)[31] )
    {
      CVisual::GetEffectiveSize(v8, (float *)&v32, (float *)&v32 + 1);
      v31 = 0;
      v23.y = *((float *)&v32 + 1) * 0.5;
      v23.z = 0.0;
      v23.x = *(float *)&v32 * 0.5;
      LODWORD(v23.w) = (_DWORD)FLOAT_1_0;
      v14 = CVisual::CalcSrcToDestVisualTransform(a2, v13, (__int64)v8, v33, (__int64)v30);
      v7 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0x2CDu, 0LL);
      }
      else
      {
        CMILMatrix::Transform4DVector((CMILMatrix *)v30, &v24, &v23);
        v16 = (const struct CVisualTree *)*((_QWORD *)this + 12);
        v23.x = v24.x / v24.w;
        v23.z = v24.z / v24.w;
        v23.y = v24.y / v24.w;
        LightToCameraMatrix = ShadowHelpers::GetLightToCameraMatrix(
                                a2,
                                v16,
                                (const struct CCompositionLight *)&v23,
                                (struct CProjectedShadowScene::CasterEntry *)((char *)a3 + 84));
        v7 = LightToCameraMatrix;
        if ( LightToCameraMatrix < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v18, 0LL, 0, LightToCameraMatrix, 0x2D7u, 0LL);
        }
        else
        {
          v25 = v30[0];
          v29 = v31;
          v26 = v30[1];
          v27 = v30[2];
          v28 = v30[3];
          CMILMatrix::Multiply((CMILMatrix *)&v25, (struct CProjectedShadowScene::CasterEntry *)((char *)a3 + 84));
          v19 = v29;
          v20 = v26;
          *((_OWORD *)a3 + 1) = v25;
          v21 = v27;
          *((_OWORD *)a3 + 2) = v20;
          v22 = v28;
          *((_OWORD *)a3 + 3) = v21;
          *((_OWORD *)a3 + 4) = v22;
          *((_DWORD *)a3 + 20) = v19;
          *((_QWORD *)a3 + 1) = *(_QWORD *)(*((_QWORD *)this + 2) + 496LL);
        }
      }
    }
    return v7;
  }
  else
  {
    *((_BYTE *)a3 + 152) = 0;
    CProjectedShadowScene::DiscardCachesForCaster(this, (struct CProjectedShadowCaster *)v3);
    return 0LL;
  }
}
