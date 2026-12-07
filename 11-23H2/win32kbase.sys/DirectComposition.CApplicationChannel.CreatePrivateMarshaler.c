/*
 * XREFs of ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CreateInternalPrivateResource@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ??0CAnimationLoggingManagerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CBaseAnimationMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CBatchDeferralMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CBrushMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CCaptureRenderTargetMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CCompositionCubeMapMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CCompositionLightMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CCompositionMipmapSurfaceMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CContentMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CDataSourceReaderMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CDDisplayRenderTargetMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CDesktopTreeMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CDropShadowMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CFilterEffectMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CGenericMarshaler@DirectComposition@@QEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CGradientBrushMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CHolographicExclusiveModeMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CHolographicExclusiveViewMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CHolographicInteropTextureMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CHolographicViewerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CHoverPointerSourceMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionTrackerBindingManagerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CInteractionTrackerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CLegacyAnimationTriggerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CLegacyRenderTargetMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CNaturalAnimationMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CNotificationResourceMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CPrimitiveColorMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CProjectedShadowReceiverMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CProjectedShadowSceneMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CRedirectVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CRemoteAppRenderTargetMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CRemoteRenderTargetMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CSceneObjectMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CSharedSectionWrapperMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CSpatialRemarshalerMarshaler@DirectComposition@@QEAA@XZ
 *     ??0CVisualMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CVisualSurfaceMarshaler@DirectComposition@@QEAA@XZ
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreatePrivateMarshaler(
        DirectComposition::CApplicationChannel *this,
        unsigned __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // r14
  int v4; // ebx
  int PrivateMarshaler; // esi
  NSInstrumentation::CLeakTrackingAllocator *v7; // rax
  NSInstrumentation::CLeakTrackingAllocator *v8; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v9; // rax
  void **v10; // rax
  PVOID v11; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v12; // rax
  NSInstrumentation::CLeakTrackingAllocator *v14; // rax
  NSInstrumentation::CLeakTrackingAllocator *v15; // rax
  NSInstrumentation::CLeakTrackingAllocator *v16; // rax
  NSInstrumentation::CLeakTrackingAllocator *v17; // rax
  NSInstrumentation::CLeakTrackingAllocator *v18; // rax
  bool v19; // zf
  int v20; // eax
  bool v21; // zf
  NSInstrumentation::CLeakTrackingAllocator *v22; // rax
  NSInstrumentation::CLeakTrackingAllocator *v23; // rax
  NSInstrumentation::CLeakTrackingAllocator *v24; // rax
  PVOID v25; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v26; // rax
  PVOID v27; // rcx
  const unsigned __int64 *v28; // rdx
  DirectComposition::CVisualSurfaceMarshaler *v29; // rax
  __int64 v30; // rax
  int v31; // eax
  NSInstrumentation::CLeakTrackingAllocator *v32; // rax
  NSInstrumentation::CLeakTrackingAllocator *v33; // rax
  PVOID v34; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v35; // rax
  NSInstrumentation::CLeakTrackingAllocator *v36; // rax
  NSInstrumentation::CLeakTrackingAllocator *v37; // rax
  NSInstrumentation::CLeakTrackingAllocator *v38; // rax
  char *v39; // rax
  char *v40; // rdx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  __int64 v43; // r8
  DirectComposition::CInteractionMarshaler *v44; // rax
  DirectComposition::CAnimationLoggingManagerMarshaler *v45; // rax
  NSInstrumentation::CLeakTrackingAllocator *v46; // rax
  PVOID v47; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v48; // rax
  NSInstrumentation::CLeakTrackingAllocator *v49; // rax
  PVOID v50; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v51; // rax
  NSInstrumentation::CLeakTrackingAllocator *v52; // rax
  DirectComposition::CDropShadowMarshaler *v53; // rax
  PVOID v54; // rcx
  PVOID v55; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v56; // rax
  PVOID v57; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v58; // rax
  NSInstrumentation::CLeakTrackingAllocator *v59; // rax
  DirectComposition::CHoverPointerSourceMarshaler *v60; // rax
  NSInstrumentation::CLeakTrackingAllocator *v61; // rax
  PVOID v62; // rcx
  DirectComposition::CProjectedShadowSceneMarshaler *v63; // rax
  DirectComposition::CDesktopTreeMarshaler *v64; // rax
  DirectComposition::CLegacyRenderTargetMarshaler *v65; // rax
  DirectComposition::CProjectedShadowReceiverMarshaler *v66; // rax
  DirectComposition::CRemoteRenderTargetMarshaler *v67; // rax
  PVOID v68; // rcx
  PVOID v69; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v70; // rax
  PVOID v71; // rcx
  DirectComposition::CBatchDeferralMarshaler *v72; // rax
  DirectComposition::CCaptureControllerMarshaler *v73; // rax
  NSInstrumentation::CLeakTrackingAllocator *v74; // rax
  DirectComposition::CCaptureRenderTargetMarshaler *v75; // rax
  DirectComposition::CCompositionCubeMapMarshaler *v76; // rax
  PVOID v77; // rcx
  PVOID v78; // rcx
  PVOID v79; // rcx
  PVOID v80; // rcx
  DirectComposition::CCompositionMipmapSurfaceMarshaler *v81; // rax
  DirectComposition::CDDisplayRenderTargetMarshaler *v82; // rax
  DirectComposition::CDataSourceReaderMarshaler *v83; // rax
  NSInstrumentation::CLeakTrackingAllocator *v84; // rax
  NSInstrumentation::CLeakTrackingAllocator *v85; // rax
  NSInstrumentation::CLeakTrackingAllocator *v86; // rax
  PVOID v87; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v88; // rax
  NSInstrumentation::CLeakTrackingAllocator *v89; // rax
  NSInstrumentation::CLeakTrackingAllocator *v90; // rax
  PVOID v91; // rcx
  DirectComposition::CHolographicViewerMarshaler *v92; // rax
  DirectComposition::CHolographicInteropTextureMarshaler *v93; // rax
  DirectComposition::CHolographicExclusiveViewMarshaler *v94; // rax
  DirectComposition::CHolographicExclusiveModeMarshaler *v95; // rax
  PVOID v96; // rcx
  PVOID v97; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v98; // rax
  PVOID v99; // rcx
  DirectComposition::CInteractionTrackerMarshaler *v100; // rax
  NSInstrumentation::CLeakTrackingAllocator *v101; // rax
  DirectComposition::CLegacyAnimationTriggerMarshaler *v102; // rax
  DirectComposition::CInteractionTrackerBindingManagerMarshaler *v103; // rax
  NSInstrumentation::CLeakTrackingAllocator *v104; // rax
  PVOID v105; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v106; // rax
  char v107; // al
  LARGE_INTEGER *v108; // rax
  DirectComposition::CPrimitiveColorMarshaler *v109; // rax
  PVOID v110; // rcx
  DirectComposition::CRedirectVisualMarshaler *v111; // rax
  PVOID v112; // rax
  _QWORD *v113; // rcx
  PVOID v114; // rcx
  DirectComposition::CRemoteAppRenderTargetMarshaler *v115; // rax
  PVOID v116; // rcx
  DirectComposition::CSharedSectionWrapperMarshaler *v117; // rax
  PVOID v118; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v119; // rax
  PVOID v120; // rcx
  DirectComposition::CSpatialRemarshalerMarshaler *v121; // rax
  PVOID QuotaZInit; // rcx
  PVOID v123; // rax
  NSInstrumentation::CLeakTrackingAllocator *v124; // rax
  NSInstrumentation::CLeakTrackingAllocator *v125; // rax
  PVOID v126; // rcx
  PVOID v127; // rax
  PVOID v128; // rcx
  PVOID v129; // rcx
  _QWORD v130[2]; // [rsp+20h] [rbp-20h] BYREF
  __m128i v131; // [rsp+30h] [rbp-10h] BYREF
  int v132; // [rsp+78h] [rbp+38h] BYREF
  NSInstrumentation::CLeakTrackingAllocator *v133; // [rsp+88h] [rbp+48h] BYREF

  v3 = (_QWORD *)a3;
  v133 = 0LL;
  v4 = a2;
  PrivateMarshaler = 0;
  if ( (unsigned int)a2 > 0x9E )
  {
    if ( (unsigned int)a2 <= 0xB7 )
    {
      if ( (_DWORD)a2 == 183 )
      {
        QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0xB8uLL, 0x65664344u);
        if ( QuotaZInit )
        {
          DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)QuotaZInit, 183);
          v28 = &DirectComposition::CTableTransferEffectMarshaler::`vftable';
          goto LABEL_107;
        }
        goto LABEL_236;
      }
      if ( (unsigned int)a2 > 0xAE )
      {
        if ( (_DWORD)a2 == 175 )
        {
          goto LABEL_367;
        }
        if ( (_DWORD)a2 != 176 )
        {
          if ( (_DWORD)a2 == 177 )
          {
            v24 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x88uLL,
                                                                 0x736F4344u);
            v8 = v24;
            if ( !v24 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v24 + 8) = 0;
            *((_QWORD *)v24 + 6) = 0LL;
            *((_QWORD *)v24 + 3) = 1LL;
            *((_DWORD *)v24 + 9) = 177;
            *((_DWORD *)v24 + 5) = ~(_DWORD)v24 ^ 1;
            v10 = &DirectComposition::CSpriteShapeMarshaler::`vftable';
            goto LABEL_37;
          }
          if ( (_DWORD)a2 != 178 )
          {
            if ( (_DWORD)a2 == 181 )
            {
              v18 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x80uLL,
                                                                   0x736A4344u);
              v8 = v18;
              if ( !v18 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v18 + 8) = 0;
              *((_QWORD *)v18 + 6) = 0LL;
              *((_QWORD *)v18 + 3) = 1LL;
              *((_DWORD *)v18 + 9) = 181;
              *((_DWORD *)v18 + 5) = ~(_DWORD)v18 ^ 1;
              v10 = &DirectComposition::CSurfaceBrushMarshaler::`vftable';
              goto LABEL_37;
            }
            goto LABEL_84;
          }
          v131.m128i_i64[0] = (__int64)v130;
          v130[0] = 260LL;
          v131.m128i_i64[1] = (__int64)&v132;
          v132 = 1987265348;
          v11 = NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___(
                  (__int64)gpLeakTrackingAllocator,
                  0x190uLL,
                  0x76734344u,
                  &v131);
          if ( v11 )
          {
            DirectComposition::CVisualMarshaler::CVisualMarshaler((__int64)v11, 178);
            *((_DWORD *)v8 + 98) = 0;
            *(_QWORD *)v8 = &DirectComposition::CSpriteVisualMarshaler::`vftable';
            goto LABEL_38;
          }
          goto LABEL_236;
        }
        v121 = (DirectComposition::CSpatialRemarshalerMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                    this,
                                                                    a2,
                                                                    0x178uLL,
                                                                    0x797A4344u);
        if ( !v121 )
        {
LABEL_236:
          v8 = 0LL;
          goto LABEL_38;
        }
        v30 = (__int64)DirectComposition::CSpatialRemarshalerMarshaler::CSpatialRemarshalerMarshaler(v121);
        goto LABEL_112;
      }
      if ( (_DWORD)a2 == 174 )
      {
        v120 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x90uLL, 0x61734344u);
        if ( v120 )
        {
          DirectComposition::CContentMarshaler::CContentMarshaler((__int64)v120, 174);
          v28 = &DirectComposition::CSnapshotMarshaler::`vftable';
          goto LABEL_107;
        }
        goto LABEL_236;
      }
      if ( (_DWORD)a2 != 165 )
      {
        switch ( (_DWORD)a2 )
        {
          case 0xA7:
            v118 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x88uLL, 0x65664344u);
            if ( v118 )
            {
              DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v118, 167);
              v28 = &DirectComposition::CShadowEffectMarshaler::`vftable';
              goto LABEL_107;
            }
            goto LABEL_236;
          case 0xA8:
            v25 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x198uLL, 0x68734344u);
            if ( v25 )
            {
              DirectComposition::CVisualMarshaler::CVisualMarshaler((__int64)v25, 168);
              *((_DWORD *)v8 + 100) = 0;
              *(_QWORD *)v8 = &DirectComposition::CShapeVisualMarshaler::`vftable';
              goto LABEL_38;
            }
            goto LABEL_236;
          case 0xA9:
            v38 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x48uLL,
                                                                 0x73734344u);
            v8 = v38;
            if ( !v38 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v38 + 8) = 0;
            *((_QWORD *)v38 + 6) = 0LL;
            *((_QWORD *)v38 + 3) = 1LL;
            *((_DWORD *)v38 + 9) = 169;
            *((_DWORD *)v38 + 5) = ~(_DWORD)v38 ^ 1;
            v10 = &DirectComposition::CSharedSectionMarshaler::`vftable';
            goto LABEL_37;
        }
        v20 = a2 - 171;
        if ( (_DWORD)a2 == 171 )
        {
          v117 = (DirectComposition::CSharedSectionWrapperMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                        this,
                                                                        a2,
                                                                        0x48uLL,
                                                                        0x677A4344u);
          if ( !v117 )
          {
            goto LABEL_236;
          }
          v30 = (__int64)DirectComposition::CSharedSectionWrapperMarshaler::CSharedSectionWrapperMarshaler(v117);
          goto LABEL_112;
        }
        goto LABEL_82;
      }
      v119 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                            this,
                                                            a2,
                                                            0x60uLL,
                                                            0x6E6D4344u);
      v8 = v119;
      if ( !v119 )
      {
        return (unsigned int)-1073741801;
      }
      *((_DWORD *)v119 + 8) = 0;
      *((_QWORD *)v119 + 6) = 0LL;
      *((_QWORD *)v119 + 3) = 1LL;
      *((_DWORD *)v119 + 9) = 165;
      *((_DWORD *)v119 + 5) = ~(_DWORD)v119 ^ 1;
      v10 = &DirectComposition::CSceneSurfaceMaterialInputMarshaler::`vftable';
LABEL_37:
      *(_QWORD *)v8 = v10;
      goto LABEL_38;
    }
    if ( (unsigned int)a2 > 0xC7 )
    {
      switch ( (_DWORD)a2 )
      {
        case 0xC9:
          v49 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                               this,
                                                               a2,
                                                               0x40uLL,
                                                               0x66724344u);
          v8 = v49;
          if ( !v49 )
          {
LABEL_85:
            v8 = v133;
            goto LABEL_38;
          }
          *((_DWORD *)v49 + 8) = 0;
          *((_QWORD *)v49 + 6) = 0LL;
          *((_QWORD *)v49 + 3) = 1LL;
          *((_DWORD *)v49 + 9) = 201;
          *((_DWORD *)v49 + 5) = ~(_DWORD)v49 ^ 1;
          v10 = &DirectComposition::CVisualReferenceControllerMarshaler::`vftable';
          break;
        case 0xCA:
          v29 = (DirectComposition::CVisualSurfaceMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                this,
                                                                a2,
                                                                0x60uLL,
                                                                0x736C4344u);
          if ( !v29 )
          {
            goto LABEL_236;
          }
          v30 = (__int64)DirectComposition::CVisualSurfaceMarshaler::CVisualSurfaceMarshaler(v29);
          goto LABEL_112;
        case 0xCB:
          v59 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                               this,
                                                               a2,
                                                               0x48uLL,
                                                               0x776A4344u);
          v8 = v59;
          if ( !v59 )
          {
            return (unsigned int)-1073741801;
          }
          *((_DWORD *)v59 + 8) = 0;
          *((_QWORD *)v59 + 6) = 0LL;
          *((_QWORD *)v59 + 3) = 1LL;
          *((_DWORD *)v59 + 9) = 203;
          *((_DWORD *)v59 + 5) = ~(_DWORD)v59 ^ 1;
          v10 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
          break;
        case 0xCC:
          v129 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x178uLL, 0x6E774344u);
          if ( v129 )
          {
            DirectComposition::CVisualMarshaler::CVisualMarshaler((__int64)v129, 204);
            v28 = (const unsigned __int64 *)&DirectComposition::CWindowNodeMarshaler::`vftable';
            goto LABEL_107;
          }
          goto LABEL_236;
        case 0xCD:
          v128 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x50uLL, 0x73794344u);
          if ( v128 )
          {
            DirectComposition::CContentMarshaler::CContentMarshaler((__int64)v128, 205);
            v28 = &DirectComposition::CYCbCrSurfaceMarshaler::`vftable';
            goto LABEL_107;
          }
          goto LABEL_236;
        default:
          goto LABEL_84;
      }
      goto LABEL_37;
    }
    switch ( (_DWORD)a2 )
    {
      case 0xC7:
        goto LABEL_367;
      case 0xC0:
        v126 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x98uLL, 0x65664344u);
        if ( v126 )
        {
          DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v126, 192);
          v28 = &DirectComposition::CTurbulenceEffectMarshaler::`vftable';
          goto LABEL_107;
        }
        goto LABEL_236;
      case 0xC2:
        v125 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                              this,
                                                              a2,
                                                              0x58uLL,
                                                              0x62764344u);
        v8 = v125;
        if ( !v125 )
        {
          return (unsigned int)-1073741801;
        }
        *((_DWORD *)v125 + 8) = 0;
        *((_QWORD *)v125 + 6) = 0LL;
        *((_QWORD *)v125 + 3) = 1LL;
        *((_DWORD *)v125 + 9) = 194;
        *((_DWORD *)v125 + 5) = ~(_DWORD)v125 ^ 1;
        v10 = &DirectComposition::CViewBoxMarshaler::`vftable';
        goto LABEL_37;
      case 0xC3:
        v124 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                              this,
                                                              a2,
                                                              0xD0uLL,
                                                              0x6D764344u);
        v8 = v124;
        if ( !v124 )
        {
          return (unsigned int)-1073741801;
        }
        *((_DWORD *)v124 + 8) = 0;
        *((_QWORD *)v124 + 6) = 0LL;
        *((_QWORD *)v124 + 3) = 1LL;
        *((_DWORD *)v124 + 9) = 195;
        *((_DWORD *)v124 + 5) = ~(_DWORD)v124 ^ 1;
        v10 = &DirectComposition::CVirtualMonitorCaptureRenderTargetMarshaler::`vftable';
        goto LABEL_37;
    }
    if ( (_DWORD)a2 != 196 )
    {
      if ( (_DWORD)a2 == 198 )
      {
        v123 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x70uLL, 0x72764344u);
        if ( v123 )
        {
          DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler((__int64)v123, 198);
          v28 = &DirectComposition::CVisualCaptureMarshaler::`vftable';
          goto LABEL_107;
        }
        goto LABEL_236;
      }
      goto LABEL_84;
    }
    v131.m128i_i64[0] = (__int64)v130;
    v130[0] = 260LL;
    v131.m128i_i64[1] = (__int64)&v132;
    v132 = 1769358148;
    v15 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___(
                                                         (__int64)gpLeakTrackingAllocator,
                                                         0x178uLL,
                                                         0x69764344u,
                                                         &v131);
    v8 = v15;
    if ( !v15 )
    {
      return (unsigned int)-1073741801;
    }
    *((_DWORD *)v15 + 8) = 0;
    *((_QWORD *)v15 + 6) = 0LL;
    *((_QWORD *)v15 + 3) = 1LL;
    *((_DWORD *)v15 + 9) = 196;
    *((_DWORD *)v15 + 5) = ~(_DWORD)v15 ^ 1;
    *(_QWORD *)v15 = &DirectComposition::CVisualMarshaler::`vftable';
    *((_QWORD *)v15 + 40) = 0LL;
    *((_QWORD *)v15 + 41) = 0LL;
    *((_QWORD *)v15 + 42) = 0LL;
    *((_QWORD *)v15 + 43) = 0LL;
    *((_QWORD *)v15 + 44) = 0LL;
    *((_QWORD *)v15 + 45) = 0LL;
    *((_DWORD *)v15 + 92) = 0;
  }
  else
  {
    if ( (_DWORD)a2 == 158 )
    {
      v116 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x58uLL, 0x687A4344u);
      if ( v116 )
      {
        DirectComposition::CSceneObjectMarshaler::CSceneObjectMarshaler((__int64)v116, 158);
        v28 = &DirectComposition::CSceneMeshRendererComponentMarshaler::`vftable';
        goto LABEL_107;
      }
      goto LABEL_236;
    }
    if ( (unsigned int)a2 <= 0x4B )
    {
      if ( (_DWORD)a2 == 75 )
      {
        v91 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x60uLL, 0x63684344u);
        if ( !v91 )
        {
          goto LABEL_236;
        }
        DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler((__int64)v91, 75);
        v28 = &DirectComposition::CHolographicCompositionMarshaler::`vftable';
        goto LABEL_107;
      }
      if ( (unsigned int)a2 <= 0x22 )
      {
        if ( (_DWORD)a2 == 34 )
        {
          v55 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x88uLL, 0x6C644344u);
          if ( !v55 )
          {
            goto LABEL_236;
          }
          DirectComposition::CCompositionLightMarshaler::CCompositionLightMarshaler((__int64)v55, 34);
          v28 = &DirectComposition::CCompositionDistantLightMarshaler::`vftable';
          goto LABEL_107;
        }
        if ( (unsigned int)a2 <= 0x13 )
        {
          if ( (_DWORD)a2 == 19 )
          {
            v73 = (DirectComposition::CCaptureControllerMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                      this,
                                                                      a2,
                                                                      0x60uLL,
                                                                      0x71634344u);
            if ( !v73 )
            {
              goto LABEL_236;
            }
            v30 = (__int64)DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(v73);
            goto LABEL_112;
          }
          if ( (_DWORD)a2 == 9 )
          {
            v52 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x48uLL,
                                                                 0x626A4344u);
            v8 = v52;
            if ( !v52 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v52 + 8) = 0;
            *((_QWORD *)v52 + 6) = 0LL;
            *((_QWORD *)v52 + 3) = 1LL;
            *((_DWORD *)v52 + 9) = 9;
            *((_DWORD *)v52 + 5) = ~(_DWORD)v52 ^ 1;
            v10 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
            goto LABEL_37;
          }
          if ( (unsigned int)a2 > 9 )
          {
            switch ( (_DWORD)a2 )
            {
              case 0xC:
                v72 = (DirectComposition::CBatchDeferralMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                      this,
                                                                      a2,
                                                                      0x40uLL,
                                                                      0x64624344u);
                if ( !v72 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CBatchDeferralMarshaler::CBatchDeferralMarshaler(v72);
                goto LABEL_112;
              case 0xD:
                goto LABEL_367;
              case 0xE:
                v71 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x78uLL, 0x65664344u);
                if ( !v71 )
                {
                  goto LABEL_236;
                }
                DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v71, 14);
                v28 = &DirectComposition::CBlendEffectMarshaler::`vftable';
                goto LABEL_107;
              case 0xF:
                v58 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                     this,
                                                                     a2,
                                                                     0x48uLL,
                                                                     0x646A4344u);
                v8 = v58;
                if ( !v58 )
                {
                  return (unsigned int)-1073741801;
                }
                *((_DWORD *)v58 + 8) = 0;
                *((_QWORD *)v58 + 6) = 0LL;
                *((_QWORD *)v58 + 3) = 1LL;
                *((_DWORD *)v58 + 9) = 15;
                *((_DWORD *)v58 + 5) = ~(_DWORD)v58 ^ 1;
                v10 = &DirectComposition::CBlurredWallpaperBackdropBrushMarshaler::`vftable';
                break;
              default:
                v31 = a2 - 16;
                if ( (_DWORD)a2 != 16 )
                {
LABEL_333:
                  v21 = v31 == 2;
LABEL_83:
                  if ( !v21 )
                  {
                    goto LABEL_84;
                  }
LABEL_367:
                  v127 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x50uLL, 0x6D674344u);
                  if ( v127 )
                  {
                    v30 = DirectComposition::CGenericMarshaler::CGenericMarshaler((__int64)v127, v4);
                    goto LABEL_112;
                  }
                  goto LABEL_236;
                }
                v70 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                     this,
                                                                     a2,
                                                                     0x80uLL,
                                                                     0x65664344u);
                v8 = v70;
                if ( !v70 )
                {
                  return (unsigned int)-1073741801;
                }
                *((_DWORD *)v70 + 8) = 0;
                *((_QWORD *)v70 + 6) = 0LL;
                *((_QWORD *)v70 + 3) = 1LL;
                *((_DWORD *)v70 + 9) = 16;
                *((_DWORD *)v70 + 5) = ~(_DWORD)v70 ^ 1;
                v10 = &DirectComposition::CBrightnessEffectMarshaler::`vftable';
                *((_DWORD *)v8 + 18) = 0;
                *((_QWORD *)v8 + 10) = 0LL;
                *((_QWORD *)v8 + 11) = 0LL;
                *((_QWORD *)v8 + 12) = 0LL;
                *((_DWORD *)v8 + 26) = 0;
                break;
            }
            goto LABEL_37;
          }
          switch ( (_DWORD)a2 )
          {
            case 1:
              v69 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x98uLL, 0x65664344u);
              if ( !v69 )
              {
                goto LABEL_236;
              }
              DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v69, 1);
              v28 = &DirectComposition::CAffineTransform2DEffectMarshaler::`vftable';
              goto LABEL_107;
            case 2:
              v39 = (char *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                              this,
                              a2,
                              0xF8uLL,
                              0x6E614344u);
              v40 = v39;
              if ( !v39 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v39 + 12) = 0;
              v41 = (_QWORD *)((char *)this + 336);
              *((_QWORD *)v39 + 8) = 0LL;
              *((_QWORD *)v39 + 5) = 1LL;
              *((_DWORD *)v39 + 13) = 2;
              *((_DWORD *)v39 + 9) = ((_DWORD)v39 + 16) ^ 0xFFFFFFFE;
              *(_QWORD *)v39 = &DirectComposition::CAnimationMarshaler::`vftable'{for `DirectComposition::CBaseAnimation'};
              *((_QWORD *)v39 + 2) = &DirectComposition::CAnimationMarshaler::`vftable'{for `DirectComposition::CResourceMarshaler'};
              v42 = v39 + 128;
              v43 = *((_QWORD *)this + 42);
              if ( *(DirectComposition::CApplicationChannel **)(v43 + 8) != (DirectComposition::CApplicationChannel *)((char *)this + 336) )
              {
                __fastfail(3u);
              }
              *((_QWORD *)v40 + 17) = v41;
              *v42 = v43;
              *(_QWORD *)(v43 + 8) = v42;
              *v41 = v42;
              v8 = (NSInstrumentation::CLeakTrackingAllocator *)(v40 + 16);
              goto LABEL_38;
            case 4:
              v45 = (DirectComposition::CAnimationLoggingManagerMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                              this,
                                                                              a2,
                                                                              0x108uLL,
                                                                              0x6D6C4344u);
              if ( !v45 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CAnimationLoggingManagerMarshaler::CAnimationLoggingManagerMarshaler(v45);
              goto LABEL_112;
            case 6:
              v68 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x88uLL, 0x65664344u);
              if ( !v68 )
              {
                goto LABEL_236;
              }
              DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v68, 6);
              v28 = &DirectComposition::CArithmeticCompositeEffectMarshaler::`vftable';
              goto LABEL_107;
          }
          v20 = a2 - 7;
          v19 = (_DWORD)a2 == 7;
        }
        else
        {
          if ( (unsigned int)a2 > 0x1C )
          {
            switch ( (_DWORD)a2 )
            {
              case 0x1D:
                v131.m128i_i64[0] = (__int64)v130;
                v130[0] = 260LL;
                v131.m128i_i64[1] = (__int64)&v132;
                v132 = 845366084;
                v9 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___(
                                                                    (__int64)gpLeakTrackingAllocator,
                                                                    0x88uLL,
                                                                    0x32634344u,
                                                                    &v131);
                v8 = v9;
                if ( !v9 )
                {
                  return (unsigned int)-1073741801;
                }
                *((_DWORD *)v9 + 8) = 0;
                *((_QWORD *)v9 + 6) = 0LL;
                *((_QWORD *)v9 + 3) = 1LL;
                *((_DWORD *)v9 + 9) = 29;
                *((_DWORD *)v9 + 5) = ~(_DWORD)v9 ^ 1;
                v10 = &DirectComposition::CComponentTransform2DMarshaler::`vftable';
                goto LABEL_37;
              case 0x1E:
                v23 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                     this,
                                                                     a2,
                                                                     0xD8uLL,
                                                                     0x6F634344u);
                v8 = v23;
                if ( !v23 )
                {
                  return (unsigned int)-1073741801;
                }
                *((_DWORD *)v23 + 8) = 0;
                *((_QWORD *)v23 + 6) = 0LL;
                *((_QWORD *)v23 + 3) = 1LL;
                *((_DWORD *)v23 + 9) = 30;
                *((_DWORD *)v23 + 5) = ~(_DWORD)v23 ^ 1;
                v10 = &DirectComposition::CComponentTransform3DMarshaler::`vftable';
                goto LABEL_37;
              case 0x1F:
                v77 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x78uLL, 0x65664344u);
                if ( !v77 )
                {
                  goto LABEL_236;
                }
                DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v77, 31);
                v28 = &DirectComposition::CCompositeEffectMarshaler::`vftable';
                goto LABEL_107;
              case 0x20:
                v54 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x78uLL, 0x6D614344u);
                if ( !v54 )
                {
                  goto LABEL_236;
                }
                DirectComposition::CCompositionLightMarshaler::CCompositionLightMarshaler((__int64)v54, 32);
                v28 = &DirectComposition::CCompositionAmbientLightMarshaler::`vftable';
                goto LABEL_107;
            }
            v76 = (DirectComposition::CCompositionCubeMapMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                       this,
                                                                       a2,
                                                                       0x58uLL,
                                                                       0x6D634344u);
            if ( !v76 )
            {
              goto LABEL_236;
            }
            v30 = (__int64)DirectComposition::CCompositionCubeMapMarshaler::CCompositionCubeMapMarshaler(v76);
            goto LABEL_112;
          }
          switch ( (_DWORD)a2 )
          {
            case 0x1C:
              v27 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x68uLL, 0x74654344u);
              if ( !v27 )
              {
                goto LABEL_236;
              }
              DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler((__int64)v27, 28);
              v28 = &DirectComposition::CCompiledEffectTemplateMarshaler::`vftable';
              goto LABEL_107;
            case 0x14:
              v75 = (DirectComposition::CCaptureRenderTargetMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                          this,
                                                                          a2,
                                                                          0x88uLL,
                                                                          0x72634344u);
              if ( !v75 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CCaptureRenderTargetMarshaler::CCaptureRenderTargetMarshaler(v75);
              goto LABEL_112;
            case 0x16:
              v16 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x58uLL,
                                                                   0x636A4344u);
              v8 = v16;
              if ( !v16 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v16 + 8) = 0;
              *((_QWORD *)v16 + 6) = 0LL;
              *((_QWORD *)v16 + 3) = 1LL;
              *((_DWORD *)v16 + 9) = 22;
              *((_DWORD *)v16 + 5) = ~(_DWORD)v16 ^ 1;
              v10 = &DirectComposition::CColorBrushMarshaler::`vftable';
              goto LABEL_37;
            case 0x17:
              v35 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x50uLL,
                                                                   0x73674344u);
              v8 = v35;
              if ( !v35 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v35 + 8) = 0;
              *((_QWORD *)v35 + 6) = 0LL;
              *((_QWORD *)v35 + 3) = 1LL;
              *((_DWORD *)v35 + 9) = 23;
              *((_DWORD *)v35 + 5) = ~(_DWORD)v35 ^ 1;
              v10 = &DirectComposition::CColorGradientStopMarshaler::`vftable';
              goto LABEL_37;
            case 0x18:
              v74 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0xC8uLL,
                                                                   0x65664344u);
              v8 = v74;
              if ( !v74 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v74 + 8) = 0;
              *((_QWORD *)v74 + 6) = 0LL;
              *((_QWORD *)v74 + 3) = 1LL;
              *((_DWORD *)v74 + 9) = 24;
              *((_DWORD *)v74 + 5) = ~(_DWORD)v74 ^ 1;
              v10 = &DirectComposition::CColorMatrixEffectMarshaler::`vftable';
              *((_DWORD *)v8 + 18) = 0;
              *((_QWORD *)v8 + 10) = 0LL;
              *((_QWORD *)v8 + 11) = 0LL;
              *((_QWORD *)v8 + 12) = 0LL;
              *((_DWORD *)v8 + 26) = 0;
              goto LABEL_37;
          }
          v20 = a2 - 26;
          v19 = (_DWORD)a2 == 26;
        }
        if ( v19 )
        {
          goto LABEL_367;
        }
        goto LABEL_82;
      }
      if ( (unsigned int)a2 <= 0x37 )
      {
        if ( (_DWORD)a2 == 55 )
        {
          v53 = (DirectComposition::CDropShadowMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                             this,
                                                             a2,
                                                             0x78uLL,
                                                             0x73644344u);
          if ( !v53 )
          {
            goto LABEL_236;
          }
          v30 = (__int64)DirectComposition::CDropShadowMarshaler::CDropShadowMarshaler(v53);
          goto LABEL_112;
        }
        if ( (unsigned int)a2 > 0x2E )
        {
          switch ( (_DWORD)a2 )
          {
            case '0':
              v85 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x58uLL,
                                                                   0x66734344u);
              v8 = v85;
              if ( !v85 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v85 + 8) = 0;
              *((_QWORD *)v85 + 6) = 0LL;
              *((_QWORD *)v85 + 3) = 1LL;
              *((_DWORD *)v85 + 9) = 48;
              *((_DWORD *)v85 + 5) = ~(_DWORD)v85 ^ 1;
              v10 = &DirectComposition::CCrossContainerGuestReadWriteSharedSectionMarshaler::`vftable';
              break;
            case '1':
              v84 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x68uLL,
                                                                   0x67734344u);
              v8 = v84;
              if ( !v84 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v84 + 8) = 0;
              *((_QWORD *)v84 + 6) = 0LL;
              *((_QWORD *)v84 + 3) = 1LL;
              *((_DWORD *)v84 + 9) = 169;
              *((_DWORD *)v84 + 5) = ~(_DWORD)v84 ^ 1;
              v10 = &DirectComposition::CCrossContainerHostReadOnlySharedSectionMarshaler::`vftable';
              break;
            case '3':
              v83 = (DirectComposition::CDataSourceReaderMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                       this,
                                                                       a2,
                                                                       0x48uLL,
                                                                       0x72734344u);
              if ( !v83 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CDataSourceReaderMarshaler::CDataSourceReaderMarshaler(v83);
              goto LABEL_112;
            case '4':
              v82 = (DirectComposition::CDDisplayRenderTargetMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                           this,
                                                                           a2,
                                                                           0xA8uLL,
                                                                           0x64644344u);
              if ( !v82 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CDDisplayRenderTargetMarshaler::CDDisplayRenderTargetMarshaler(v82);
              goto LABEL_112;
            case '5':
              v64 = (DirectComposition::CDesktopTreeMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                  this,
                                                                  a2,
                                                                  0x48uLL,
                                                                  0x65644344u);
              if ( !v64 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CDesktopTreeMarshaler::CDesktopTreeMarshaler(v64);
              goto LABEL_112;
            default:
              goto LABEL_84;
          }
        }
        else
        {
          switch ( (_DWORD)a2 )
          {
            case '.':
              v22 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x50uLL,
                                                                   0x636F4344u);
              v8 = v22;
              if ( !v22 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v22 + 8) = 0;
              *((_QWORD *)v22 + 6) = 0LL;
              *((_QWORD *)v22 + 3) = 1LL;
              *((_DWORD *)v22 + 9) = 46;
              *((_DWORD *)v22 + 5) = ~(_DWORD)v22 ^ 1;
              v10 = &DirectComposition::CContainerShapeMarshaler::`vftable';
              goto LABEL_37;
            case '%':
              v81 = (DirectComposition::CCompositionMipmapSurfaceMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                               this,
                                                                               a2,
                                                                               0x60uLL,
                                                                               0x6D6D4344u);
              if ( !v81 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CCompositionMipmapSurfaceMarshaler::CCompositionMipmapSurfaceMarshaler(v81);
              goto LABEL_112;
            case '&':
              v80 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0xA0uLL, 0x6F704344u);
              if ( !v80 )
              {
                goto LABEL_236;
              }
              DirectComposition::CCompositionLightMarshaler::CCompositionLightMarshaler((__int64)v80, 38);
              v28 = &DirectComposition::CCompositionPointLightMarshaler::`vftable';
              goto LABEL_107;
            case '(':
              v79 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x70uLL, 0x62734344u);
              if ( !v79 )
              {
                goto LABEL_236;
              }
              DirectComposition::CBrushMarshaler::CBrushMarshaler((__int64)v79, 40);
              v28 = &DirectComposition::CCompositionSkyBoxBrushMarshaler::`vftable';
              goto LABEL_107;
            case ')':
              v50 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0xC8uLL, 0x70734344u);
              if ( !v50 )
              {
                goto LABEL_236;
              }
              DirectComposition::CCompositionLightMarshaler::CCompositionLightMarshaler((__int64)v50, 41);
              v28 = &DirectComposition::CCompositionSpotLightMarshaler::`vftable';
              goto LABEL_107;
          }
          if ( (_DWORD)a2 != 42 )
          {
            if ( (_DWORD)a2 == 45 )
            {
              v78 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0xA0uLL, 0x61634344u);
              if ( !v78 )
              {
                goto LABEL_236;
              }
              DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler((__int64)v78, 45);
              v28 = &DirectComposition::CConditionalExpressionMarshaler::`vftable';
              goto LABEL_107;
            }
            goto LABEL_84;
          }
          v37 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                               this,
                                                               a2,
                                                               0x48uLL,
                                                               0x62634344u);
          v8 = v37;
          if ( !v37 )
          {
            return (unsigned int)-1073741801;
          }
          *((_DWORD *)v37 + 8) = 0;
          *((_QWORD *)v37 + 6) = 0LL;
          *((_QWORD *)v37 + 3) = 1LL;
          *((_DWORD *)v37 + 9) = 42;
          *((_DWORD *)v37 + 5) = ~(_DWORD)v37 ^ 1;
          v10 = &DirectComposition::CCompositionSurfaceBitmapMarshaler::`vftable';
        }
        goto LABEL_37;
      }
      if ( (unsigned int)a2 > 0x42 )
      {
        switch ( (_DWORD)a2 )
        {
          case 'C':
          case 'E':
            goto LABEL_367;
          case 'F':
            v90 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x70uLL,
                                                                 0x67634344u);
            v8 = v90;
            if ( !v90 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v90 + 8) = 0;
            *((_QWORD *)v90 + 6) = 0LL;
            *((_QWORD *)v90 + 3) = 1LL;
            *((_DWORD *)v90 + 9) = 70;
            *((_DWORD *)v90 + 5) = ~(_DWORD)v90 ^ 1;
            v10 = &DirectComposition::CClipGroupMarshaler::`vftable';
            break;
          case 'G':
            goto LABEL_367;
          case 'H':
            v89 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x50uLL,
                                                                 0x76674344u);
            v8 = v89;
            if ( !v89 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v89 + 8) = 0;
            *((_QWORD *)v89 + 6) = 0LL;
            *((_QWORD *)v89 + 3) = 1LL;
            *((_DWORD *)v89 + 9) = 72;
            *((_DWORD *)v89 + 5) = ~(_DWORD)v89 ^ 1;
            v10 = &DirectComposition::CGlobalDCompVisualMarshaler::`vftable';
            break;
          default:
            goto LABEL_84;
        }
        goto LABEL_37;
      }
      if ( (_DWORD)a2 != 66 )
      {
        switch ( (_DWORD)a2 )
        {
          case '9':
            v33 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x68uLL,
                                                                 0x656A4344u);
            v8 = v33;
            if ( !v33 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v33 + 8) = 0;
            *((_QWORD *)v33 + 6) = 0LL;
            *((_QWORD *)v33 + 3) = 1LL;
            *((_DWORD *)v33 + 9) = 57;
            *((_DWORD *)v33 + 5) = ~(_DWORD)v33 ^ 1;
            v10 = &DirectComposition::CEffectBrushMarshaler::`vftable';
            break;
          case ';':
            v61 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x70uLL,
                                                                 0x79654344u);
            v8 = v61;
            if ( !v61 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v61 + 8) = 0;
            *((_QWORD *)v61 + 6) = 0LL;
            *((_QWORD *)v61 + 3) = 1LL;
            *((_DWORD *)v61 + 9) = 59;
            *((_DWORD *)v61 + 5) = ~(_DWORD)v61 ^ 1;
            v10 = &DirectComposition::CEllipseGeometryMarshaler::`vftable';
            break;
          case '<':
            v131.m128i_i64[0] = (__int64)v130;
            v130[0] = 260LL;
            v131.m128i_i64[1] = (__int64)&v132;
            v132 = 2019902276;
            v12 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___(
                                                                 (__int64)gpLeakTrackingAllocator,
                                                                 0xE0uLL,
                                                                 0x78654344u,
                                                                 &v131);
            v8 = v12;
            if ( !v12 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v12 + 8) = 0;
            *((_QWORD *)v12 + 6) = 0LL;
            *((_QWORD *)v12 + 3) = 1LL;
            *((_DWORD *)v12 + 9) = 60;
            *((_DWORD *)v12 + 5) = ~(_DWORD)v12 ^ 1;
            v10 = &DirectComposition::CExpressionMarshaler::`vftable';
            goto LABEL_37;
          case '>':
            goto LABEL_367;
          case '?':
            v87 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x80uLL, 0x65664344u);
            if ( !v87 )
            {
              goto LABEL_236;
            }
            DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v87, 63);
            v28 = &DirectComposition::CFloodEffectMarshaler::`vftable';
            goto LABEL_107;
          case '@':
            v86 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x80uLL,
                                                                 0x65664344u);
            v8 = v86;
            if ( !v86 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v86 + 8) = 0;
            *((_QWORD *)v86 + 6) = 0LL;
            *((_QWORD *)v86 + 3) = 1LL;
            *((_DWORD *)v86 + 9) = 64;
            *((_DWORD *)v86 + 5) = ~(_DWORD)v86 ^ 1;
            v10 = &DirectComposition::CGaussianBlurEffectMarshaler::`vftable';
            *((_DWORD *)v8 + 18) = 0;
            *((_QWORD *)v8 + 10) = 0LL;
            *((_QWORD *)v8 + 11) = 0LL;
            *((_QWORD *)v8 + 12) = 0LL;
            *((_DWORD *)v8 + 26) = 0;
            break;
          default:
            goto LABEL_84;
        }
        goto LABEL_37;
      }
      v88 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                           this,
                                                           a2,
                                                           0xF0uLL,
                                                           0x69674344u);
      v8 = v88;
      if ( !v88 )
      {
        return (unsigned int)-1073741801;
      }
      *((_DWORD *)v88 + 8) = 0;
      *((_QWORD *)v88 + 6) = 0LL;
      *((_QWORD *)v88 + 3) = 1LL;
      *((_DWORD *)v88 + 9) = 66;
      *((_DWORD *)v88 + 5) = ~(_DWORD)v88 ^ 1;
      *(_QWORD *)v88 = &DirectComposition::CGenericInkMarshaler::`vftable';
      *((_BYTE *)v88 + 64) = 1;
      *((_QWORD *)v88 + 11) = 1LL;
      *((_BYTE *)v88 + 104) = 1;
      *((_QWORD *)v88 + 16) = 1LL;
      *((_BYTE *)v88 + 180) = 0;
    }
    else
    {
      a3 = 104LL;
      if ( (unsigned int)a2 <= 0x68 )
      {
        if ( (_DWORD)a2 == 104 )
        {
          goto LABEL_367;
        }
        if ( (unsigned int)a2 <= 0x5A )
        {
          if ( (_DWORD)a2 == 90 )
          {
            v100 = (DirectComposition::CInteractionTrackerMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                        this,
                                                                        a2,
                                                                        0x1D0uLL,
                                                                        0x72694344u);
            if ( !v100 )
            {
              goto LABEL_236;
            }
            v30 = (__int64)DirectComposition::CInteractionTrackerMarshaler::CInteractionTrackerMarshaler(v100);
            goto LABEL_112;
          }
          if ( (unsigned int)a2 <= 0x53 )
          {
            switch ( (_DWORD)a2 )
            {
              case 'S':
                v97 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x78uLL, 0x65664344u);
                if ( !v97 )
                {
                  goto LABEL_236;
                }
                DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v97, 83);
                v28 = &DirectComposition::CHueRotationEffectMarshaler::`vftable';
                goto LABEL_107;
              case 'L':
                v96 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x68uLL, 0x64684344u);
                if ( !v96 )
                {
                  goto LABEL_236;
                }
                DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler((__int64)v96, 76);
                v28 = &DirectComposition::CHolographicDisplayMarshaler::`vftable';
                goto LABEL_107;
              case 'M':
                v95 = (DirectComposition::CHolographicExclusiveModeMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                                 this,
                                                                                 a2,
                                                                                 0x48uLL,
                                                                                 0x6D684344u);
                if ( !v95 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CHolographicExclusiveModeMarshaler::CHolographicExclusiveModeMarshaler(v95);
                goto LABEL_112;
              case 'N':
                v94 = (DirectComposition::CHolographicExclusiveViewMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                                 this,
                                                                                 a2,
                                                                                 0x68uLL,
                                                                                 0x65684344u);
                if ( !v94 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CHolographicExclusiveViewMarshaler::CHolographicExclusiveViewMarshaler(v94);
                goto LABEL_112;
              case 'P':
                v93 = (DirectComposition::CHolographicInteropTextureMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                                  this,
                                                                                  a2,
                                                                                  0x60uLL,
                                                                                  0x69684344u);
                if ( !v93 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CHolographicInteropTextureMarshaler::CHolographicInteropTextureMarshaler(v93);
                goto LABEL_112;
              case 'Q':
                v92 = (DirectComposition::CHolographicViewerMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                          this,
                                                                          a2,
                                                                          0x88uLL,
                                                                          0x78684344u);
                if ( !v92 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CHolographicViewerMarshaler::CHolographicViewerMarshaler(v92);
                goto LABEL_112;
              case 'R':
                v60 = (DirectComposition::CHoverPointerSourceMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                           this,
                                                                           a2,
                                                                           0x38uLL,
                                                                           0x70684344u);
                if ( !v60 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CHoverPointerSourceMarshaler::CHoverPointerSourceMarshaler(v60);
                goto LABEL_112;
            }
            goto LABEL_84;
          }
          if ( (_DWORD)a2 == 84 || (_DWORD)a2 == 86 )
          {
            goto LABEL_367;
          }
          if ( (_DWORD)a2 == 87 )
          {
            v99 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x98uLL, 0x61694344u);
            if ( !v99 )
            {
              goto LABEL_236;
            }
            DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler((__int64)v99, 87);
            v28 = &DirectComposition::CInjectionAnimationMarshaler::`vftable';
            goto LABEL_107;
          }
          if ( (_DWORD)a2 != 88 )
          {
            if ( (_DWORD)a2 == 89 )
            {
              v44 = (DirectComposition::CInteractionMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                  this,
                                                                  a2,
                                                                  0x150uLL,
                                                                  0x6F694344u);
              if ( !v44 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CInteractionMarshaler::CInteractionMarshaler(v44);
              goto LABEL_112;
            }
            goto LABEL_84;
          }
          v98 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                               this,
                                                               a2,
                                                               0xA0uLL,
                                                               0x6B694344u);
          v8 = v98;
          if ( !v98 )
          {
            return (unsigned int)-1073741801;
          }
          *((_DWORD *)v98 + 8) = 0;
          *((_QWORD *)v98 + 6) = 0LL;
          *((_QWORD *)v98 + 3) = 1LL;
          *((_DWORD *)v98 + 9) = 88;
          *((_DWORD *)v98 + 5) = ~(_DWORD)v98 ^ 1;
          *(_QWORD *)v98 = &DirectComposition::CInkMarshaler::`vftable';
          *((_BYTE *)v98 + 120) = 1;
          *((_QWORD *)v98 + 18) = 36LL;
        }
        else
        {
          if ( (unsigned int)a2 > 0x62 )
          {
            switch ( (_DWORD)a2 )
            {
              case 'c':
                v34 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x80uLL, 0x6C6A4344u);
                if ( !v34 )
                {
                  goto LABEL_236;
                }
                DirectComposition::CGradientBrushMarshaler::CGradientBrushMarshaler((__int64)v34, 99);
                v28 = &DirectComposition::CLinearGradientBrushMarshaler::`vftable';
                goto LABEL_107;
              case 'd':
                goto LABEL_367;
              case 'e':
                v105 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x98uLL, 0x65664344u);
                if ( !v105 )
                {
                  goto LABEL_236;
                }
                DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v105, 101);
                v28 = &DirectComposition::CLinearTransferEffectMarshaler::`vftable';
                goto LABEL_107;
            }
            v20 = a2 - 102;
            if ( (_DWORD)a2 != 102 )
            {
              goto LABEL_82;
            }
            v104 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                  this,
                                                                  a2,
                                                                  0x70uLL,
                                                                  0x676C4344u);
            v8 = v104;
            if ( !v104 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v104 + 8) = 0;
            *((_QWORD *)v104 + 6) = 0LL;
            *((_QWORD *)v104 + 3) = 1LL;
            *((_DWORD *)v104 + 9) = 102;
            *((_DWORD *)v104 + 5) = ~(_DWORD)v104 ^ 1;
            v10 = &DirectComposition::CLineGeometryMarshaler::`vftable';
            goto LABEL_37;
          }
          if ( (_DWORD)a2 == 98 )
          {
            goto LABEL_367;
          }
          if ( (_DWORD)a2 == 91 )
          {
            v103 = (DirectComposition::CInteractionTrackerBindingManagerMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                                      this,
                                                                                      a2,
                                                                                      0x70uLL,
                                                                                      0x73694344u);
            if ( !v103 )
            {
              goto LABEL_236;
            }
            v30 = (__int64)DirectComposition::CInteractionTrackerBindingManagerMarshaler::CInteractionTrackerBindingManagerMarshaler(v103);
            goto LABEL_112;
          }
          if ( (_DWORD)a2 != 92 )
          {
            switch ( (_DWORD)a2 )
            {
              case ']':
                v47 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x190uLL, 0x766C4344u);
                if ( v47 )
                {
                  DirectComposition::CVisualMarshaler::CVisualMarshaler((__int64)v47, 93);
                  *((_DWORD *)v8 + 99) = 0;
                  *(_QWORD *)v8 = &DirectComposition::CLayerVisualMarshaler::`vftable';
                  goto LABEL_38;
                }
                goto LABEL_236;
              case '^':
                v102 = (DirectComposition::CLegacyAnimationTriggerMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                                this,
                                                                                a2,
                                                                                0x40uLL,
                                                                                0x74614344u);
                if ( !v102 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CLegacyAnimationTriggerMarshaler::CLegacyAnimationTriggerMarshaler(v102);
                goto LABEL_112;
              case '`':
                v65 = (DirectComposition::CLegacyRenderTargetMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                           this,
                                                                           a2,
                                                                           0x98uLL,
                                                                           0x6B644344u);
                if ( !v65 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CLegacyRenderTargetMarshaler::CLegacyRenderTargetMarshaler(v65);
                goto LABEL_112;
            }
            if ( (_DWORD)a2 != 97 )
            {
              goto LABEL_84;
            }
            v101 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                  this,
                                                                  a2,
                                                                  0x98uLL,
                                                                  0x6A644344u);
            v8 = v101;
            if ( !v101 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v101 + 8) = 0;
            *((_QWORD *)v101 + 6) = 0LL;
            *((_QWORD *)v101 + 3) = 1LL;
            *((_DWORD *)v101 + 9) = 97;
            *((_DWORD *)v101 + 5) = ~(_DWORD)v101 ^ 1;
            v10 = &DirectComposition::CLegacyStereoRenderTargetMarshaler::`vftable';
            goto LABEL_37;
          }
          v131.m128i_i64[0] = (__int64)v130;
          v130[0] = 260LL;
          v131.m128i_i64[1] = (__int64)&v132;
          v132 = 1718305604;
          v14 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___(
                                                               (__int64)gpLeakTrackingAllocator,
                                                               0x130uLL,
                                                               0x666B4344u,
                                                               &v131);
          v8 = v14;
          if ( !v14 )
          {
            return (unsigned int)-1073741801;
          }
          *((_DWORD *)v14 + 8) = 0;
          *((_QWORD *)v14 + 6) = 0LL;
          *((_QWORD *)v14 + 3) = 1LL;
          *((_DWORD *)v14 + 9) = 92;
          *((_DWORD *)v14 + 5) = ~(_DWORD)v14 ^ 1;
          *(_QWORD *)v14 = &DirectComposition::CKeyframeAnimationMarshaler::`vftable';
          *((_DWORD *)v14 + 64) = 1065353216;
          *((_DWORD *)v14 + 65) = 1065353216;
        }
      }
      else
      {
        if ( (unsigned int)a2 > 0x84 )
        {
          if ( (unsigned int)a2 <= 0x8D )
          {
            switch ( (_DWORD)a2 )
            {
              case 0x8D:
                v111 = (DirectComposition::CRedirectVisualMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                        this,
                                                                        a2,
                                                                        0x188uLL,
                                                                        0x76724344u);
                if ( !v111 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CRedirectVisualMarshaler::CRedirectVisualMarshaler(v111);
                break;
              case 0x85:
                v63 = (DirectComposition::CProjectedShadowSceneMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                             this,
                                                                             a2,
                                                                             0x88uLL,
                                                                             0x737A4344u);
                if ( !v63 )
                {
                  goto LABEL_236;
                }
                v30 = (__int64)DirectComposition::CProjectedShadowSceneMarshaler::CProjectedShadowSceneMarshaler(v63);
                break;
              case 0x87:
                v131.m128i_i64[0] = (__int64)v130;
                v130[0] = 260LL;
                v131.m128i_i64[1] = (__int64)&v132;
                v132 = 1651524420;
                v7 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_a6c9ad8a3ccccec93018e691c2ba1200___(
                                                                    (__int64)gpLeakTrackingAllocator,
                                                                    0x70uLL,
                                                                    0x62704344u,
                                                                    &v131);
                v8 = v7;
                if ( v7 )
                {
                  *((_DWORD *)v7 + 8) = 0;
                  *((_QWORD *)v7 + 6) = 0LL;
                  *((_QWORD *)v7 + 3) = 1LL;
                  *((_DWORD *)v7 + 9) = 135;
                  *((_DWORD *)v7 + 5) = ~(_DWORD)v7 ^ 1;
                  *(_QWORD *)v7 = &DirectComposition::CPropertySetMarshaler::`vftable';
                  *((_QWORD *)v7 + 9) = 0LL;
                  *((_QWORD *)v7 + 10) = 0LL;
                  *((_QWORD *)v7 + 11) = 0LL;
                  *((_QWORD *)v7 + 12) = 0LL;
                  goto LABEL_38;
                }
                return (unsigned int)-1073741801;
              case 0x88:
                v57 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x70uLL, 0x787A4344u);
                if ( !v57 )
                {
                  goto LABEL_236;
                }
                DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler((__int64)v57, 136);
                v28 = &DirectComposition::CProxyGeometryClipMarshaler::`vftable';
LABEL_107:
                *(_QWORD *)v8 = v28;
                goto LABEL_38;
              case 0x89:
                v110 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x88uLL, 0x6F6A4344u);
                if ( v110 )
                {
                  DirectComposition::CGradientBrushMarshaler::CGradientBrushMarshaler((__int64)v110, 137);
                  v28 = &DirectComposition::CRadialGradientBrushMarshaler::`vftable';
                  goto LABEL_107;
                }
                goto LABEL_236;
              default:
                v31 = a2 - 138;
                if ( (_DWORD)a2 == 138 )
                {
                  v32 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                       this,
                                                                       a2,
                                                                       0x98uLL,
                                                                       0x63724344u);
                  v8 = v32;
                  if ( !v32 )
                  {
                    return (unsigned int)-1073741801;
                  }
                  *((_DWORD *)v32 + 8) = 0;
                  *((_QWORD *)v32 + 6) = 0LL;
                  *((_QWORD *)v32 + 3) = 1LL;
                  *((_DWORD *)v32 + 9) = 138;
                  *((_DWORD *)v32 + 5) = ~(_DWORD)v32 ^ 1;
                  v10 = &DirectComposition::CRectangleClipMarshaler::`vftable';
                  goto LABEL_37;
                }
                goto LABEL_333;
            }
LABEL_112:
            v8 = (NSInstrumentation::CLeakTrackingAllocator *)v30;
            goto LABEL_38;
          }
          switch ( (_DWORD)a2 )
          {
            case 0x8F:
              v115 = (DirectComposition::CRemoteAppRenderTargetMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                             this,
                                                                             a2,
                                                                             0x68uLL,
                                                                             0x6D644344u);
              if ( !v115 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CRemoteAppRenderTargetMarshaler::CRemoteAppRenderTargetMarshaler(v115);
              goto LABEL_112;
            case 0x90:
              v67 = (DirectComposition::CRemoteRenderTargetMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                         this,
                                                                         a2,
                                                                         0x78uLL,
                                                                         0x70644344u);
              if ( !v67 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CRemoteRenderTargetMarshaler::CRemoteRenderTargetMarshaler(v67);
              goto LABEL_112;
            case 0x91:
              goto LABEL_367;
            case 0x96:
              v114 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x78uLL, 0x65664344u);
              if ( v114 )
              {
                DirectComposition::CFilterEffectMarshaler::CFilterEffectMarshaler((__int64)v114, 150);
                v28 = &DirectComposition::CSaturationEffectMarshaler::`vftable';
                goto LABEL_107;
              }
              goto LABEL_236;
            case 0x97:
              v112 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x50uLL, 0x6C734344u);
              if ( !v112 )
              {
                return (unsigned int)-1073741801;
              }
              DirectComposition::CBaseAnimationMarshaler::CBaseAnimationMarshaler((__int64)v112, 151);
              v113[2] = &DirectComposition::CScalarMarshaler::`vftable'{for `DirectComposition::CResourceMarshaler'};
              *v113 = &DirectComposition::CScalarMarshaler::`vftable'{for `DirectComposition::CBaseAnimation'};
              v8 = (NSInstrumentation::CLeakTrackingAllocator *)(v113 + 2);
              goto LABEL_38;
          }
LABEL_84:
          PrivateMarshaler = DirectComposition::GeneratedCreatePrivateMarshaler(
                               (DirectComposition *)(unsigned int)a2,
                               (void ****)&v133,
                               (struct DirectComposition::CResourceMarshaler **)a3);
          if ( PrivateMarshaler < 0 )
          {
            return (unsigned int)PrivateMarshaler;
          }
          goto LABEL_85;
        }
        if ( (_DWORD)a2 == 132 )
        {
          v66 = (DirectComposition::CProjectedShadowReceiverMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                          this,
                                                                          a2,
                                                                          0x60uLL,
                                                                          0x727A4344u);
          if ( !v66 )
          {
            goto LABEL_236;
          }
          v30 = (__int64)DirectComposition::CProjectedShadowReceiverMarshaler::CProjectedShadowReceiverMarshaler(v66);
          goto LABEL_112;
        }
        if ( (unsigned int)a2 > 0x70 )
        {
          switch ( (_DWORD)a2 )
          {
            case 0x71:
              v26 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x78uLL,
                                                                   0x6E6A4344u);
              v8 = v26;
              if ( !v26 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v26 + 8) = 0;
              *((_QWORD *)v26 + 6) = 0LL;
              *((_QWORD *)v26 + 3) = 1LL;
              *((_DWORD *)v26 + 9) = 113;
              *((_DWORD *)v26 + 5) = ~(_DWORD)v26 ^ 1;
              v10 = &DirectComposition::CNineGridBrushMarshaler::`vftable';
              goto LABEL_37;
            case 0x7E:
              v46 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x70uLL,
                                                                   0x79704344u);
              v8 = v46;
              if ( !v46 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v46 + 8) = 0;
              *((_QWORD *)v46 + 6) = 0LL;
              *((_QWORD *)v46 + 3) = 1LL;
              *((_DWORD *)v46 + 9) = 126;
              *((_DWORD *)v46 + 5) = ~(_DWORD)v46 ^ 1;
              v10 = &DirectComposition::CPathGeometryMarshaler::`vftable';
              break;
            case 0x80:
              v109 = (DirectComposition::CPrimitiveColorMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                      this,
                                                                      a2,
                                                                      0x48uLL,
                                                                      0x63704344u);
              if ( !v109 )
              {
                goto LABEL_236;
              }
              v30 = (__int64)DirectComposition::CPrimitiveColorMarshaler::CPrimitiveColorMarshaler(v109);
              goto LABEL_112;
            case 0x81:
              v36 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0xC8uLL,
                                                                   0x67704344u);
              v8 = v36;
              if ( !v36 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v36 + 8) = 0;
              *((_QWORD *)v36 + 6) = 0LL;
              *((_QWORD *)v36 + 3) = 1LL;
              *((_DWORD *)v36 + 9) = 129;
              *((_DWORD *)v36 + 5) = ~(_DWORD)v36 ^ 1;
              v10 = &DirectComposition::CPrimitiveGroupMarshaler::`vftable';
              break;
            case 0x83:
              v62 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x68uLL, 0x637A4344u);
              if ( !v62 )
              {
                goto LABEL_236;
              }
              DirectComposition::CNotificationResourceMarshaler::CNotificationResourceMarshaler((__int64)v62, 131);
              v28 = &DirectComposition::CProjectedShadowCasterMarshaler::`vftable';
              goto LABEL_107;
            default:
              goto LABEL_84;
          }
          goto LABEL_37;
        }
        if ( (_DWORD)a2 == 112 )
        {
          v108 = (LARGE_INTEGER *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                    this,
                                    a2,
                                    0xC8uLL,
                                    0x616E4344u);
          if ( !v108 )
          {
            goto LABEL_236;
          }
          v30 = (__int64)DirectComposition::CNaturalAnimationMarshaler::CNaturalAnimationMarshaler(v108);
          goto LABEL_112;
        }
        if ( (_DWORD)a2 != 105 )
        {
          if ( (_DWORD)a2 == 106 )
          {
            v48 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x80uLL,
                                                                 0x616D4344u);
            v8 = v48;
            if ( !v48 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v48 + 8) = 0;
            *((_QWORD *)v48 + 6) = 0LL;
            *((_QWORD *)v48 + 3) = 1LL;
            *((_DWORD *)v48 + 9) = 106;
            *((_DWORD *)v48 + 5) = ~(_DWORD)v48 ^ 1;
            v10 = &DirectComposition::CManipulationTransformMarshaler::`vftable';
            goto LABEL_37;
          }
          if ( (_DWORD)a2 == 107 )
          {
            v17 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                 this,
                                                                 a2,
                                                                 0x58uLL,
                                                                 0x6D6A4344u);
            v8 = v17;
            if ( !v17 )
            {
              return (unsigned int)-1073741801;
            }
            *((_DWORD *)v17 + 8) = 0;
            *((_QWORD *)v17 + 6) = 0LL;
            *((_QWORD *)v17 + 3) = 1LL;
            *((_DWORD *)v17 + 9) = 107;
            *((_DWORD *)v17 + 5) = ~(_DWORD)v17 ^ 1;
            v10 = &DirectComposition::CMaskBrushMarshaler::`vftable';
            goto LABEL_37;
          }
          if ( (_DWORD)a2 != 109 )
          {
            v20 = a2 - 110;
            if ( (_DWORD)a2 == 110 )
            {
              v51 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x88uLL,
                                                                   0x336D4344u);
              v8 = v51;
              if ( !v51 )
              {
                return (unsigned int)-1073741801;
              }
              *((_DWORD *)v51 + 8) = 0;
              *((_QWORD *)v51 + 6) = 0LL;
              *((_QWORD *)v51 + 3) = 1LL;
              *((_DWORD *)v51 + 9) = 110;
              *((_DWORD *)v51 + 5) = ~(_DWORD)v51 ^ 1;
              v10 = &DirectComposition::CMatrixTransform3DMarshaler::`vftable';
              goto LABEL_37;
            }
LABEL_82:
            v21 = v20 == 1;
            goto LABEL_83;
          }
          v56 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                               this,
                                                               a2,
                                                               0x60uLL,
                                                               0x746D4344u);
          v8 = v56;
          if ( !v56 )
          {
            return (unsigned int)-1073741801;
          }
          *((_DWORD *)v56 + 8) = 0;
          *((_QWORD *)v56 + 6) = 0LL;
          *((_QWORD *)v56 + 3) = 1LL;
          *((_DWORD *)v56 + 9) = 109;
          *((_DWORD *)v56 + 5) = ~(_DWORD)v56 ^ 1;
          v10 = &DirectComposition::CMatrixTransformMarshaler::`vftable';
          goto LABEL_37;
        }
        v106 = (NSInstrumentation::CLeakTrackingAllocator *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                              this,
                                                              a2,
                                                              0x120uLL,
                                                              0x696D4344u);
        v8 = v106;
        if ( !v106 )
        {
          return (unsigned int)-1073741801;
        }
        *((_DWORD *)v106 + 8) = 0;
        *((_QWORD *)v106 + 6) = 0LL;
        *((_QWORD *)v106 + 3) = 1LL;
        *((_DWORD *)v106 + 9) = 105;
        *((_QWORD *)v106 + 14) = 0LL;
        *((_DWORD *)v106 + 5) = ~(_DWORD)v106 ^ 1;
        *(_QWORD *)v106 = &DirectComposition::CManipulationMarshaler::`vftable';
        v107 = *((_BYTE *)v106 + 108) & 0xFE;
        *((_DWORD *)v8 + 30) = 0;
        *((_BYTE *)v8 + 108) = v107 & 0xF9;
        *((_QWORD *)v8 + 16) = 0LL;
        *((_QWORD *)v8 + 17) = 0LL;
      }
    }
  }
LABEL_38:
  if ( !v8 )
  {
    return (unsigned int)-1073741801;
  }
  *v3 = v8;
  return (unsigned int)PrivateMarshaler;
}
