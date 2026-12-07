/*
 * XREFs of ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callers:
 *     ?DrawShadows@CProjectedShadowScene@@QEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAVCProjectedShadowCaster@@$$V@?$map@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBQEAVCProjectedShadowCaster@@@Z
 *     ??0?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCProjectedShadow@@@Z
 *     ??0CProjectedShadow@@QEAA@PEAVCComposition@@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2CProjectedShadow@@SAPEAX_K@Z
 *     ?CalcSrcToDestVisualTransform@CVisual@@SAJPEBVCVisualTree@@W4WalkReason@@PEAV1@2PEAVCMILMatrix@@@Z
 *     ?CalculateBlurRadius@CProjectedShadowScene@@AEBAMM@Z
 *     ?CalculateOpacity@CProjectedShadowScene@@AEBAMM@Z
 *     ?ClearShadows@CProjectedShadowScene@@AEAAX_N@Z
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@U?$less@PEAVCProjectedShadowCaster@@@std@@V?$allocator@U?$pair@QEAVCProjectedShadowCaster@@V?$com_ptr_t@VCProjectedShadow@@Uerr_returncode_policy@wil@@@wil@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBQEAVCProjectedShadowCaster@@@Z
 *     ?FindReceiverEntry@CProjectedShadowScene@@AEBAPEAUReceiverEntry@1@PEBVCProjectedShadowReceiver@@@Z
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetProjectionOntoVisualMatrix@ShadowHelpers@@YAJPEBVCVisualTree@@PEAVCCompositionLight@@PEAVCVisual@@PEAVCMILMatrix@@@Z
 *     ?Initialize@CProjectedShadow@@QEAAJPEAVCProjectedShadowScene@@PEAVCProjectedShadowCaster@@PEAVCProjectedShadowReceiver@@@Z
 *     ?IsCasterInBetweenLightAndReceiver@CProjectedShadowScene@@AEBA_NPEBVCVisualTree@@PEBUCasterEntry@1@PEBUReceiverEntry@1@M@Z
 *     ?IsEmptyProjection@CProjectedShadowScene@@QEBA_NXZ
 *     ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetBlurRadius@CProjectedShadow@@QEAAXM@Z
 *     ?SetShadowOpacity@CProjectedShadow@@QEAAXM@Z
 *     ?SetTransforms@CProjectedShadow@@QEAAXAEBVCMILMatrix@@00@Z
 *     ?Transform4DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_4F@@AEBU2@@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 *     ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CProjectedShadowScene::PrepareShadows(
        struct CComposition **this,
        struct CDrawingContext *a2,
        struct CProjectedShadowReceiver *a3)
{
  const struct CVisualTree *v3; // r13
  struct CVisual *v7; // rax
  CVisual *v8; // rax
  __int64 **TreeData; // rax
  struct CComposition *v10; // rdx
  __m128 *ReceiverEntry; // r15
  CProjectedShadowScene *v12; // rcx
  signed __int32 updated; // eax
  __int64 v14; // rcx
  DWORD v15; // edi
  __int64 result; // rax
  struct CComposition *v17; // rcx
  struct CComposition *v18; // rbx
  struct CCompositionLight *v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  float z; // xmm6_4
  float v23; // xmm7_4
  const struct CVisualTree *v24; // rdx
  CProjectedShadowScene *v25; // rcx
  float v26; // xmm0_4
  CProjectedShadow *v27; // r14
  CProjectedShadow *v28; // rax
  signed __int32 v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rdx
  unsigned __int64 v35; // rax
  struct CCompositionLight *v36; // r12
  const struct CVisualTree *v37; // rdx
  const struct CVisualTree *v38; // rdx
  unsigned int v39; // [rsp+28h] [rbp-E0h]
  CVisual *v40; // [rsp+38h] [rbp-D0h]
  __int64 v41[3]; // [rsp+40h] [rbp-C8h] BYREF
  struct CCompositionLight *v42; // [rsp+58h] [rbp-B0h]
  struct CComposition *v43; // [rsp+60h] [rbp-A8h]
  __int128 v44; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v45; // [rsp+78h] [rbp-90h]
  __int128 v46; // [rsp+88h] [rbp-80h]
  __int128 v47; // [rsp+98h] [rbp-70h]
  int v48; // [rsp+A8h] [rbp-60h]
  __int128 v49; // [rsp+ACh] [rbp-5Ch] BYREF
  __int128 v50; // [rsp+BCh] [rbp-4Ch]
  __int128 v51; // [rsp+CCh] [rbp-3Ch]
  __int128 v52; // [rsp+DCh] [rbp-2Ch]
  int v53; // [rsp+ECh] [rbp-1Ch]
  _OWORD v54[4]; // [rsp+F8h] [rbp-10h] BYREF
  int v55; // [rsp+138h] [rbp+30h]
  _OWORD v56[4]; // [rsp+148h] [rbp+40h] BYREF
  int v57; // [rsp+188h] [rbp+80h]
  _OWORD v58[4]; // [rsp+198h] [rbp+90h] BYREF
  int v59; // [rsp+1D8h] [rbp+D0h]
  _OWORD v60[4]; // [rsp+1E8h] [rbp+E0h] BYREF
  int v61; // [rsp+228h] [rbp+120h]
  struct D2D_VECTOR_4F v62; // [rsp+238h] [rbp+130h] BYREF
  char v63[16]; // [rsp+248h] [rbp+140h] BYREF
  char v64[64]; // [rsp+258h] [rbp+150h] BYREF
  int v65; // [rsp+2E0h] [rbp+1D8h]
  struct CProjectedShadowCaster *v67; // [rsp+2F0h] [rbp+1E8h] BYREF

  v3 = (const struct CVisualTree *)*((_QWORD *)a2 + 1007);
  v40 = (CVisual *)*((_QWORD *)a3 + 8);
  if ( CProjectedShadowScene::IsEmptyProjection((CProjectedShadowScene *)this)
    || (v7 = (struct CVisual *)(*(__int64 (__fastcall **)(struct CComposition *))(*(_QWORD *)this[12] + 200LL))(this[12]),
        !CProjectedShadowScene::IsValidVisual(v3, v7)) )
  {
    CProjectedShadowScene::ClearShadows((CProjectedShadowScene *)this, 1);
    return 0LL;
  }
  if ( this[13] )
  {
    v8 = (CVisual *)(*(__int64 (__fastcall **)(struct CComposition *))(*(_QWORD *)this[12] + 200LL))(this[12]);
    TreeData = CVisual::FindTreeData(v8, v3);
    v10 = this[13];
    if ( v10 <= (struct CComposition *)TreeData[31] )
    {
      v10 = (struct CComposition *)TreeData[31];
    }
  }
  else
  {
    v10 = (struct CComposition *)*((_QWORD *)this[2] + 62);
  }
  this[13] = v10;
  ReceiverEntry = (__m128 *)CProjectedShadowScene::FindReceiverEntry((CProjectedShadowScene *)this, a3);
  updated = CProjectedShadowScene::UpdateReceiverEntry(v12, a2, ReceiverEntry);
  v15 = updated;
  if ( updated < 0 )
  {
    v39 = 819;
LABEL_45:
    MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, updated, v39, 0LL);
  }
  else
  {
    result = 0LL;
    if ( !ReceiverEntry[6].m128_i8[4] )
    {
      return result;
    }
    v17 = this[8];
    v43 = v17;
    v18 = *(struct CComposition **)v17;
    while ( v18 != v17 )
    {
      v65 = result + 1;
      if ( (int)result + 1 > 5 )
      {
        break;
      }
      v67 = (struct CProjectedShadowCaster *)*((_QWORD *)v18 + 2);
      v19 = (struct CCompositionLight *)*((_QWORD *)v67 + 8);
      v42 = v19;
      if ( v19 == v40 )
      {
        goto LABEL_14;
      }
      v15 = CProjectedShadowScene::UpdateCasterEntry(
              (CProjectedShadowScene *)this,
              v3,
              (struct CComposition *)((char *)v18 + 16));
      if ( (v15 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v15, 0x34Fu, 0LL);
        return v15;
      }
      if ( !*((_BYTE *)v18 + 168) )
      {
        goto LABEL_14;
      }
      v59 = 0;
      updated = CVisual::CalcSrcToDestVisualTransform(v3, v20, (__int64)v19, v40, (__int64)v58);
      v15 = updated;
      if ( updated < 0 )
      {
        v39 = 856;
        goto LABEL_45;
      }
      *(_OWORD *)&v41[1] = _xmm;
      z = CMILMatrix::Transform4DVector((CMILMatrix *)v58, &v62, (const struct D2D_VECTOR_4F *)&v41[1])->z;
      v23 = CProjectedShadowScene::CalculateOpacity((CProjectedShadowScene *)this, z);
      v26 = CProjectedShadowScene::CalculateBlurRadius((CProjectedShadowScene *)this, z);
      if ( COERCE_FLOAT(LODWORD(v23) & _xmm) >= 0.0000011920929
        && CProjectedShadowScene::IsCasterInBetweenLightAndReceiver(
             v25,
             v24,
             (struct CComposition *)((char *)v18 + 16),
             (const struct CProjectedShadowScene::ReceiverEntry *)ReceiverEntry,
             LODWORD(v26)) )
      {
        v27 = *(CProjectedShadow **)(*(_QWORD *)std::map<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>::_Try_emplace<CProjectedShadowCaster * const &,>(
                                                  &ReceiverEntry->m128_i64[1],
                                                  (__int64)v63,
                                                  (unsigned __int64 *)&v67)
                                   + 40LL);
        if ( !v27 )
        {
          v28 = (CProjectedShadow *)CProjectedShadow::operator new();
          if ( v28 )
          {
            v28 = CProjectedShadow::CProjectedShadow(v28, this[2]);
          }
          wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>(
            v41,
            (__int64)v28);
          v27 = (CProjectedShadow *)v41[0];
          v29 = CProjectedShadow::Initialize((CProjectedShadow *)v41[0], (struct CProjectedShadowScene *)this, v67, a3);
          v15 = v29;
          if ( v29 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x36Au, 0LL);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v41);
            return v15;
          }
          v31 = std::map<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>::_Try_emplace<CProjectedShadowCaster * const &,>(
                  &ReceiverEntry->m128_i64[1],
                  (__int64)v64,
                  (unsigned __int64 *)&v67);
          v32 = *(_QWORD *)v31;
          v33 = *(_QWORD *)(*(_QWORD *)v31 + 40LL);
          v41[1] = v33;
          *(_QWORD *)(v32 + 40) = v27;
          if ( v27 )
          {
            (*(void (__fastcall **)(CProjectedShadow *))(*(_QWORD *)v27 + 8LL))(v27);
            v33 = v41[1];
          }
          if ( v33 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
          }
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v41);
        }
        CProjectedShadow::SetShadowOpacity(v27, v23);
        CProjectedShadow::SetBlurRadius(v27, v26);
        v35 = *((_QWORD *)v27 + 13);
        if ( v35 < (unsigned __int64)this[13] || v35 < ReceiverEntry[1].m128_u64[1] || v35 < *((_QWORD *)v18 + 3) )
        {
          v36 = v42;
          v61 = 0;
          updated = CVisual::CalcSrcToDestVisualTransform(v3, v34, (__int64)v40, v42, (__int64)v60);
          v15 = updated;
          if ( updated < 0 )
          {
            v39 = 892;
            goto LABEL_45;
          }
          v37 = this[12];
          v57 = 0;
          updated = ShadowHelpers::GetProjectionOntoVisualMatrix(v3, v37, v40, (struct CVisual *)v56);
          v15 = updated;
          if ( updated < 0 )
          {
            v39 = 895;
            goto LABEL_45;
          }
          v44 = v58[0];
          v48 = v59;
          v45 = v58[1];
          v46 = v58[2];
          v47 = v58[3];
          CMILMatrix::Multiply((CMILMatrix *)&v44, (const struct CMILMatrix *)v56);
          v38 = this[12];
          v55 = 0;
          v56[0] = v44;
          v57 = v48;
          v56[1] = v45;
          v56[2] = v46;
          v56[3] = v47;
          updated = ShadowHelpers::GetProjectionOntoVisualMatrix(v3, v38, v36, (struct CVisual *)v54);
          v15 = updated;
          if ( updated < 0 )
          {
            v39 = 899;
            goto LABEL_45;
          }
          v49 = v60[0];
          v53 = v61;
          v50 = v60[1];
          v51 = v60[2];
          v52 = v60[3];
          CMILMatrix::Multiply((CMILMatrix *)&v49, (const struct CMILMatrix *)v54);
          v54[0] = v49;
          v55 = v53;
          v54[1] = v50;
          v54[2] = v51;
          v54[3] = v52;
          CProjectedShadow::SetTransforms(
            v27,
            (const struct CMILMatrix *)v58,
            (const struct CMILMatrix *)v56,
            (const struct CMILMatrix *)v54);
        }
      }
      else
      {
LABEL_14:
        std::_Tree<std::_Tmap_traits<CProjectedShadowCaster *,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>,std::less<CProjectedShadowCaster *>,std::allocator<std::pair<CProjectedShadowCaster * const,wil::com_ptr_t<CProjectedShadow,wil::err_returncode_policy>>>,0>>::erase(
          &ReceiverEntry->m128_u64[1],
          (unsigned __int64 *)&v67);
      }
      v18 = *(struct CComposition **)v18;
      LODWORD(result) = v65;
      v17 = v43;
    }
  }
  return v15;
}
