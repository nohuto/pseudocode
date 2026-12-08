/*
 * XREFs of ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0CParticleBaseBehaviorMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CParticleEmitterVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CTextVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

__int64 __fastcall DirectComposition::GeneratedCreatePrivateMarshaler(
        DirectComposition *this,
        void ****a2,
        struct DirectComposition::CResourceMarshaler **a3)
{
  NSInstrumentation::CLeakTrackingAllocator *v4; // rcx
  void ***v5; // rax
  void ***v6; // r9
  void **v7; // rax
  NSInstrumentation::CLeakTrackingAllocator *v9; // rcx
  DirectComposition::CRegionGeometryMarshaler *v10; // rax
  void ***v11; // rax
  NSInstrumentation::CLeakTrackingAllocator *v12; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v13; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v14; // rcx
  void ***v15; // rax
  void **v16; // rax
  NSInstrumentation::CLeakTrackingAllocator *v17; // rcx
  void ***v18; // rax
  void ***v19; // rax
  void ***QuotaZInit; // rax
  NSInstrumentation::CLeakTrackingAllocator *v21; // rcx
  void ***v22; // rax
  NSInstrumentation::CLeakTrackingAllocator *v23; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v24; // rcx
  void ***v25; // rax
  NSInstrumentation::CLeakTrackingAllocator *v26; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v27; // rcx
  void ***v28; // rax
  void ***v29; // rax
  void ***v30; // rax
  void ***v31; // rax
  void ***v32; // rax
  void ***v33; // rax
  void **v34; // rax
  void ***v35; // rax
  PVOID v36; // rax
  void **v37; // rcx
  void ***v38; // rax
  NSInstrumentation::CLeakTrackingAllocator *v39; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v40; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v41; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v42; // rcx
  PVOID v43; // rax
  void ***v44; // rax
  void ***v45; // rax
  void ***v46; // rax
  void ***v47; // rax
  DirectComposition::CParticleEmitterVisualMarshaler *v48; // rax
  NSInstrumentation::CLeakTrackingAllocator *v49; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v50; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v51; // rcx
  PVOID v52; // rax
  PVOID v53; // rax
  PVOID v54; // rax
  void ***v55; // rax
  PVOID v56; // rax
  void ***v57; // rax
  void ***v58; // rax
  void ***v59; // rax
  void ***v60; // rax
  NSInstrumentation::CLeakTrackingAllocator *v61; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v62; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v63; // rcx
  PVOID v64; // rax
  void ***v65; // rax
  void ***v66; // rax
  void ***v67; // rax
  void ***v68; // rax
  NSInstrumentation::CLeakTrackingAllocator *v69; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v70; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v71; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v72; // rcx
  void ***v73; // rax
  DirectComposition::CTextVisualMarshaler *v74; // rax
  void ***v75; // rax
  PVOID v76; // rax
  void ***v77; // rax
  void ***v78; // rax
  void ***v79; // rax

  if ( (unsigned int)this > 0x7D )
  {
    if ( (unsigned int)this > 0xAD )
    {
      if ( (unsigned int)this <= 0xBD )
      {
        if ( (_DWORD)this == 189 )
        {
          QuotaZInit = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                   this,
                                   (unsigned __int64)a2,
                                   0x60uLL,
                                   0x67744344u);
          v6 = QuotaZInit;
          if ( QuotaZInit )
          {
            *((_DWORD *)QuotaZInit + 8) = 0;
            QuotaZInit[6] = 0LL;
            QuotaZInit[3] = (void **)1;
            *((_DWORD *)QuotaZInit + 9) = 189;
            *((_DWORD *)QuotaZInit + 5) = ~(_DWORD)QuotaZInit ^ 1;
            v7 = &DirectComposition::CTransformGroupMarshaler::`vftable';
            goto LABEL_10;
          }
LABEL_44:
          v6 = 0LL;
          goto LABEL_11;
        }
        v69 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)this - 175);
        if ( !(_DWORD)v69 )
        {
          v77 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            v69,
                            (unsigned __int64)a2,
                            0x68uLL,
                            0x7A734344u);
          v6 = v77;
          if ( !v77 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v77 + 8) = 0;
          v77[6] = 0LL;
          v77[3] = (void **)1;
          *((_DWORD *)v77 + 9) = 175;
          *((_DWORD *)v77 + 5) = ~(_DWORD)v77 ^ 1;
          v16 = &DirectComposition::CSolidColorLegacyMilBrushMarshaler::`vftable';
          goto LABEL_25;
        }
        v70 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v69 - 4);
        if ( !(_DWORD)v70 )
        {
          v76 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                  v70,
                  (unsigned __int64)a2,
                  0x188uLL,
                  0x75734344u);
          if ( !v76 )
          {
            goto LABEL_44;
          }
          DirectComposition::CVisualMarshaler::CVisualMarshaler((__int64)v76, 179);
          v37 = &DirectComposition::CSuperWetInkVisualMarshaler::`vftable';
          goto LABEL_69;
        }
        v71 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v70 - 3);
        if ( !(_DWORD)v71 )
        {
          v75 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            v71,
                            (unsigned __int64)a2,
                            0x78uLL,
                            0x79734344u);
          v6 = v75;
          if ( !v75 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v75 + 8) = 0;
          v75[6] = 0LL;
          v75[3] = (void **)1;
          *((_DWORD *)v75 + 9) = 182;
          *((_DWORD *)v75 + 5) = ~(_DWORD)v75 ^ 1;
          v16 = &DirectComposition::CSynchronousSuperWetInkMarshaler::`vftable';
          goto LABEL_25;
        }
        v72 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v71 - 3);
        if ( (_DWORD)v72 )
        {
          if ( (_DWORD)v72 == 3 )
          {
            v73 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                              v72,
                              (unsigned __int64)a2,
                              0x60uLL,
                              0x33674344u);
            v6 = v73;
            if ( v73 )
            {
              *((_DWORD *)v73 + 8) = 0;
              v73[6] = 0LL;
              v73[3] = (void **)1;
              *((_DWORD *)v73 + 9) = 188;
              *((_DWORD *)v73 + 5) = ~(_DWORD)v73 ^ 1;
              v7 = &DirectComposition::CTransform3DGroupMarshaler::`vftable';
              goto LABEL_10;
            }
            goto LABEL_44;
          }
          return 3221225485LL;
        }
        v74 = (DirectComposition::CTextVisualMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                           v72,
                                                           (unsigned __int64)a2,
                                                           0x1C8uLL,
                                                           0x76744344u);
        if ( !v74 )
        {
          goto LABEL_44;
        }
        v11 = (void ***)DirectComposition::CTextVisualMarshaler::CTextVisualMarshaler(v74);
        goto LABEL_19;
      }
      v17 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)this - 190);
      if ( (_DWORD)v17 )
      {
        v23 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v17 - 1);
        if ( !(_DWORD)v23 )
        {
          v79 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            v23,
                            (unsigned __int64)a2,
                            0x58uLL,
                            0x33744344u);
          v6 = v79;
          if ( !v79 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v79 + 8) = 0;
          v79[6] = 0LL;
          v79[3] = (void **)1;
          *((_DWORD *)v79 + 9) = 191;
          *((_DWORD *)v79 + 5) = ~(_DWORD)v79 ^ 1;
          v16 = &DirectComposition::CTranslateTransform3DMarshaler::`vftable';
          goto LABEL_25;
        }
        v24 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v23 - 6);
        if ( !(_DWORD)v24 )
        {
          v25 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            v24,
                            (unsigned __int64)a2,
                            0x40uLL,
                            0x78764344u);
          v6 = v25;
          if ( !v25 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v25 + 8) = 0;
          v25[6] = 0LL;
          v25[3] = (void **)1;
          *((_DWORD *)v25 + 9) = 197;
          *((_DWORD *)v25 + 5) = ~(_DWORD)v25 ^ 1;
          v16 = &DirectComposition::CVisualBitmapMarshaler::`vftable';
          goto LABEL_25;
        }
        if ( (_DWORD)v24 != 2 )
        {
          return 3221225485LL;
        }
        v78 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          v24,
                          (unsigned __int64)a2,
                          0x50uLL,
                          0x67764344u);
        v6 = v78;
        if ( !v78 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v78 + 8) = 0;
        v78[6] = 0LL;
        v78[3] = (void **)1;
        *((_DWORD *)v78 + 9) = 199;
        *((_DWORD *)v78 + 5) = ~(_DWORD)v78 ^ 1;
        v34 = &DirectComposition::CVisualGroupMarshaler::`vftable';
LABEL_64:
        *v6 = v34;
        v6[7] = 0LL;
        v6[8] = 0LL;
        v6[9] = 0LL;
        goto LABEL_11;
      }
      v18 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                        v17,
                        (unsigned __int64)a2,
                        0x50uLL,
                        0x74744344u);
      v6 = v18;
      if ( !v18 )
      {
        goto LABEL_44;
      }
      *((_DWORD *)v18 + 8) = 0;
      v18[6] = 0LL;
      v18[3] = (void **)1;
      *((_DWORD *)v18 + 9) = 190;
      *((_DWORD *)v18 + 5) = ~(_DWORD)v18 ^ 1;
      v16 = &DirectComposition::CTranslateTransformMarshaler::`vftable';
    }
    else
    {
      if ( (_DWORD)this == 173 )
      {
        v68 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          this,
                          (unsigned __int64)a2,
                          0x58uLL,
                          0x746B4344u);
        v6 = v68;
        if ( !v68 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v68 + 8) = 0;
        v68[6] = 0LL;
        v68[3] = (void **)1;
        *((_DWORD *)v68 + 9) = 173;
        *((_DWORD *)v68 + 5) = ~(_DWORD)v68 ^ 1;
        v16 = &DirectComposition::CSkewTransformMarshaler::`vftable';
        goto LABEL_25;
      }
      if ( (unsigned int)this > 0x9D )
      {
        v61 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)this - 159);
        if ( !(_DWORD)v61 )
        {
          v67 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            v61,
                            (unsigned __int64)a2,
                            0xA8uLL,
                            0x726D4344u);
          v6 = v67;
          if ( !v67 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v67 + 8) = 0;
          v67[6] = 0LL;
          v67[3] = (void **)1;
          *((_DWORD *)v67 + 9) = 159;
          *((_DWORD *)v67 + 5) = ~(_DWORD)v67 ^ 1;
          v16 = &DirectComposition::CSceneMetallicRoughnessMaterialMarshaler::`vftable';
          goto LABEL_25;
        }
        v62 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v61 - 1);
        if ( !(_DWORD)v62 )
        {
          v66 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            v62,
                            (unsigned __int64)a2,
                            0x40uLL,
                            0x7A7A4344u);
          v6 = v66;
          if ( !v66 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v66 + 8) = 0;
          v66[6] = 0LL;
          v66[3] = (void **)1;
          *((_DWORD *)v66 + 9) = 160;
          *((_DWORD *)v66 + 5) = ~(_DWORD)v66 ^ 1;
          v16 = &DirectComposition::CSceneModelTransformMarshaler::`vftable';
          goto LABEL_25;
        }
        v63 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v62 - 1);
        if ( !(_DWORD)v63 )
        {
          v65 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            v63,
                            (unsigned __int64)a2,
                            0x70uLL,
                            0x747A4344u);
          v6 = v65;
          if ( !v65 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v65 + 8) = 0;
          v65[6] = 0LL;
          v65[3] = (void **)1;
          *((_DWORD *)v65 + 9) = 161;
          *((_DWORD *)v65 + 5) = ~(_DWORD)v65 ^ 1;
          *v65 = &DirectComposition::CSceneNodeMarshaler::`vftable';
          v65[7] = 0LL;
          v65[8] = 0LL;
          v65[9] = 0LL;
          goto LABEL_39;
        }
        if ( (_DWORD)v63 != 5 )
        {
          return 3221225485LL;
        }
        v64 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                v63,
                (unsigned __int64)a2,
                0x188uLL,
                0x767A4344u);
        if ( !v64 )
        {
          goto LABEL_44;
        }
        DirectComposition::CVisualMarshaler::CVisualMarshaler((__int64)v64, 166);
        v37 = &DirectComposition::CSceneVisualMarshaler::`vftable';
        goto LABEL_69;
      }
      if ( (_DWORD)this == 157 )
      {
        v60 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          this,
                          (unsigned __int64)a2,
                          0x98uLL,
                          0x657A4344u);
        v6 = v60;
        if ( !v60 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v60 + 8) = 0;
        v60[6] = 0LL;
        v60[3] = (void **)1;
        *((_DWORD *)v60 + 9) = 157;
        *((_DWORD *)v60 + 5) = ~(_DWORD)v60 ^ 1;
        v16 = &DirectComposition::CSceneMeshMarshaler::`vftable';
        goto LABEL_25;
      }
      v9 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)this - 142);
      if ( !(_DWORD)v9 )
      {
        v10 = (DirectComposition::CRegionGeometryMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                               v9,
                                                               (unsigned __int64)a2,
                                                               0x78uLL,
                                                               0x67724344u);
        if ( !v10 )
        {
          goto LABEL_44;
        }
        v11 = (void ***)DirectComposition::CRegionGeometryMarshaler::CRegionGeometryMarshaler(v10);
        goto LABEL_19;
      }
      v12 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v9 - 6);
      if ( !(_DWORD)v12 )
      {
        v59 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          v12,
                          (unsigned __int64)a2,
                          0x58uLL,
                          0x6F724344u);
        v6 = v59;
        if ( !v59 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v59 + 8) = 0;
        v59[6] = 0LL;
        v59[3] = (void **)1;
        *((_DWORD *)v59 + 9) = 148;
        *((_DWORD *)v59 + 5) = ~(_DWORD)v59 ^ 1;
        v16 = &DirectComposition::CRotateTransformMarshaler::`vftable';
        goto LABEL_25;
      }
      v13 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v12 - 1);
      if ( !(_DWORD)v13 )
      {
        v58 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          v13,
                          (unsigned __int64)a2,
                          0x68uLL,
                          0x33724344u);
        v6 = v58;
        if ( !v58 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v58 + 8) = 0;
        v58[6] = 0LL;
        v58[3] = (void **)1;
        *((_DWORD *)v58 + 9) = 149;
        *((_DWORD *)v58 + 5) = ~(_DWORD)v58 ^ 1;
        v16 = &DirectComposition::CRotateTransform3DMarshaler::`vftable';
        goto LABEL_25;
      }
      v14 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v13 - 3);
      if ( (_DWORD)v14 )
      {
        if ( (_DWORD)v14 == 1 )
        {
          v57 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            v14,
                            (unsigned __int64)a2,
                            0x60uLL,
                            0x33734344u);
          v6 = v57;
          if ( !v57 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v57 + 8) = 0;
          v57[6] = 0LL;
          v57[3] = (void **)1;
          *((_DWORD *)v57 + 9) = 153;
          *((_DWORD *)v57 + 5) = ~(_DWORD)v57 ^ 1;
          v16 = &DirectComposition::CScaleTransform3DMarshaler::`vftable';
          goto LABEL_25;
        }
        return 3221225485LL;
      }
      v15 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                        v14,
                        (unsigned __int64)a2,
                        0x58uLL,
                        0x74734344u);
      v6 = v15;
      if ( !v15 )
      {
        goto LABEL_44;
      }
      *((_DWORD *)v15 + 8) = 0;
      v15[6] = 0LL;
      v15[3] = (void **)1;
      *((_DWORD *)v15 + 9) = 152;
      *((_DWORD *)v15 + 5) = ~(_DWORD)v15 ^ 1;
      v16 = &DirectComposition::CScaleTransformMarshaler::`vftable';
    }
LABEL_25:
    *v6 = v16;
    goto LABEL_11;
  }
  if ( (_DWORD)this == 125 )
  {
    v56 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
            this,
            (unsigned __int64)a2,
            0x58uLL,
            0x68714344u);
    if ( !v56 )
    {
      goto LABEL_44;
    }
    DirectComposition::CParticleBaseBehaviorMarshaler::CParticleBaseBehaviorMarshaler((__int64)v56, 125);
    v37 = &DirectComposition::CParticleVector4BehaviorMarshaler::`vftable';
    goto LABEL_69;
  }
  if ( (unsigned int)this > 0x54 )
  {
    if ( (unsigned int)this > 0x78 )
    {
      v49 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)this - 121);
      if ( !(_DWORD)v49 )
      {
        v55 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          v49,
                          (unsigned __int64)a2,
                          0xD0uLL,
                          0x67714344u);
        v6 = v55;
        if ( !v55 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v55 + 8) = 0;
        v55[6] = 0LL;
        v55[3] = (void **)1;
        *((_DWORD *)v55 + 9) = 121;
        *((_DWORD *)v55 + 5) = ~(_DWORD)v55 ^ 1;
        v16 = &DirectComposition::CParticleGeneratorMarshaler::`vftable';
        goto LABEL_25;
      }
      v50 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v49 - 1);
      if ( (_DWORD)v50 )
      {
        v51 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v50 - 1);
        if ( (_DWORD)v51 )
        {
          if ( (_DWORD)v51 != 1 )
          {
            return 3221225485LL;
          }
          v52 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                  v51,
                  (unsigned __int64)a2,
                  0x58uLL,
                  0x69714344u);
          if ( !v52 )
          {
            goto LABEL_44;
          }
          DirectComposition::CParticleBaseBehaviorMarshaler::CParticleBaseBehaviorMarshaler((__int64)v52, 124);
          v37 = &DirectComposition::CParticleVector4BehaviorMarshaler::`vftable';
        }
        else
        {
          v53 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                  v51,
                  (unsigned __int64)a2,
                  0x58uLL,
                  0x66714344u);
          if ( !v53 )
          {
            goto LABEL_44;
          }
          DirectComposition::CParticleBaseBehaviorMarshaler::CParticleBaseBehaviorMarshaler((__int64)v53, 123);
          v37 = &DirectComposition::CParticleVector4BehaviorMarshaler::`vftable';
        }
      }
      else
      {
        v54 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                v50,
                (unsigned __int64)a2,
                0x58uLL,
                0x65714344u);
        if ( !v54 )
        {
          goto LABEL_44;
        }
        DirectComposition::CParticleBaseBehaviorMarshaler::CParticleBaseBehaviorMarshaler((__int64)v54, 122);
        v37 = &DirectComposition::CParticleVector4BehaviorMarshaler::`vftable';
      }
      goto LABEL_69;
    }
    if ( (_DWORD)this != 120 )
    {
      v39 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)this - 100);
      if ( !(_DWORD)v39 )
      {
        v47 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          v39,
                          (unsigned __int64)a2,
                          0xA0uLL,
                          0x626C4344u);
        v6 = v47;
        if ( !v47 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v47 + 8) = 0;
        v47[6] = 0LL;
        v47[3] = (void **)1;
        *((_DWORD *)v47 + 9) = 100;
        *((_DWORD *)v47 + 5) = ~(_DWORD)v47 ^ 1;
        v16 = &DirectComposition::CLinearGradientLegacyMilBrushMarshaler::`vftable';
        v6[13] = 0LL;
        v6[14] = 0LL;
        v6[15] = 0LL;
        goto LABEL_25;
      }
      v40 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v39 - 11);
      if ( !(_DWORD)v40 )
      {
        v46 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          v40,
                          (unsigned __int64)a2,
                          0x88uLL,
                          0x676D4344u);
        v6 = v46;
        if ( v46 )
        {
          *((_DWORD *)v46 + 8) = 0;
          v46[6] = 0LL;
          v46[3] = (void **)1;
          *((_DWORD *)v46 + 9) = 111;
          *((_DWORD *)v46 + 5) = ~(_DWORD)v46 ^ 1;
          *v46 = &DirectComposition::CMeshGeometry2DMarshaler::`vftable';
          v46[8] = 0LL;
          v46[9] = 0LL;
          v46[10] = 0LL;
          v46[11] = 0LL;
          v46[12] = 0LL;
          v46[13] = 0LL;
          v46[14] = 0LL;
          v46[15] = 0LL;
          v46[16] = 0LL;
          goto LABEL_11;
        }
        goto LABEL_44;
      }
      v41 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v40 - 4);
      if ( !(_DWORD)v41 )
      {
        v45 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          v41,
                          (unsigned __int64)a2,
                          0x50uLL,
                          0x72714344u);
        v6 = v45;
        if ( !v45 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v45 + 8) = 0;
        v45[6] = 0LL;
        v45[3] = (void **)1;
        *((_DWORD *)v45 + 9) = 115;
        *((_DWORD *)v45 + 5) = ~(_DWORD)v45 ^ 1;
        v16 = &DirectComposition::CParticleAttractorMarshaler::`vftable';
        goto LABEL_25;
      }
      v42 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v41 - 2);
      if ( !(_DWORD)v42 )
      {
        v44 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                          v42,
                          (unsigned __int64)a2,
                          0x90uLL,
                          0x62714344u);
        v6 = v44;
        if ( !v44 )
        {
          goto LABEL_44;
        }
        *((_DWORD *)v44 + 8) = 0;
        v44[6] = 0LL;
        v44[3] = (void **)1;
        *((_DWORD *)v44 + 9) = 117;
        *((_DWORD *)v44 + 5) = ~(_DWORD)v44 ^ 1;
        v16 = &DirectComposition::CParticleBehaviorsMarshaler::`vftable';
        goto LABEL_25;
      }
      if ( (_DWORD)v42 != 1 )
      {
        return 3221225485LL;
      }
      v43 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
              v42,
              (unsigned __int64)a2,
              0x58uLL,
              0x64714344u);
      if ( !v43 )
      {
        goto LABEL_44;
      }
      DirectComposition::CParticleBaseBehaviorMarshaler::CParticleBaseBehaviorMarshaler((__int64)v43, 118);
      v37 = &DirectComposition::CParticleVector4BehaviorMarshaler::`vftable';
      goto LABEL_69;
    }
    v48 = (DirectComposition::CParticleEmitterVisualMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                  this,
                                                                  (unsigned __int64)a2,
                                                                  0x228uLL,
                                                                  0x76714344u);
    if ( !v48 )
    {
      goto LABEL_44;
    }
    v11 = (void ***)DirectComposition::CParticleEmitterVisualMarshaler::CParticleEmitterVisualMarshaler(v48);
LABEL_19:
    v6 = v11;
    goto LABEL_11;
  }
  if ( (_DWORD)this == 84 )
  {
    v38 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                      this,
                      (unsigned __int64)a2,
                      0xB8uLL,
                      0x62694344u);
    v6 = v38;
    if ( !v38 )
    {
      goto LABEL_44;
    }
    *((_DWORD *)v38 + 8) = 0;
    v38[6] = 0LL;
    v38[3] = (void **)1;
    *((_DWORD *)v38 + 9) = 84;
    *((_DWORD *)v38 + 5) = ~(_DWORD)v38 ^ 1;
    v16 = &DirectComposition::CImageLegacyMilBrushMarshaler::`vftable';
    goto LABEL_25;
  }
  if ( (unsigned int)this > 0x2B )
  {
    if ( (_DWORD)this == 58 )
    {
      v19 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                        this,
                        (unsigned __int64)a2,
                        0x58uLL,
                        0x67654344u);
      v6 = v19;
      if ( !v19 )
      {
        goto LABEL_44;
      }
      *((_DWORD *)v19 + 8) = 0;
      v19[6] = 0LL;
      v19[3] = (void **)1;
      *((_DWORD *)v19 + 9) = 58;
      *((_DWORD *)v19 + 5) = ~(_DWORD)v19 ^ 1;
      v16 = &DirectComposition::CEffectGroupMarshaler::`vftable';
      goto LABEL_25;
    }
    if ( (_DWORD)this != 50 )
    {
      switch ( (_DWORD)this )
      {
        case 'A':
          v35 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            this,
                            (unsigned __int64)a2,
                            0x70uLL,
                            0x64674344u);
          v6 = v35;
          if ( !v35 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v35 + 8) = 0;
          v35[6] = 0LL;
          v35[3] = (void **)1;
          *((_DWORD *)v35 + 9) = 65;
          *((_DWORD *)v35 + 5) = ~(_DWORD)v35 ^ 1;
          v34 = &DirectComposition::CGdiSpriteBitmapMarshaler::`vftable';
          break;
        case 'E':
          v33 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            this,
                            (unsigned __int64)a2,
                            0x50uLL,
                            0x67674344u);
          v6 = v33;
          if ( !v33 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v33 + 8) = 0;
          v33[6] = 0LL;
          v33[3] = (void **)1;
          *((_DWORD *)v33 + 9) = 69;
          *((_DWORD *)v33 + 5) = ~(_DWORD)v33 ^ 1;
          v34 = &DirectComposition::CGeometry2DGroupMarshaler::`vftable';
          break;
        case 'H':
          v32 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                            this,
                            (unsigned __int64)a2,
                            0x50uLL,
                            0x76674344u);
          v6 = v32;
          if ( !v32 )
          {
            goto LABEL_44;
          }
          *((_DWORD *)v32 + 8) = 0;
          v32[6] = 0LL;
          v32[3] = (void **)1;
          *((_DWORD *)v32 + 9) = 72;
          *((_DWORD *)v32 + 5) = ~(_DWORD)v32 ^ 1;
          v16 = &DirectComposition::CGlobalDCompVisualMarshaler::`vftable';
          goto LABEL_25;
        default:
          return 3221225485LL;
      }
      goto LABEL_64;
    }
    v36 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
            this,
            (unsigned __int64)a2,
            0x188uLL,
            0x79634344u);
    if ( !v36 )
    {
      goto LABEL_44;
    }
    DirectComposition::CVisualMarshaler::CVisualMarshaler((__int64)v36, 50);
    v37 = &DirectComposition::CCursorVisualMarshaler::`vftable';
LABEL_69:
    *v6 = v37;
    goto LABEL_11;
  }
  if ( (_DWORD)this == 43 )
  {
    v31 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                      this,
                      (unsigned __int64)a2,
                      0x60uLL,
                      0x6C744344u);
    v6 = v31;
    if ( !v31 )
    {
      goto LABEL_44;
    }
    *((_DWORD *)v31 + 8) = 0;
    v31[6] = 0LL;
    v31[3] = (void **)1;
    *((_DWORD *)v31 + 9) = 43;
    *((_DWORD *)v31 + 5) = ~(_DWORD)v31 ^ 1;
    v16 = &DirectComposition::CCompositionTextLineMarshaler::`vftable';
    goto LABEL_25;
  }
  v4 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)this - 3);
  if ( !(_DWORD)v4 )
  {
    v5 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                     v4,
                     (unsigned __int64)a2,
                     0x68uLL,
                     0x68614344u);
    v6 = v5;
    if ( v5 )
    {
      *((_DWORD *)v5 + 8) = 0;
      v5[6] = 0LL;
      v5[3] = (void **)1;
      *((_DWORD *)v5 + 9) = 3;
      *((_DWORD *)v5 + 5) = ~(_DWORD)v5 ^ 1;
      v7 = &DirectComposition::CAnimationControllerMarshaler::`vftable';
LABEL_10:
      *v6 = v7;
      v6[9] = 0LL;
      v6[10] = 0LL;
      v6[11] = 0LL;
LABEL_11:
      *a2 = v6;
      return 0LL;
    }
    goto LABEL_44;
  }
  v21 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v4 - 2);
  if ( !(_DWORD)v21 )
  {
    v22 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                      v21,
                      (unsigned __int64)a2,
                      0x78uLL,
                      0x72744344u);
    v6 = v22;
    if ( !v22 )
    {
      goto LABEL_44;
    }
    *((_DWORD *)v22 + 8) = 0;
    v22[6] = 0LL;
    v22[3] = (void **)1;
    *((_DWORD *)v22 + 9) = 5;
    *((_DWORD *)v22 + 5) = ~(_DWORD)v22 ^ 1;
    *v22 = &DirectComposition::CAnimationTriggerMarshaler::`vftable';
LABEL_39:
    v6[10] = 0LL;
    v6[11] = 0LL;
    v6[12] = 0LL;
    goto LABEL_11;
  }
  v26 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v21 - 2);
  if ( !(_DWORD)v26 )
  {
    v30 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                      v26,
                      (unsigned __int64)a2,
                      0x58uLL,
                      0x77614344u);
    v6 = v30;
    if ( v30 )
    {
      *((_DWORD *)v30 + 8) = 0;
      v30[6] = 0LL;
      v30[3] = (void **)1;
      *((_DWORD *)v30 + 9) = 7;
      *((_DWORD *)v30 + 5) = ~(_DWORD)v30 ^ 1;
      *v30 = &DirectComposition::CAtlasedRectsGroupMarshaler::`vftable';
      v30[8] = 0LL;
      v30[9] = 0LL;
      v30[10] = 0LL;
      goto LABEL_11;
    }
    goto LABEL_44;
  }
  v27 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v26 - 1);
  if ( !(_DWORD)v27 )
  {
    v29 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                      v27,
                      (unsigned __int64)a2,
                      0x70uLL,
                      0x30614344u);
    v6 = v29;
    if ( v29 )
    {
      *((_DWORD *)v29 + 8) = 0;
      v29[6] = 0LL;
      v29[3] = (void **)1;
      *((_DWORD *)v29 + 9) = 8;
      *((_DWORD *)v29 + 5) = ~(_DWORD)v29 ^ 1;
      *v29 = &DirectComposition::CAtlasedRectsMeshMarshaler::`vftable';
      v29[8] = 0LL;
      v29[9] = 0LL;
      v29[10] = 0LL;
      v29[11] = 0LL;
      v29[12] = 0LL;
      v29[13] = 0LL;
      goto LABEL_11;
    }
    goto LABEL_44;
  }
  if ( (_DWORD)v27 == 27 )
  {
    v28 = (void ***)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                      v27,
                      (unsigned __int64)a2,
                      0x60uLL,
                      0x72674344u);
    v6 = v28;
    if ( !v28 )
    {
      goto LABEL_44;
    }
    *((_DWORD *)v28 + 8) = 0;
    v28[6] = 0LL;
    v28[3] = (void **)1;
    *((_DWORD *)v28 + 9) = 35;
    *((_DWORD *)v28 + 5) = ~(_DWORD)v28 ^ 1;
    v16 = &DirectComposition::CCompositionGlyphRunMarshaler::`vftable';
    goto LABEL_25;
  }
  return 3221225485LL;
}
