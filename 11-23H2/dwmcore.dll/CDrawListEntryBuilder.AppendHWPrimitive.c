/*
 * XREFs of ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 * Callers:
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KPEAUBufferStream@BamoImpl@Microsoft@@@std@@PEAX@1@@Z
 *     ??0?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@QEAA@XZ
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??3@YAXPEAX@Z
 *     ??4?$com_ptr_t@VCPolygonBuilder@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCPolygonBuilder@@@Z
 *     ?_Destroy@?$_Variant_base@Umonostate@std@@VCRectangleMapStrategy@CEdgeFlagsMap@@VCPolygonMapStrategy@4@@std@@QEAAXXZ
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 *     ?AddMultipleAndSet@?$DynArray@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$0A@@@QEAAJPEFBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@I@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?AppendCpuClipAntialiasHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@_N2PEA_N@Z
 *     ?AppendHWGeometry@CDrawListEntryBuilder@@AEAAXAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?CalcEdgeDirections@Mesh@@SAXPEBUD2D_POINT_2F@@_KV?$StridedSpan@UD2D_VECTOR_2F@@@@M@Z
 *     ?CalcVertexAAOffsets@Mesh@@SAXAEBUMeshDesc@1@PEAUVertexAAOffsetDesc@1@_N@Z
 *     ?clear_region@?$vector_facade@_NV?$buffer_impl@_N$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@UD2D_POINT_2F@@V?$buffer_impl@UD2D_POINT_2F@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?clear_region@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?ClipRectAndEdgeFlags@@YA?AW4D2D1_EDGE_FLAGS@@AEBUD2D_RECT_F@@W41@01PEAU2@PEAW41@@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?ConvertContextDependentClipToLocal@CCpuClip@@AEAAJXZ
 *     ?D2DCombine@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?DecomposeRectangleEdgeFlags@@YAXW4D2D1_EDGE_FLAGS@@PEAW41@111@Z
 *     ?DoesContain@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?FillContainsRect@CRoundedRectangleGeometryData@@QEBA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCPolygonBuilder@@@Z
 *     ?Inflate@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?Is2DAxisAlignedPreserving@CMILMatrix@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?MakeRectangleEdgeFlags@@YA?AW4D2D1_EDGE_FLAGS@@W41@000@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?RectangleShapeFullyContains@CCpuClip@@SA_NPEBVCShape@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?reserve_region@?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVertexAAOffsetDesc@Mesh@@_K0@Z
 *     ?resize@?$vector_facade@_NV?$buffer_impl@_N$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEB_N@Z
 *     ?resize@?$vector_facade@W4D2D1_EDGE_FLAGS@@V?$buffer_impl@W4D2D1_EDGE_FLAGS@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBW4D2D1_EDGE_FLAGS@@@Z
 *     ?ResolveEdgeFlags@CEdgeFlagsMap@@QEBAXV?$StridedSpan@$$CBUD2D_VECTOR_2F@@@@PEBUD2D_POINT_2F@@W4D2D1_EDGE_FLAGS@@PEAUResolveEdgeFlagsResult@1@M@Z
 *     ?SetSingleRect@CRectanglesShape@@QEAAXAEBUMilRectF@@@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     ?Transform@CPolygonBuilder@@QEAAXAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?TryGetMeshAAOffsets@CMeshCacheManager@@QEAAPEAVVertexAAOffsetsResource@Mesh@@AEBUMeshDesc@3@PEBVCShape@@AEBVMatrix3x2F@D2D1@@_N@Z
 *     ?TryGetMeshAAOffsetsForRoundedRectangle@CMeshCacheManager@@AEAAPEAVVertexAAOffsetsResource@Mesh@@AEBUMeshDesc@3@PEBVCRoundedRectangleShape@@AEBVMatrix3x2F@D2D1@@_N@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDrawListEntryBuilder::AppendHWPrimitive(
        CDrawListEntryBuilder *this,
        const struct PrimitiveGeometryDesc *a2,
        struct D2D_MATRIX_3X2_F **a3)
{
  char v4; // bl
  CShape *v7; // r15
  void *v8; // rcx
  float v9; // xmm11_4
  float v10; // xmm12_4
  _QWORD *v11; // rax
  _BYTE *v12; // r12
  unsigned int v13; // xmm7_4
  unsigned int v14; // xmm8_4
  unsigned int v15; // xmm9_4
  unsigned int v16; // xmm10_4
  struct D2D_MATRIX_3X2_F *v17; // r9
  bool v18; // zf
  __int64 v19; // r8
  char v20; // di
  signed __int32 v21; // eax
  __int64 v22; // rcx
  DWORD v23; // esi
  DWORD v24; // edi
  unsigned int v25; // xmm2_4
  unsigned int v26; // xmm3_4
  unsigned int v27; // xmm4_4
  unsigned int v28; // xmm5_4
  int v29; // r10d
  BOOL v30; // edi
  bool *v31; // rcx
  bool v32; // di
  char v33; // si
  _BYTE *v34; // rdi
  __int64 v35; // r8
  bool *v36; // rdi
  _BYTE *v37; // rdi
  __int64 v38; // rax
  char v39; // cl
  _QWORD *v40; // rcx
  _QWORD *v41; // rdx
  void *v42; // rsi
  void *v43; // rcx
  CShape **v45; // rdi
  __int64 *v46; // rbx
  const struct CMILMatrix *v47; // rdi
  char v48; // al
  DWORD v49; // eax
  signed __int32 BuiltHWPrimitiveEntry; // eax
  __int64 v51; // rcx
  signed __int32 v52; // eax
  __int64 v53; // rcx
  CRectanglesShape *v54; // rax
  unsigned int v55; // xmm1_4
  CShape *v56; // rdi
  CMILMatrix *v57; // rax
  signed __int32 v58; // eax
  __int64 v59; // rdx
  __int64 v60; // rcx
  unsigned int v61; // xmm7_4
  unsigned int v62; // xmm8_4
  unsigned int v63; // xmm9_4
  unsigned int v64; // xmm10_4
  signed __int32 v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rcx
  CRectanglesShape *v68; // rax
  __int64 v69; // rax
  int v70; // ecx
  unsigned int v71; // edi
  CPolygonBuilder **v72; // rsi
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 *v75; // rcx
  __int64 v76; // r8
  signed __int32 v77; // eax
  __int64 v78; // rcx
  CPolygonBuilder *v79; // rcx
  unsigned __int64 v80; // rdx
  CMeshCacheManager *v81; // rdi
  struct Mesh::VertexAAOffsetsResource *MeshAAOffsetsForRoundedRectangle; // rax
  __int64 v83; // r8
  unsigned __int64 v84; // rdx
  __int64 v85; // rbx
  _OWORD *v86; // rax
  LPVOID v87; // rdx
  __int64 v88; // r9
  bool *v89; // rcx
  __int64 v90; // rax
  __int128 v91; // xmm0
  struct Mesh::VertexAAOffsetDesc *v92; // rdx
  bool v93; // al
  signed __int32 v94; // eax
  __int64 v95; // rcx
  unsigned __int64 v96; // rdi
  unsigned int v97; // edx
  __int64 v98; // rcx
  struct CObjectCache *ObjectCache; // rdx
  _DWORD *v100; // rax
  int v101; // edi
  __int64 v102; // rcx
  signed __int32 v103; // eax
  __int64 v104; // rcx
  CShape *v105; // rdi
  __m128 v106; // xmm4
  __m128 v107; // xmm4
  __m128 v108; // xmm4
  __m128 v109; // xmm1
  CMeshCacheManager *v110; // rcx
  signed __int32 appended; // eax
  __int64 v112; // rcx
  int v113; // r9d
  int v114; // r8d
  int v115; // edx
  int v116; // ecx
  int RectangleEdgeFlags; // eax
  unsigned __int64 v118; // rdx
  __int64 v119; // rbx
  _OWORD *v120; // rax
  unsigned int v121; // edx
  __int64 v122; // rcx
  __int64 v123; // rcx
  int v124; // xmm1_4
  char *v125; // rax
  signed __int32 v126; // eax
  __int64 v127; // rcx
  CMILMatrix *v128; // rax
  signed __int32 v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rcx
  signed __int32 v132; // eax
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // rcx
  _BYTE *v136; // rcx
  __int64 v137; // r8
  bool *v138; // rcx
  _BYTE *v139; // rcx
  __int64 v140; // r8
  _BYTE *v141; // rcx
  __int64 v142; // r8
  bool *v143; // rcx
  __int64 v144; // r8
  _BYTE *v145; // rcx
  __int64 v146; // r8
  bool *v147; // rcx
  _BYTE *v148; // rcx
  __int64 v149; // r8
  _BYTE *v150; // rcx
  __int64 v151; // r8
  bool *v152; // rcx
  __int64 v153; // r8
  _BYTE *v154; // rcx
  __int64 v155; // r8
  bool *v156; // rcx
  __int64 v157; // r8
  _BYTE *v158; // rcx
  __int64 v159; // r8
  bool *v160; // rcx
  __int64 v161; // r8
  signed __int32 v162; // eax
  __int64 v163; // rcx
  _BYTE *v164; // rcx
  __int64 v165; // r8
  bool *v166; // rcx
  __int64 v167; // r8
  HANDLE ProcessHeap; // rax
  HANDLE v169; // rax
  HANDLE v170; // rax
  _BYTE *v171; // rcx
  __int64 v172; // r8
  bool *v173; // rcx
  __int64 v174; // r8
  char v175; // [rsp+38h] [rbp-D0h]
  char v176; // [rsp+39h] [rbp-CFh]
  char v177; // [rsp+39h] [rbp-CFh]
  char v178; // [rsp+3Ah] [rbp-CEh]
  char v179; // [rsp+3Bh] [rbp-CDh]
  char v180; // [rsp+3Bh] [rbp-CDh]
  char v181; // [rsp+3Ch] [rbp-CCh]
  char v182; // [rsp+3Dh] [rbp-CBh] BYREF
  bool v183; // [rsp+3Eh] [rbp-CAh]
  DWORD v184; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v185; // [rsp+44h] [rbp-C4h] BYREF
  struct D2D_MATRIX_3X2_F *v186[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct _D3DCOLORVALUE *v187; // [rsp+58h] [rbp-B0h] BYREF
  int v188; // [rsp+60h] [rbp-A8h]
  float v189; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v190; // [rsp+70h] [rbp-98h]
  bool v191[16]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v192; // [rsp+90h] [rbp-78h]
  void *v193[3]; // [rsp+B0h] [rbp-58h] BYREF
  char v194; // [rsp+C8h] [rbp-40h]
  __int128 v195; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v196; // [rsp+E8h] [rbp-20h]
  __int128 v197; // [rsp+F8h] [rbp-10h]
  __int128 v198; // [rsp+108h] [rbp+0h]
  int v199; // [rsp+118h] [rbp+10h]
  float v200; // [rsp+128h] [rbp+20h] BYREF
  __int64 v201; // [rsp+130h] [rbp+28h]
  __int128 *v202; // [rsp+138h] [rbp+30h]
  D2D1_MATRIX_3X2_F *p_matrix; // [rsp+140h] [rbp+38h]
  float *v204; // [rsp+148h] [rbp+40h]
  bool *v205; // [rsp+150h] [rbp+48h]
  int v206; // [rsp+158h] [rbp+50h]
  char v207; // [rsp+15Ch] [rbp+54h]
  char v208; // [rsp+15Dh] [rbp+55h]
  __int16 v209; // [rsp+15Eh] [rbp+56h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+178h] [rbp+70h] BYREF
  CRectanglesShape *v211; // [rsp+198h] [rbp+90h] BYREF
  unsigned int v212; // [rsp+1A0h] [rbp+98h]
  unsigned int v213; // [rsp+1A4h] [rbp+9Ch]
  bool *v214[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _OWORD v215[3]; // [rsp+1B8h] [rbp+B0h] BYREF
  int v216; // [rsp+1E8h] [rbp+E0h] BYREF
  __int128 v217; // [rsp+1F8h] [rbp+F0h] BYREF
  CShape *v218[2]; // [rsp+208h] [rbp+100h] BYREF
  struct D2D_MATRIX_3X2_F v219; // [rsp+218h] [rbp+110h] BYREF
  const unsigned int *v220; // [rsp+238h] [rbp+130h] BYREF
  void *v221; // [rsp+240h] [rbp+138h]
  void *v222; // [rsp+248h] [rbp+140h] BYREF
  _QWORD *v223; // [rsp+250h] [rbp+148h]
  int v224; // [rsp+258h] [rbp+150h]
  __int64 v225; // [rsp+25Ch] [rbp+154h]
  _QWORD v226[2]; // [rsp+268h] [rbp+160h] BYREF
  void *v227; // [rsp+278h] [rbp+170h]
  __int128 v228; // [rsp+288h] [rbp+180h] BYREF
  LPVOID v229; // [rsp+298h] [rbp+190h] BYREF
  _BYTE *v230; // [rsp+2A0h] [rbp+198h]
  char *v231; // [rsp+2A8h] [rbp+1A0h]
  _BYTE v232[160]; // [rsp+2B0h] [rbp+1A8h] BYREF
  char v233; // [rsp+350h] [rbp+248h] BYREF
  LPVOID lpMem; // [rsp+358h] [rbp+250h] BYREF
  _BYTE *v235; // [rsp+360h] [rbp+258h]
  char *v236; // [rsp+368h] [rbp+260h]
  _BYTE v237[1280]; // [rsp+370h] [rbp+268h] BYREF
  char v238; // [rsp+870h] [rbp+768h] BYREF
  __int128 v239; // [rsp+878h] [rbp+770h] BYREF
  __int128 v240; // [rsp+888h] [rbp+780h]
  char v241; // [rsp+898h] [rbp+790h]
  unsigned __int8 v242; // [rsp+899h] [rbp+791h]

  v220 = &CRectanglesShape::`vftable';
  v199 = 0;
  v222 = v226;
  v187 = 0LL;
  v223 = v226;
  v221 = 0LL;
  v4 = 0;
  v224 = 1;
  v225 = 1LL;
  v175 = 0;
  v228 = 0LL;
  v7 = 0LL;
  LOBYTE(v188) = 0;
  TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>::TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>(v226);
  v8 = 0LL;
  v9 = 0.0;
  v10 = 0.0;
  v227 = 0LL;
  *(_OWORD *)&v219.m11 = *(_OWORD *)&_xmm;
  *(_QWORD *)&v219.m[2][0] = 0LL;
  if ( !*((_BYTE *)this + 4474) || (v11 = (_QWORD *)*((_QWORD *)this + 2), !*v11) && !v11[10] )
  {
    v12 = (char *)a2 + 24;
    goto LABEL_5;
  }
  v18 = (*((_BYTE *)a2 + 24) & 1) == 0;
  v12 = (char *)a2 + 24;
  *(_OWORD *)v218 = 0LL;
  if ( v18 )
  {
    *(_OWORD *)v218 = *(_OWORD *)a2;
  }
  else
  {
    v126 = (*(__int64 (__fastcall **)(_QWORD, CShape **, _QWORD))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, v218, 0LL);
    v24 = v126;
    if ( v126 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v127, 0LL, 0, v126, 0x31Du, 0LL);
      goto LABEL_58;
    }
  }
  v45 = (CShape **)*((_QWORD *)this + 2);
  if ( *((_BYTE *)this + 4473) )
  {
    v186[0] = (struct D2D_MATRIX_3X2_F *)((char *)this + 56);
  }
  else
  {
    v186[0] = 0LL;
  }
  v211 = 0LL;
  v216 = 0;
  if ( *((_BYTE *)v45 + 112) )
  {
    if ( !CShapePtr::IsAxisAlignedRectangle(v45 + 10)
      && (*(unsigned int (__fastcall **)(CShape *))(*(_QWORD *)v45[10] + 8LL))(v45[10]) )
    {
      goto LABEL_92;
    }
    v46 = (__int64 *)v45[10];
    if ( v186[0] )
    {
      v128 = CMILMatrix::CMILMatrix((CMILMatrix *)&v189, v186[0]);
      v47 = (const struct CMILMatrix *)v214;
      *(_OWORD *)v214 = *(_OWORD *)v128;
      v215[0] = *((_OWORD *)v128 + 1);
      v215[1] = *((_OWORD *)v128 + 2);
      v215[2] = *((_OWORD *)v128 + 3);
      v216 = *((_DWORD *)v128 + 16);
    }
    else
    {
      v47 = v211;
    }
  }
  else
  {
    if ( (!(*(unsigned __int8 (__fastcall **)(CShape *, DWORD *))(*(_QWORD *)*v45 + 64LL))(*v45, &v184) || v184 != 1)
      && (*(unsigned int (__fastcall **)(CShape *))(*(_QWORD *)*v45 + 8LL))(*v45) )
    {
      goto LABEL_92;
    }
    v46 = (__int64 *)*v45;
    v47 = (const struct CMILMatrix *)(v45 + 1);
    if ( v186[0] )
    {
      CMILMatrix::CMILMatrix((CMILMatrix *)&v200, v186[0]);
      CMILMatrix::Multiply((const struct CMILMatrix *)&v200, v47, (struct CMILMatrix *)v214);
      v47 = (const struct CMILMatrix *)v214;
    }
  }
  if ( v46 )
  {
    v48 = (*(unsigned int (__fastcall **)(__int64 *))(*v46 + 8))(v46)
        ? CCpuClip::RectangleShapeFullyContains(v46, (struct MilRectF *)v218, v47)
        : CRoundedRectangleGeometryData::FillContainsRect(v46[2] + 16, (struct MilRectF *)v218, v47);
    if ( v48 )
    {
      v8 = v227;
      v4 = 0;
LABEL_5:
      v178 = 0;
      v179 = 0;
      if ( (*v12 & 1) != 0 )
      {
        v7 = *(CShape **)a2;
        CShapePtr::Release((CShapePtr *)&v187);
        v175 = 0;
      }
      else
      {
        v13 = *((_DWORD *)a2 + 3);
        v14 = *((_DWORD *)a2 + 2);
        v15 = *((_DWORD *)a2 + 1);
        v16 = *(_DWORD *)a2;
        HIDWORD(v225) = 0;
        if ( v222 != v223 )
        {
          operator delete(v222);
          v8 = v227;
          v222 = v223;
          LODWORD(v225) = v224;
        }
        if ( v8 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
          v227 = 0LL;
        }
        v211 = (CRectanglesShape *)__PAIR64__(v15, v16);
        v212 = v14;
        v213 = v13;
        DynArray<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,0>::AddMultipleAndSet(
          (unsigned __int64)&v222,
          &v211,
          1u);
        v7 = (CShape *)&v220;
      }
      goto LABEL_11;
    }
  }
LABEL_92:
  v54 = (CRectanglesShape *)*((_QWORD *)this + 2);
  v4 = 1;
  v178 = 1;
  v179 = 0;
  v211 = v54;
  if ( *((_BYTE *)v54 + 112) )
  {
    if ( !*((_QWORD *)v54 + 10) )
    {
      v129 = CCpuClip::ConvertContextDependentClipToLocal(v54);
      v24 = v129;
      if ( v129 < 0 )
      {
        v4 = 0;
        MilInstrumentationCheckHR_MaybeFailFast(v130, 0LL, 0, v129, 0x85u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(v131, 0LL, 0, v24, 0x32Du, 0LL);
        goto LABEL_58;
      }
      v54 = v211;
    }
    v56 = (CShape *)*((_QWORD *)v54 + 10);
    v218[0] = v56;
    CMILMatrix::SetToIdentity((CMILMatrix *)&v195);
  }
  else
  {
    v55 = *((_DWORD *)v54 + 3);
    v56 = *(CShape **)v54;
    matrix.m11 = *((FLOAT *)v54 + 2);
    *(_QWORD *)&matrix.m[0][1] = __PAIR64__(*((_DWORD *)v54 + 6), v55);
    *(_QWORD *)&matrix.m[1][1] = __PAIR64__(*((_DWORD *)v54 + 14), *((_DWORD *)v54 + 7));
    matrix.dy = *((FLOAT *)v54 + 15);
    v218[0] = v56;
    D2D1InvertMatrix(&matrix);
    v57 = CMILMatrix::CMILMatrix((CMILMatrix *)&v200, &matrix);
    v195 = *(_OWORD *)v57;
    v196 = *((_OWORD *)v57 + 1);
    v197 = *((_OWORD *)v57 + 2);
    v198 = *((_OWORD *)v57 + 3);
    v199 = *((_DWORD *)v57 + 16);
  }
  if ( *((_BYTE *)this + 4473) )
  {
    CMILMatrix::CMILMatrix((CMILMatrix *)v214, (const struct D2D_MATRIX_3X2_F *)((char *)this + 32));
    CMILMatrix::Multiply((CMILMatrix *)&v195, (const struct CMILMatrix *)v214);
  }
  v58 = (*(__int64 (__fastcall **)(CShape *, __int128 *, __int128 *))(*(_QWORD *)v56 + 48LL))(v56, &v228, &v195);
  v24 = v58;
  if ( v58 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v60, 0LL, 0, v58, 0x336u, 0LL);
  }
  else if ( (*v12 & 1) != 0 )
  {
    v132 = CShape::Combine(
             *(struct CRectanglesShape **)a2,
             v59,
             v218[0],
             (__int64)&v195,
             D2D1_COMBINE_MODE_INTERSECT,
             &v211);
    v24 = v132;
    if ( v132 >= 0 )
    {
      v7 = v211;
      CShapePtr::Release((CShapePtr *)&v187);
      goto LABEL_104;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v133, 0LL, 0, v132, 0x342u, 0LL);
  }
  else
  {
    v61 = *((_DWORD *)a2 + 3);
    v62 = *((_DWORD *)a2 + 2);
    v63 = *((_DWORD *)a2 + 1);
    v64 = *(_DWORD *)a2;
    LODWORD(v211) = *(_DWORD *)a2;
    HIDWORD(v211) = v63;
    v212 = v62;
    v213 = v61;
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::Inflate((float *)&v211, 0.015625, 0.015625);
    if ( TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesContain((float *)&v211, (float *)&v228) )
    {
      v105 = v218[0];
      v179 = 1;
      if ( CShape::IsAxisAlignedRectangle(v218[0]) && CMILMatrix::Is2DAxisAlignedPreserving((CMILMatrix *)&v195) )
      {
        CRectanglesShape::SetSingleRect((CRectanglesShape *)&v220, (const struct MilRectF *)&v228);
        CShapePtr::Release((CShapePtr *)&v187);
        v7 = (CShape *)&v220;
        v175 = 0;
        v181 = 0;
LABEL_12:
        if ( !(*(unsigned __int8 (__fastcall **)(CShape *))(*(_QWORD *)v7 + 16LL))(v7) )
        {
          v17 = (struct D2D_MATRIX_3X2_F *)v193;
          v176 = 0;
          v18 = (*v12 & 1) == 0;
          v19 = 0LL;
          v182 = 0;
          LODWORD(v187) = 0;
          v185 = 0;
          v194 = 0;
          v186[0] = (struct D2D_MATRIX_3X2_F *)v193;
          if ( v18 )
          {
            if ( *((_DWORD *)this + 3) == 1 )
            {
              v17 = 0LL;
              LODWORD(v187) = 0;
            }
            else
            {
              v17 = (struct D2D_MATRIX_3X2_F *)*((unsigned int *)a2 + 4);
              LODWORD(v187) = *((_DWORD *)a2 + 4);
            }
            v181 = 0;
            if ( v4 )
            {
              v69 = *((_QWORD *)this + 2);
              v70 = 50529027;
              v176 = 0;
              v181 = 0;
              v185 = 50529027;
              if ( *(_DWORD *)(v69 + 96) == 1 )
              {
                v70 = 0;
              }
              if ( v179 )
              {
                LODWORD(v187) = v70;
                v20 = 0;
                v178 = v4;
                v181 = 0;
                v176 = 0;
              }
              else
              {
                v217 = v228;
                *(_OWORD *)&matrix.m11 = v228;
                v71 = ~(unsigned int)ClipRectAndEdgeFlags(
                                       (__int64)&matrix,
                                       v70,
                                       (struct D2D_MATRIX_3X2_F *)a2,
                                       (int)v17,
                                       &v217,
                                       &v184) & 0x3030303;
                v185 = v71;
                if ( v7 && CShape::IsAxisAlignedRectangle(v7) )
                {
                  v20 = 0;
                  LODWORD(v187) = v184;
                  v178 = v4;
                }
                else
                {
                  *(_OWORD *)v186 = *(_OWORD *)a2;
                  if ( (v71 & 0x3000000) != 0 )
                  {
                    LODWORD(v186[0]) = -8388609;
                  }
                  if ( (v71 & 3) != 0 )
                  {
                    HIDWORD(v186[0]) = -8388609;
                  }
                  if ( (v71 & 0x300) != 0 )
                  {
                    LODWORD(v186[1]) = 2139095039;
                  }
                  if ( (v71 & 0x30000) != 0 )
                  {
                    HIDWORD(v186[1]) = 2139095039;
                  }
                  CEdgeFlagsMap::AddEdgeFlags(
                    (__int64)v193,
                    (D2DMatrixHelper *)v186,
                    (unsigned int)v187,
                    0LL,
                    0.000081380211);
                  v178 = v4;
                  v186[0] = (struct D2D_MATRIX_3X2_F *)v193;
                  v181 = v182;
                  v20 = v182;
                  v176 = v182;
                }
              }
LABEL_18:
              LOBYTE(v184) = 0;
              v189 = 0.015625;
              v229 = v232;
              v230 = v232;
              v231 = &v233;
              v214[0] = (bool *)v215 + 8;
              v214[1] = (bool *)v215 + 8;
              *(_QWORD *)&v215[0] = &v216;
              lpMem = v237;
              v235 = v237;
              v236 = &v238;
              v190 = 0LL;
              *(_OWORD *)v191 = 0LL;
              v192 = 0LL;
              if ( v7
                && (*(unsigned __int8 (__fastcall **)(CShape *, CShape **, __int64, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v7 + 64LL))(
                     v7,
                     v218,
                     v19,
                     v17)
                && LODWORD(v218[0]) == 1 )
              {
                if ( v219.m11 == 1.0 && v219.m12 == 0.0 && v219.m21 == 0.0 && v219.m22 == 1.0 && v9 == 0.0 && v10 == 0.0 )
                {
                  v217 = 0LL;
                  v21 = (*(__int64 (__fastcall **)(CShape *, __int128 *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, &v217, 0LL);
                  v23 = v21;
                  v24 = v21;
                  if ( v21 >= 0 )
                  {
                    v25 = v217;
                    v26 = DWORD1(v217);
                    v27 = DWORD2(v217);
                    v28 = HIDWORD(v217);
                    v29 = (int)v187;
                    v190 = v217;
                    BYTE12(v192) = 1;
                    *(_DWORD *)v191 = (_DWORD)v187;
                    v191[4] = (v185 & 3) == 0;
                    v191[5] = (v185 & 0x300) == 0;
                    v191[6] = (v185 & 0x30000) == 0;
                    v191[7] = (v185 & 0x3000000) == 0;
                    v30 = 0;
                    if ( ((unsigned __int16)v187 & 0x300) != 0x300 )
                    {
                      v30 = ((unsigned __int8)v187 & 3) != 3 && ((unsigned int)v187 & 0x3000000) != 50331648;
                    }
                    LOBYTE(v30) = ((unsigned int)v187 & 0x30000) == 196608 || !v30;
                    v185 = v30;
                    if ( *((_BYTE *)this + 4475) && (*v12 & 2) != 0 )
                    {
                      v49 = (unsigned __int8)v184;
                      if ( (float)((float)(*((float *)&v217 + 3) - *((float *)&v217 + 1))
                                 * (float)(*((float *)&v217 + 2) - *(float *)&v217)) >= (float)CCommonRegistryData::MegaRectSize )
                      {
                        v49 = 1;
                      }
                      v184 = v49;
                    }
                    v31 = v214[0];
                    v180 = v4;
                    goto LABEL_32;
                  }
                  MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v21, 0x140u, 0LL);
                  MilInstrumentationCheckHR_MaybeFailFast(v135, 0LL, 0, v23, 0x3F5u, 0LL);
                  v136 = lpMem;
                  v137 = (v235 - (_BYTE *)lpMem) >> 5;
                  if ( v137 )
                  {
                    detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                      (__int64 *)&lpMem,
                      0LL,
                      v137);
                    v136 = lpMem;
                  }
                  lpMem = 0LL;
                  if ( v136 == v237 )
                  {
                    v136 = 0LL;
                  }
                  operator delete(v136);
                  v138 = v214[0];
                  if ( v214[1] != v214[0] )
                  {
                    detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::clear_region(
                      (__int64 *)v214,
                      0LL,
                      v214[1] - v214[0]);
                    v138 = v214[0];
                  }
                  v214[0] = 0LL;
                  if ( v138 == (bool *)((char *)v215 + 8) )
                  {
                    v138 = 0LL;
                  }
                  operator delete(v138);
                  v139 = v229;
                  v140 = (v230 - (_BYTE *)v229) >> 2;
                  if ( v140 )
                  {
                    detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
                      (__int64 *)&v229,
                      0LL,
                      v140);
                    v139 = v229;
                  }
                  v229 = 0LL;
                  if ( v139 == v232 )
                  {
                    v139 = 0LL;
                  }
                  goto LABEL_356;
                }
                v176 = v20;
              }
              v72 = (CPolygonBuilder **)((char *)this + 144);
              v180 = v4;
              v73 = *((_QWORD *)this + 18);
              v181 = 1;
              if ( v73 )
              {
                v74 = *(_QWORD *)(v73 + 24);
                v75 = (__int64 *)(v73 + 16);
                v76 = (v74 - *v75) >> 3;
                if ( v76 )
                {
                  detail::vector_facade<D2D_POINT_2F,detail::buffer_impl<D2D_POINT_2F,40,1,detail::liberal_expansion_policy>>::clear_region(
                    v75,
                    0LL,
                    v76);
                }
              }
              else
              {
                ObjectCache = CThreadContext::GetObjectCache(0LL);
                v100 = 0LL;
                v101 = *((_DWORD *)ObjectCache + 1);
                if ( v101 )
                {
                  v100 = (_DWORD *)*((_QWORD *)ObjectCache + 1);
                  *((_QWORD *)ObjectCache + 1) = *(_QWORD *)v100;
                  *((_DWORD *)ObjectCache + 1) = v101 - 1;
                }
                if ( v100 || (v100 = DefaultHeap::Alloc(0x168uLL)) != 0LL )
                {
                  v100[2] = 0;
                  *(_QWORD *)v100 = &CPolygonBuilder::`vftable';
                  *((_QWORD *)v100 + 2) = v100 + 10;
                  *((_QWORD *)v100 + 3) = v100 + 10;
                  *((_QWORD *)v100 + 4) = v100 + 90;
                }
                else
                {
                  v100 = 0LL;
                }
                wil::com_ptr_t<CPolygonBuilder,wil::err_returncode_policy>::operator=(
                  (__int64 *)this + 18,
                  (__int64)v100);
                if ( !*v72 )
                {
                  v24 = -2147024882;
                  MilInstrumentationCheckHR_MaybeFailFast(v102, 0LL, 0, 0x8007000E, 0x414u, 0LL);
                  v141 = lpMem;
                  v142 = (v235 - (_BYTE *)lpMem) >> 5;
                  if ( v142 )
                  {
                    detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                      (__int64 *)&lpMem,
                      0LL,
                      v142);
                    v141 = lpMem;
                  }
                  lpMem = 0LL;
                  if ( v141 == v237 )
                  {
                    v141 = 0LL;
                  }
                  operator delete(v141);
                  v143 = v214[0];
                  if ( v214[1] != v214[0] )
                  {
                    detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::clear_region(
                      (__int64 *)v214,
                      0LL,
                      v214[1] - v214[0]);
                    v143 = v214[0];
                  }
                  v214[0] = 0LL;
                  if ( v143 == (bool *)((char *)v215 + 8) )
                  {
                    v143 = 0LL;
                  }
                  operator delete(v143);
                  v139 = v229;
                  v144 = (v230 - (_BYTE *)v229) >> 2;
                  if ( v144 )
                  {
                    detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
                      (__int64 *)&v229,
                      0LL,
                      v144);
                    v139 = v229;
                  }
                  v229 = 0LL;
                  if ( v139 == v232 )
                  {
                    v139 = 0LL;
                  }
                  goto LABEL_356;
                }
              }
              v77 = (*(__int64 (__fastcall **)(CShape *, CPolygonBuilder *, __int64, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v7 + 32LL))(
                      v7,
                      *v72,
                      v76,
                      v17);
              v24 = v77;
              if ( v77 >= 0 )
              {
                if ( !D2D1::Matrix3x2F::IsIdentity((D2D1::Matrix3x2F *)&v219) )
                {
                  CPolygonBuilder::Transform(*v72, &v219);
                }
                v79 = *v72;
                BYTE12(v192) = 0;
                v185 = 0;
                v80 = (unsigned int)((__int64)(*((_QWORD *)v79 + 3) - *((_QWORD *)v79 + 2)) >> 3);
                *(_QWORD *)&v190 = (unsigned int)v80;
                *((_QWORD *)&v190 + 1) = *((_QWORD *)v79 + 2);
                detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::resize(
                  (__int64 *)&v229,
                  v80,
                  &v185);
                v182 = 0;
                detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::resize(
                  (__int64 *)v214,
                  v190,
                  &v182);
                v81 = 0LL;
                if ( g_pComposition )
                {
                  v81 = (CMeshCacheManager *)*((_QWORD *)g_pComposition + 35);
                }
                if ( !(*(unsigned int (__fastcall **)(CShape *))(*(_QWORD *)v7 + 8LL))(v7)
                  && (MeshAAOffsetsForRoundedRectangle = CMeshCacheManager::TryGetMeshAAOffsetsForRoundedRectangle(
                                                           v81,
                                                           (const struct Mesh::MeshDesc *)&v189,
                                                           v7,
                                                           (const struct D2D1::Matrix3x2F *)&v219,
                                                           1)) != 0LL )
                {
                  v87 = (char *)MeshAAOffsetsForRoundedRectangle + 24;
                }
                else
                {
                  v84 = (v235 - (_BYTE *)lpMem) >> 5;
                  if ( (unsigned __int64)v190 <= v84 )
                  {
                    detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                      (__int64 *)&lpMem,
                      (32 * (__int64)v190) >> 5,
                      (v235 - ((_BYTE *)lpMem + 32 * v190)) >> 5);
                  }
                  else
                  {
                    v85 = v190 - v84;
                    v86 = (_OWORD *)detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::reserve_region(
                                      (__int64 *)&lpMem,
                                      v84,
                                      v190 - v84);
                    if ( v85 )
                    {
                      *v86 = 0LL;
                      v86[1] = 0LL;
                      qmemcpy(v86 + 2, v86, 8 * ((unsigned __int64)(32 * v85 - 25) >> 3));
                    }
                  }
                  *(_QWORD *)&matrix.m11 = lpMem;
                  LODWORD(matrix.m22) = v190;
                  LODWORD(matrix.m21) = 32;
                  Mesh::CalcEdgeDirections(*((__int64 *)&v190 + 1), v190, (__int64 *)&matrix, v189);
                  v87 = lpMem;
                }
                *(_QWORD *)&v191[8] = v87;
                if ( !v180 || *(_DWORD *)(*((_QWORD *)this + 2) + 96LL) == 1 )
                {
                  v88 = 0LL;
                }
                else
                {
                  v88 = 3LL;
                }
                v89 = (bool *)v229;
                v90 = (v230 - (_BYTE *)v229) >> 2;
                *(_QWORD *)&matrix.m11 = v90;
                if ( v90 == -1
                  || (*(_QWORD *)&matrix.m[1][0] = v229) == 0LL && v90
                  || (v91 = *(_OWORD *)&matrix.m11,
                      v89 = v214[0],
                      *(_QWORD *)&matrix.m11 = v214[1] - v214[0],
                      v239 = v91,
                      v214[1] - v214[0] == -1)
                  || (*(bool **)&matrix.m[1][0] = v214[0]) == 0LL && v214[1] )
                {
                  ((void (__fastcall *)(bool *, LPVOID, __int64, __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
                    v89,
                    v87,
                    v83,
                    v88);
                  __debugbreak();
                }
                v240 = *(_OWORD *)&matrix.m11;
                LODWORD(matrix.m22) = v190;
                *(_QWORD *)&matrix.m11 = v87;
                LODWORD(matrix.m21) = 32;
                CEdgeFlagsMap::ResolveEdgeFlags(
                  (__int64)v186[0],
                  (__int64)&matrix,
                  *((float **)&v190 + 1),
                  v88,
                  (__int64)&v239,
                  v189);
                v185 = v242;
                v178 = v176;
                v4 = v176;
                if ( v180 )
                {
                  v178 = v176;
                  if ( v241 )
                  {
                    v4 = 1;
                    v178 = 1;
                  }
                }
                v31 = v214[0];
                v29 = (int)v229;
                v28 = HIDWORD(v190);
                v27 = DWORD2(v190);
                v26 = DWORD1(v190);
                v25 = v190;
                *(_QWORD *)v191 = v229;
                *(bool **)&v192 = v214[0];
LABEL_32:
                if ( a3 )
                {
                  v186[0] = a3[2];
                  v187 = (struct _D3DCOLORVALUE *)a3;
                }
                else
                {
                  v186[0] = 0LL;
                  v187 = 0LL;
                }
                v32 = (*((_DWORD *)this + 6) & 0x2000) != 0;
                v33 = 0;
                v182 = v32;
                v177 = 0;
                if ( v4 && *(_QWORD *)(*((_QWORD *)this + 2) + 104LL) )
                {
                  v93 = (*v12 & 4) == 0;
                  v183 = v93;
                  if ( BYTE12(v192) )
                  {
                    *(_QWORD *)&v239 = __PAIR64__(v26, v25);
                    *((_QWORD *)&v239 + 1) = __PAIR64__(v26, v27);
                    *(_QWORD *)&v240 = __PAIR64__(v28, v27);
                    *((_QWORD *)&v240 + 1) = __PAIR64__(v28, v25);
                    DecomposeRectangleEdgeFlags(
                      v29,
                      (int *)&matrix.m22,
                      (int *)&matrix,
                      (int *)&matrix.m12,
                      (int *)&matrix.m21);
                    v209 = 0;
                    v202 = &v239;
                    p_matrix = &matrix;
                    v204 = flt_1802DF210;
                    v205 = &v191[4];
                    v206 = DWORD2(v192);
                    v208 = BYTE13(v192);
                    v200 = v189;
                    v207 = 0;
                    v201 = 4LL;
                    appended = CDrawListEntryBuilder::AppendCpuClipAntialiasHWPrimitive(
                                 this,
                                 (const struct Mesh::MeshDesc *)&v200,
                                 (const struct PrimitiveVertexAttributesDesc *)a3,
                                 (float *)v183,
                                 v32,
                                 &v191[4]);
                    v24 = appended;
                    if ( appended < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(v112, 0LL, 0, appended, 0x4A0u, 0LL);
                      v145 = lpMem;
                      v146 = (v235 - (_BYTE *)lpMem) >> 5;
                      if ( v146 )
                      {
                        detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                          (__int64 *)&lpMem,
                          0LL,
                          v146);
                        v145 = lpMem;
                      }
                      lpMem = 0LL;
                      if ( v145 == v237 )
                      {
                        v145 = 0LL;
                      }
                      operator delete(v145);
                      v147 = v214[0];
                      if ( v214[1] != v214[0] )
                      {
                        detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::clear_region(
                          (__int64 *)v214,
                          0LL,
                          v214[1] - v214[0]);
                        v147 = v214[0];
                      }
                      v214[0] = 0LL;
                      if ( v147 == (bool *)((char *)v215 + 8) )
                      {
                        v147 = 0LL;
                      }
                      operator delete(v147);
                      v148 = v229;
                      v149 = (v230 - (_BYTE *)v229) >> 2;
                      if ( v149 )
                      {
                        detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
                          (__int64 *)&v229,
                          0LL,
                          v149);
                        v148 = v229;
                      }
                      v229 = 0LL;
                      if ( v148 == v232 )
                      {
                        v148 = 0LL;
                      }
                      goto LABEL_337;
                    }
                    v113 = 0;
                    v114 = 0;
                    v115 = 0;
                    if ( v191[6] )
                    {
                      v113 = 3;
                    }
                    v116 = 0;
                    if ( v191[5] )
                    {
                      v114 = 3;
                    }
                    if ( v191[4] )
                    {
                      v115 = 3;
                    }
                    if ( v191[7] )
                    {
                      v116 = 3;
                    }
                    RectangleEdgeFlags = MakeRectangleEdgeFlags(v116, v115, v114, v113);
                    if ( !RectangleEdgeFlags )
                    {
                      goto LABEL_35;
                    }
                    *(_DWORD *)v191 |= RectangleEdgeFlags;
                    v33 = 1;
                    v177 = 1;
                  }
                  else
                  {
                    v94 = CDrawListEntryBuilder::AppendCpuClipAntialiasHWPrimitive(
                            this,
                            (const struct Mesh::MeshDesc *)&v189,
                            (const struct PrimitiveVertexAttributesDesc *)a3,
                            (float *)v93,
                            v32,
                            v31);
                    v24 = v94;
                    if ( v94 < 0 )
                    {
                      MilInstrumentationCheckHR_MaybeFailFast(v95, 0LL, 0, v94, 0x4B9u, 0LL);
                      v150 = lpMem;
                      v151 = (v235 - (_BYTE *)lpMem) >> 5;
                      if ( v151 )
                      {
                        detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                          (__int64 *)&lpMem,
                          0LL,
                          v151);
                        v150 = lpMem;
                      }
                      lpMem = 0LL;
                      if ( v150 == v237 )
                      {
                        v150 = 0LL;
                      }
                      operator delete(v150);
                      v152 = v214[0];
                      if ( v214[1] != v214[0] )
                      {
                        detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::clear_region(
                          (__int64 *)v214,
                          0LL,
                          v214[1] - v214[0]);
                        v152 = v214[0];
                      }
                      v214[0] = 0LL;
                      if ( v152 == (bool *)((char *)v215 + 8) )
                      {
                        v152 = 0LL;
                      }
                      operator delete(v152);
                      v148 = v229;
                      v153 = (v230 - (_BYTE *)v229) >> 2;
                      if ( v153 )
                      {
                        detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
                          (__int64 *)&v229,
                          0LL,
                          v153);
                        v148 = v229;
                      }
                      v229 = 0LL;
                      if ( v148 == v232 )
                      {
                        v148 = 0LL;
                      }
                      goto LABEL_337;
                    }
                    v96 = v190;
                    v97 = 0;
                    if ( !(_QWORD)v190 )
                    {
                      goto LABEL_35;
                    }
                    v98 = 0LL;
                    do
                    {
                      if ( v214[0][v98] )
                      {
                        v33 = 1;
                        *((_DWORD *)v229 + v98) = 3;
                        v96 = v190;
                      }
                      v98 = ++v97;
                    }
                    while ( v97 < v96 );
                    v177 = v33;
                    if ( !v33 )
                    {
                      goto LABEL_35;
                    }
                  }
                  LOBYTE(v185) = 1;
                }
LABEL_35:
                if ( !BYTE12(v192) )
                {
                  v92 = (struct Mesh::VertexAAOffsetDesc *)lpMem;
                  if ( *(LPVOID *)&v191[8] == lpMem )
                  {
                    goto LABEL_152;
                  }
                  v110 = 0LL;
                  if ( g_pComposition )
                  {
                    v110 = (CMeshCacheManager *)*((_QWORD *)g_pComposition + 35);
                  }
                  if ( !CMeshCacheManager::TryGetMeshAAOffsets(
                          v110,
                          (const struct Mesh::MeshDesc *)&v189,
                          v7,
                          (const struct D2D1::Matrix3x2F *)&v219,
                          0) )
                  {
                    v118 = (v235 - (_BYTE *)lpMem) >> 5;
                    if ( (unsigned __int64)v190 <= v118 )
                    {
                      detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)&lpMem,
                        (32 * (__int64)v190) >> 5,
                        (v235 - ((_BYTE *)lpMem + 32 * v190)) >> 5);
                    }
                    else
                    {
                      v119 = v190 - v118;
                      v120 = (_OWORD *)detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::reserve_region(
                                         (__int64 *)&lpMem,
                                         v118,
                                         v190 - v118);
                      if ( v119 )
                      {
                        *v120 = 0LL;
                        v120[1] = 0LL;
                        qmemcpy(v120 + 2, v120, 8 * ((unsigned __int64)(32 * v119 - 25) >> 3));
                        v33 = v177;
                      }
                    }
                    v121 = 0;
                    if ( (_QWORD)v190 )
                    {
                      v122 = 0LL;
                      do
                      {
                        ++v121;
                        v123 = 32 * v122;
                        v124 = *(_DWORD *)(v123 + *(_QWORD *)&v191[8] + 4);
                        v125 = (char *)lpMem;
                        *(_DWORD *)((char *)lpMem + v123) = *(_DWORD *)(v123 + *(_QWORD *)&v191[8]);
                        *(_DWORD *)&v125[v123 + 4] = v124;
                        v122 = v121;
                      }
                      while ( v121 < (unsigned __int64)v190 );
                    }
                    v4 = v178;
                    *(_QWORD *)&v191[8] = lpMem;
                    Mesh::CalcVertexAAOffsets(
                      (const struct Mesh::MeshDesc *)&v189,
                      (struct Mesh::VertexAAOffsetDesc *)lpMem,
                      0);
                    goto LABEL_36;
                  }
                  v92 = (struct Mesh::VertexAAOffsetDesc *)lpMem;
                  if ( *(LPVOID *)&v191[8] == lpMem )
                  {
LABEL_152:
                    Mesh::CalcVertexAAOffsets((const struct Mesh::MeshDesc *)&v189, v92, 0);
                  }
                }
LABEL_36:
                if ( (_BYTE)v184 )
                {
                  BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(
                                            this,
                                            0,
                                            (struct CPrimitiveColor *)v186[0],
                                            v187);
                  v24 = BuiltHWPrimitiveEntry;
                  if ( BuiltHWPrimitiveEntry < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v51, 0LL, 0, BuiltHWPrimitiveEntry, 0x4F2u, 0LL);
                    v158 = lpMem;
                    v159 = (v235 - (_BYTE *)lpMem) >> 5;
                    if ( v159 )
                    {
                      detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)&lpMem,
                        0LL,
                        v159);
                      v158 = lpMem;
                    }
                    lpMem = 0LL;
                    if ( v158 == v237 )
                    {
                      v158 = 0LL;
                    }
                    operator delete(v158);
                    v160 = v214[0];
                    if ( v214[1] != v214[0] )
                    {
                      detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)v214,
                        0LL,
                        v214[1] - v214[0]);
                      v160 = v214[0];
                    }
                    v214[0] = 0LL;
                    if ( v160 == (bool *)((char *)v215 + 8) )
                    {
                      v160 = 0LL;
                    }
                    operator delete(v160);
                    v148 = v229;
                    v161 = (v230 - (_BYTE *)v229) >> 2;
                    if ( v161 )
                    {
                      detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)&v229,
                        0LL,
                        v161);
                      v148 = v229;
                    }
                    v229 = 0LL;
                    if ( v148 == v232 )
                    {
                      v148 = 0LL;
                    }
                    goto LABEL_337;
                  }
                  BYTE13(v192) = (*v12 & 2) != 0;
                  DWORD2(v192) = 0;
                  CDrawListEntryBuilder::AppendHWGeometry(
                    this,
                    (const struct Mesh::MeshDesc *)&v189,
                    (const struct PrimitiveVertexAttributesDesc *)a3);
                  v52 = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(
                          this,
                          8,
                          (struct CPrimitiveColor *)v186[0],
                          v187);
                  v24 = v52;
                  if ( v52 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v53, 0LL, 0, v52, 0x4FCu, 0LL);
                    v154 = lpMem;
                    v155 = (v235 - (_BYTE *)lpMem) >> 5;
                    if ( v155 )
                    {
                      detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)&lpMem,
                        0LL,
                        v155);
                      v154 = lpMem;
                    }
                    lpMem = 0LL;
                    if ( v154 == v237 )
                    {
                      v154 = 0LL;
                    }
                    operator delete(v154);
                    v156 = v214[0];
                    if ( v214[1] != v214[0] )
                    {
                      detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)v214,
                        0LL,
                        v214[1] - v214[0]);
                      v156 = v214[0];
                    }
                    v214[0] = 0LL;
                    if ( v156 == (bool *)((char *)v215 + 8) )
                    {
                      v156 = 0LL;
                    }
                    operator delete(v156);
                    v148 = v229;
                    v157 = (v230 - (_BYTE *)v229) >> 2;
                    if ( v157 )
                    {
                      detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)&v229,
                        0LL,
                        v157);
                      v148 = v229;
                    }
                    v229 = 0LL;
                    if ( v148 == v232 )
                    {
                      v148 = 0LL;
                    }
                    goto LABEL_337;
                  }
                  BYTE13(v192) = 0;
                }
                else
                {
                  BYTE13(v192) = (*v12 & 2) != 0;
                }
                if ( (*v12 & 4) != 0 && (_BYTE)v185 )
                {
                  if ( !v33 || v182 )
                  {
                    DWORD2(v192) = 1;
                    *((_BYTE *)this + 4476) = 1;
                  }
                  else
                  {
                    *((_BYTE *)this + 4476) = 1;
                    DWORD2(v192) = 3;
                  }
                }
                else
                {
                  DWORD2(v192) = 0;
                }
                CDrawListEntryBuilder::AppendHWGeometry(
                  this,
                  (const struct Mesh::MeshDesc *)&v189,
                  (const struct PrimitiveVertexAttributesDesc *)a3);
                if ( *((_DWORD *)this + 1112) >= 0xC8u )
                {
                  v162 = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(
                           this,
                           0,
                           (struct CPrimitiveColor *)v186[0],
                           v187);
                  v24 = v162;
                  if ( v162 < 0 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(v163, 0LL, 0, v162, 0x521u, 0LL);
                    v164 = lpMem;
                    v165 = (v235 - (_BYTE *)lpMem) >> 5;
                    if ( v165 )
                    {
                      detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)&lpMem,
                        0LL,
                        v165);
                      v164 = lpMem;
                    }
                    lpMem = 0LL;
                    if ( v164 == v237 )
                    {
                      v164 = 0LL;
                    }
                    operator delete(v164);
                    v166 = v214[0];
                    if ( v214[1] != v214[0] )
                    {
                      detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)v214,
                        0LL,
                        v214[1] - v214[0]);
                      v166 = v214[0];
                    }
                    v214[0] = 0LL;
                    if ( v166 == (bool *)((char *)v215 + 8) )
                    {
                      v166 = 0LL;
                    }
                    operator delete(v166);
                    v148 = v229;
                    v167 = (v230 - (_BYTE *)v229) >> 2;
                    if ( v167 )
                    {
                      detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
                        (__int64 *)&v229,
                        0LL,
                        v167);
                      v148 = v229;
                    }
                    v229 = 0LL;
                    if ( v148 == v232 )
                    {
                      v148 = 0LL;
                    }
LABEL_337:
                    operator delete(v148);
                    std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Destroy((__int64)v193);
LABEL_57:
                    v4 = v175;
                    goto LABEL_58;
                  }
                }
                v34 = lpMem;
                v35 = (v235 - (_BYTE *)lpMem) >> 5;
                if ( v35 )
                {
                  detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                    (__int64 *)&lpMem,
                    0LL,
                    v35);
                  v34 = lpMem;
                }
                lpMem = 0LL;
                if ( v34 != v237 && v34 )
                {
                  ProcessHeap = GetProcessHeap();
                  HeapFree(ProcessHeap, 0, v34);
                }
                v36 = v214[0];
                if ( v214[1] != v214[0] )
                {
                  v214[1] = v214[0];
                }
                v214[0] = 0LL;
                if ( v36 != (bool *)((char *)v215 + 8) && v36 )
                {
                  v169 = GetProcessHeap();
                  HeapFree(v169, 0, v36);
                }
                v37 = v229;
                v38 = (v230 - (_BYTE *)v229) >> 2;
                if ( v38 )
                {
                  v230 -= 4 * v38;
                }
                v229 = 0LL;
                if ( v37 != v232 && v37 )
                {
                  v170 = GetProcessHeap();
                  HeapFree(v170, 0, v37);
                }
                if ( v194 && v194 != -1 && v194 != 1 )
                {
                  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::BamoImpl::BufferStream *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::BamoImpl::BufferStream *>,void *>>>(
                    (__int64)v193,
                    (__int64)v193,
                    *((_QWORD *)v193[0] + 1));
                  std::_Deallocate<16,0>(v193[0], 0x30uLL);
                }
                v39 = v180;
LABEL_53:
                if ( v4 && **((_QWORD **)this + 2) )
                {
                  *((_BYTE *)this + 4472) = 1;
                }
                if ( v39 )
                {
                  if ( v181 )
                  {
                    ++dword_1803E5ADC;
                  }
                  else
                  {
                    ++dword_1803E5AD8;
                  }
                }
                else
                {
                  ++dword_1803E5AD4;
                }
                v24 = 0;
                goto LABEL_57;
              }
              MilInstrumentationCheckHR_MaybeFailFast(v78, 0LL, 0, v77, 0x41Bu, 0LL);
              v171 = lpMem;
              v172 = (v235 - (_BYTE *)lpMem) >> 5;
              if ( v172 )
              {
                detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::clear_region(
                  (__int64 *)&lpMem,
                  0LL,
                  v172);
                v171 = lpMem;
              }
              lpMem = 0LL;
              if ( v171 == v237 )
              {
                v171 = 0LL;
              }
              operator delete(v171);
              v173 = v214[0];
              if ( v214[1] != v214[0] )
              {
                detail::vector_facade<bool,detail::buffer_impl<bool,40,1,detail::liberal_expansion_policy>>::clear_region(
                  (__int64 *)v214,
                  0LL,
                  v214[1] - v214[0]);
                v173 = v214[0];
              }
              v214[0] = 0LL;
              if ( v173 == (bool *)((char *)v215 + 8) )
              {
                v173 = 0LL;
              }
              operator delete(v173);
              v139 = v229;
              v174 = (v230 - (_BYTE *)v229) >> 2;
              if ( v174 )
              {
                detail::vector_facade<enum D2D1_EDGE_FLAGS,detail::buffer_impl<enum D2D1_EDGE_FLAGS,40,1,detail::liberal_expansion_policy>>::clear_region(
                  (__int64 *)&v229,
                  0LL,
                  v174);
                v139 = v229;
              }
              v229 = 0LL;
              if ( v139 == v232 )
              {
                v139 = 0LL;
              }
LABEL_356:
              operator delete(v139);
              std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Destroy((__int64)v193);
              goto LABEL_57;
            }
          }
          else
          {
            v178 = v4;
            v181 = 0;
            if ( *((_QWORD *)a2 + 1) )
            {
              v17 = (struct D2D_MATRIX_3X2_F *)*((_QWORD *)a2 + 1);
            }
            v186[0] = v17;
          }
          v20 = 0;
          goto LABEL_18;
        }
LABEL_190:
        v39 = v4;
        goto LABEL_53;
      }
      CShapePtr::Release((CShapePtr *)&v187);
      v7 = v105;
      v106 = _mm_shuffle_ps((__m128)(unsigned int)v195, (__m128)(unsigned int)v195, 225);
      v106.m128_f32[0] = *((float *)&v195 + 1);
      v175 = 0;
      v107 = _mm_shuffle_ps(v106, v106, 198);
      v107.m128_f32[0] = *(float *)&v196;
      v108 = _mm_shuffle_ps(v107, v107, 39);
      v109 = _mm_unpacklo_ps((__m128)(unsigned int)v198, (__m128)DWORD1(v198));
      v108.m128_f32[0] = *((float *)&v196 + 1);
      LODWORD(v10) = _mm_shuffle_ps(v109, v109, 85).m128_u32[0];
      *(_QWORD *)&v219.m[2][0] = v109.m128_u64[0];
      v9 = v109.m128_f32[0];
      *(__m128 *)&matrix.m11 = _mm_shuffle_ps(v108, v108, 57);
      *(_OWORD *)&v219.m11 = *(_OWORD *)&matrix.m11;
LABEL_11:
      v181 = 0;
      if ( !v7 )
      {
        goto LABEL_190;
      }
      goto LABEL_12;
    }
    HIDWORD(v225) = 0;
    DynArrayImpl<0>::ShrinkToSize((__int64)&v222, 0x10u);
    if ( v227 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v227 + 16LL))(v227);
      v227 = 0LL;
    }
    *(_QWORD *)&v217 = __PAIR64__(v63, v64);
    *((_QWORD *)&v217 + 1) = __PAIR64__(v61, v62);
    DynArray<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,0>::AddMultipleAndSet(
      (unsigned __int64)&v222,
      &v217,
      1u);
    v65 = CShape::TryOptimizedCombinePaths((struct CRectanglesShape *)&v220, 0LL, v218[0], (__int64)&v195, 1, &v211);
    v184 = v65;
    v24 = v65;
    if ( v65 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v67, 0LL, 0, v65, 0x1CCu, 0LL);
    }
    else
    {
      v68 = v211;
      if ( v211 )
      {
LABEL_103:
        v7 = v68;
LABEL_104:
        v175 = 1;
        goto LABEL_11;
      }
      v103 = CShape::D2DCombine(
               (__int64)&v220,
               v66,
               (__int64)v218[0],
               (__int64)&v195,
               D2D1_COMBINE_MODE_INTERSECT,
               &v211);
      v184 = v103;
      v24 = v103;
      if ( v103 >= 0 )
      {
        v68 = v211;
        goto LABEL_103;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v104, 0LL, 0, v103, 0x1D7u, 0LL);
    }
    MilInstrumentationCheckHR_MaybeFailFast(v134, 0LL, 0, v184, 0x36Cu, 0LL);
  }
  v4 = 0;
LABEL_58:
  v40 = v222;
  v41 = v223;
  v220 = &CRectanglesShape::`vftable';
  HIDWORD(v225) = 0;
  if ( v222 != v223 )
  {
    operator delete(v222);
    v41 = v223;
    v40 = v223;
    v222 = v223;
    LODWORD(v225) = v224;
  }
  v42 = v227;
  if ( v227 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v227 + 16LL))(v227);
    v41 = v223;
    v42 = 0LL;
    v40 = v222;
    v227 = 0LL;
  }
  if ( v40 != v41 )
  {
    operator delete(v40);
    v222 = v42;
  }
  v43 = v221;
  if ( v221 )
  {
    v221 = v42;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v43 + 16LL))(v43);
  }
  if ( v4 && v7 )
  {
    (**(void (__fastcall ***)(CShape *, __int64))v7)(v7, 1LL);
  }
  return v24;
}
