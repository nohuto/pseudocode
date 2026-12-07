/*
 * XREFs of ?NotifyPropertyValue@CPropertySet@@AEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     ??$PropertyUpdated@_N@CPropertySet@@AEAAJIIPEB_N@Z
 *     ??$PropertyUpdated@M@CPropertySet@@AEAAJIIPEBM@Z
 *     ??$PropertyUpdated@U_D3DCOLORVALUE@@@CPropertySet@@AEAAJIIPEBU_D3DCOLORVALUE@@@Z
 *     ??$PropertyUpdated@UD2D_MATRIX_3X2_F@@@CPropertySet@@AEAAJIIPEBUD2D_MATRIX_3X2_F@@@Z
 *     ??$PropertyUpdated@UD2DMatrix@@@CPropertySet@@AEAAJIIPEBUD2DMatrix@@@Z
 *     ??$PropertyUpdated@UD2DQuaternion@@@CPropertySet@@AEAAJIIPEBUD2DQuaternion@@@Z
 *     ??$PropertyUpdated@UD2DVector2@@@CPropertySet@@AEAAJIIPEBUD2DVector2@@@Z
 *     ??$PropertyUpdated@UD2DVector3@@@CPropertySet@@AEAAJIIPEBUD2DVector3@@@Z
 *     ??$PropertyUpdated@UD2DVector4@@@CPropertySet@@AEAAJIIPEBUD2DVector4@@@Z
 *     ?NotifyCurrentPropertyValuesInternal@CPropertySet@@IEAAJI@Z
 *     ?SetProperty@CPropertySet@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?IsValidPropertyId@?$PropertySetStorage@VDynArrayNoZero@@VPropertySetUserModeAllocator@@@@QEAA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyMatrix4x4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DMatrix@@@Z
 *     ?NotifyVector2PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector2@@@Z
 *     ?NotifyVector3PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector3@@@Z
 *     ?NotifyVector4PropertyChanged@CPropertyChangeResource@@IEBAJIAEBUD2DVector4@@@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CPropertySet::NotifyPropertyValue(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // edx
  __int64 v4; // rcx
  unsigned int v5; // edx
  __int64 v6; // r9
  _QWORD *v7; // r10
  CPropertyChangeResource *v8; // r11
  int v9; // eax
  __int64 v10; // rcx
  DWORD v11; // ebx
  unsigned int v12; // edx
  __int64 v13; // rcx
  _QWORD *v14; // r8
  __int64 v15; // r9
  __int64 v16; // r11
  __int128 *v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  __int128 v20; // xmm0
  __int64 v21; // xmm1_8
  __int64 v22; // rcx
  __int64 v23; // rcx
  signed __int32 v24; // eax
  __int64 v25; // rcx
  DWORD v26; // r9d
  unsigned int v27; // edx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r9
  _QWORD *v31; // r10
  CPropertyChangeResource *v32; // r11
  unsigned int v33; // edx
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // r9
  _QWORD *v37; // r10
  CPropertyChangeResource *v38; // r11
  unsigned int v39; // edx
  __int64 v40; // rcx
  unsigned int v41; // edx
  __int64 v42; // r9
  _QWORD *v43; // r10
  CPropertyChangeResource *v44; // r11
  unsigned int v45; // edx
  __int64 v46; // rcx
  __int64 v47; // r9
  _QWORD *v48; // r10
  __int64 v49; // r11
  __int64 v50; // rbx
  int v51; // ecx
  double v52; // xmm0_8
  __int64 v53; // rdx
  __int64 v54; // rcx
  signed __int32 v55; // eax
  __int64 v56; // rcx
  __int64 v58; // [rsp+20h] [rbp-58h]
  unsigned int v59; // [rsp+20h] [rbp-58h]
  __int64 v60; // [rsp+30h] [rbp-48h]
  __int64 v61; // [rsp+40h] [rbp-38h] BYREF
  __int64 v62; // [rsp+48h] [rbp-30h]
  __int128 v63; // [rsp+50h] [rbp-28h] BYREF
  __int64 v64; // [rsp+60h] [rbp-18h]
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( a3 == 18 )
  {
    if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(a1 + 88, a2) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v46, v45) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v50 = *(_QWORD *)(v49 + 48);
    if ( !v50 )
    {
      return 0;
    }
    if ( !*(_DWORD *)(v50 + 76) )
    {
      return 0;
    }
    if ( !*(_DWORD *)(v49 + 64) )
    {
      return 0;
    }
    v51 = *(_DWORD *)(v49 + 72);
    if ( !_bittest(&v51, v47) )
    {
      return 0;
    }
    v52 = *(float *)((*(_DWORD *)(*v48 + 8 * v47 + 4) & 0x1FFFFFFF) + v48[4]);
    v53 = *(_QWORD *)(*(_QWORD *)(v49 + 16) + 1240LL);
    v61 = *(unsigned int *)(v50 + 76);
    LODWORD(v60) = v47;
    v54 = *(_QWORD *)(v53 + 40);
    v62 = *(unsigned int *)(v49 + 64);
    LOWORD(v58) = 0;
    v55 = CoreUICallSend(v54, (__int64)&v61, 2LL, 14LL, v58, (__int64)&unk_18033C085, v60, v52);
    v11 = v55;
    if ( v55 == -2018375675 || v55 >= 0 )
    {
      return 0;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v56, 0LL, 0, v55, 0xC6u, 0LL);
    v59 = 557;
  }
  else
  {
    switch ( a3 )
    {
      case '#':
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(a1 + 88, a2) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v40, v39) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v9 = CPropertyChangeResource::NotifyVector2PropertyChanged(
               v44,
               v41,
               (const struct D2DVector2 *)(v43[4] + (*(_DWORD *)(*v43 + 8 * v42 + 4) & 0x1FFFFFFF)));
        v11 = v9;
        if ( v9 < 0 )
        {
          v59 = 560;
          goto LABEL_33;
        }
        return 0;
      case '4':
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(a1 + 88, a2) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v34, v33) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v9 = CPropertyChangeResource::NotifyVector3PropertyChanged(
               v38,
               v35,
               (const struct D2DVector3 *)(v37[4] + (*(_DWORD *)(*v37 + 8 * v36 + 4) & 0x1FFFFFFF)));
        v11 = v9;
        if ( v9 < 0 )
        {
          v59 = 563;
          goto LABEL_33;
        }
        return 0;
      case 'E':
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(a1 + 88, a2) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v28, v27) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v9 = CPropertyChangeResource::NotifyVector4PropertyChanged(
               v32,
               v29,
               (const struct D2DVector4 *)(v31[4] + (*(_DWORD *)(*v31 + 8 * v30 + 4) & 0x1FFFFFFF)));
        v11 = v9;
        if ( v9 < 0 )
        {
          v59 = 566;
          goto LABEL_33;
        }
        return 0;
    }
    if ( a3 != 104 )
    {
      if ( a3 == 265 )
      {
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(a1 + 88, a2) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v4, v3) )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v9 = CPropertyChangeResource::NotifyMatrix4x4PropertyChanged(
               v8,
               v5,
               (const struct D2DMatrix *)(v7[4] + (*(_DWORD *)(*v7 + 8 * v6 + 4) & 0x1FFFFFFF)));
        v11 = v9;
        if ( v9 < 0 )
        {
          v59 = 576;
LABEL_33:
          v26 = v9;
          goto LABEL_34;
        }
      }
      return 0;
    }
    if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(a1 + 88, a2) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    if ( !PropertySetStorage<DynArrayNoZero,PropertySetUserModeAllocator>::IsValidPropertyId(v13, v12) )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v17 = (__int128 *)(v14[4] + (*(_DWORD *)(*v14 + 8 * v15 + 4) & 0x1FFFFFFF));
    v18 = *(_QWORD *)(v16 + 48);
    if ( !v18 )
    {
      return 0;
    }
    if ( !*(_DWORD *)(v18 + 76) )
    {
      return 0;
    }
    if ( !*(_DWORD *)(v16 + 64) )
    {
      return 0;
    }
    v19 = *(_DWORD *)(v16 + 72);
    if ( !_bittest(&v19, v15) )
    {
      return 0;
    }
    v20 = *v17;
    v21 = *((_QWORD *)v17 + 2);
    LODWORD(v60) = v15;
    v22 = *(_QWORD *)(*(_QWORD *)(v16 + 16) + 1240LL);
    v61 = *(unsigned int *)(v18 + 76);
    v23 = *(_QWORD *)(v22 + 40);
    v62 = *(unsigned int *)(v16 + 64);
    v63 = v20;
    v64 = v21;
    LOWORD(v58) = 7;
    v24 = CoreUICallSend(v23, (__int64)&v61, 2LL, 14LL, v58, (__int64)&unk_18033C0AB, v60, &v63);
    v11 = v24;
    if ( v24 == -2018375675 || v24 >= 0 )
    {
      return 0;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v25, 0LL, 0, v24, 0x1FBu, 0LL);
    v59 = 573;
  }
  v26 = v11;
LABEL_34:
  MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v26, v59, 0LL);
  return v11;
}
