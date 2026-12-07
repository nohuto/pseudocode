/*
 * XREFs of ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callers:
 *     ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0?$CSharedResourceMarshaler@VCInteractionMarshaler@DirectComposition@@$01@DirectComposition@@QEAA@PEBVCSharedSystemResource@1@@Z
 *     ??0?$CSharedResourceMarshaler@VCVisualMarshaler@DirectComposition@@$01@DirectComposition@@QEAA@PEBVCSharedSystemResource@1@@Z
 *     ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

__int64 __fastcall DirectComposition::GeneratedCreateSharedWriteMarshaler(
        DirectComposition *this,
        unsigned __int64 a2,
        const struct DirectComposition::CSharedSystemResource *a3,
        struct DirectComposition::CResourceMarshaler **a4)
{
  _DWORD *v6; // rax
  _DWORD *v7; // r8
  void **v8; // rax
  DirectComposition::CInteractionMarshaler *v10; // rax
  _QWORD *v11; // rax
  _DWORD *v12; // rax
  _DWORD *v13; // rax
  _DWORD *v14; // rax
  NSInstrumentation::CLeakTrackingAllocator *v15; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v16; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v17; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v18; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v19; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v20; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v21; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v22; // rcx
  _DWORD *v23; // rax
  _DWORD *v24; // rax
  _DWORD *v25; // rax
  _DWORD *v26; // rax
  _DWORD *v27; // rax
  _DWORD *v28; // rax
  _DWORD *v29; // rax
  _DWORD *v30; // rax
  DirectComposition::CVisualMarshaler *v31; // rax
  _DWORD *v32; // rax
  DirectComposition::CRegionGeometryMarshaler *v33; // rax
  _DWORD *v34; // rax
  _DWORD *v35; // rax
  _DWORD *QuotaZInit; // rax

  if ( (unsigned int)this > 0x6D )
  {
    v15 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)this - 110);
    if ( !(_DWORD)v15 )
    {
      QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v15, a2, 0x90uLL, 0x30734344u);
      v7 = QuotaZInit;
      if ( !QuotaZInit )
      {
        goto LABEL_38;
      }
      QuotaZInit[8] = 0;
      *((_QWORD *)QuotaZInit + 6) = 0LL;
      *((_QWORD *)QuotaZInit + 3) = 1LL;
      QuotaZInit[9] = 110;
      QuotaZInit[5] = ~(_DWORD)QuotaZInit ^ 1;
      v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CMatrixTransform3DMarshaler,2>::`vftable';
      goto LABEL_23;
    }
    v16 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v15 - 18);
    if ( !(_DWORD)v16 )
    {
      v35 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v16, a2, 0x50uLL, 0x30734344u);
      v7 = v35;
      if ( v35 )
      {
        v35[8] = 0;
        *((_QWORD *)v35 + 6) = 0LL;
        *((_QWORD *)v35 + 3) = 1LL;
        v35[9] = 128;
        *((_QWORD *)v35 + 9) = a2;
        v35[5] = ~(_DWORD)v35 ^ 1;
        v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CPrimitiveColorMarshaler,2>::`vftable';
        goto LABEL_14;
      }
      goto LABEL_38;
    }
    v17 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v16 - 3);
    if ( (_DWORD)v17 )
    {
      v18 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v17 - 11);
      if ( !(_DWORD)v18 )
      {
        v33 = (DirectComposition::CRegionGeometryMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                               v18,
                                                               a2,
                                                               0x80uLL,
                                                               0x30734344u);
        if ( v33 )
        {
          DirectComposition::CRegionGeometryMarshaler::CRegionGeometryMarshaler(v33);
          *((_QWORD *)v7 + 15) = a2;
          *(_QWORD *)v7 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CRegionGeometryMarshaler,2>::`vftable';
          goto LABEL_15;
        }
        goto LABEL_38;
      }
      v19 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v18 - 1);
      if ( (_DWORD)v19 )
      {
        v20 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v19 - 53);
        if ( (_DWORD)v20 )
        {
          v21 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v20 - 1);
          if ( !(_DWORD)v21 )
          {
            v30 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v21, a2, 0x48uLL, 0x30734344u);
            v7 = v30;
            if ( !v30 )
            {
              goto LABEL_38;
            }
            v30[8] = 0;
            *((_QWORD *)v30 + 6) = 0LL;
            *((_QWORD *)v30 + 3) = 1LL;
            v30[9] = 197;
            v30[5] = ~(_DWORD)v30 ^ 1;
            v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualBitmapMarshaler,2>::`vftable';
            goto LABEL_41;
          }
          v22 = (NSInstrumentation::CLeakTrackingAllocator *)(unsigned int)((_DWORD)v21 - 4);
          if ( !(_DWORD)v22 )
          {
            v29 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v22, a2, 0x48uLL, 0x30734344u);
            v7 = v29;
            if ( !v29 )
            {
              goto LABEL_38;
            }
            v29[8] = 0;
            *((_QWORD *)v29 + 6) = 0LL;
            *((_QWORD *)v29 + 3) = 1LL;
            v29[9] = 201;
            v29[5] = ~(_DWORD)v29 ^ 1;
            v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualReferenceControllerMarshaler,2>::`vftable';
            goto LABEL_41;
          }
          if ( (_DWORD)v22 != 1 )
          {
            return 3221225485LL;
          }
          v23 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v22, a2, 0x68uLL, 0x30734344u);
          v7 = v23;
          if ( !v23 )
          {
            goto LABEL_38;
          }
          v23[8] = 0;
          *((_QWORD *)v23 + 6) = 0LL;
          *((_QWORD *)v23 + 3) = 1LL;
          v23[9] = 202;
          v23[5] = ~(_DWORD)v23 ^ 1;
          v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualSurfaceMarshaler,2>::`vftable';
LABEL_37:
          *((_QWORD *)v7 + 12) = a2;
          goto LABEL_14;
        }
        v31 = (DirectComposition::CVisualMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                       v20,
                                                       a2,
                                                       0x180uLL,
                                                       0x30734344u);
        if ( !v31 )
        {
          goto LABEL_38;
        }
        v11 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>(
                v31,
                a2);
LABEL_18:
        v7 = v11;
        goto LABEL_15;
      }
      v32 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v19, a2, 0x70uLL, 0x30734344u);
      v7 = v32;
      if ( !v32 )
      {
        goto LABEL_38;
      }
      v32[8] = 0;
      *((_QWORD *)v32 + 6) = 0LL;
      *((_QWORD *)v32 + 3) = 1LL;
      v32[9] = 143;
      v32[14] = 3;
      v32[5] = ~(_DWORD)v32 ^ 1;
      v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CRemoteAppRenderTargetMarshaler,2>::`vftable';
    }
    else
    {
      v34 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(v17, a2, 0x70uLL, 0x30734344u);
      v7 = v34;
      if ( !v34 )
      {
        goto LABEL_38;
      }
      v34[8] = 0;
      *((_QWORD *)v34 + 6) = 0LL;
      *((_QWORD *)v34 + 3) = 1LL;
      v34[9] = 131;
      v34[5] = ~(_DWORD)v34 ^ 1;
      v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CProjectedShadowCasterMarshaler,2>::`vftable';
    }
    *((_QWORD *)v7 + 13) = a2;
    goto LABEL_14;
  }
  switch ( (_DWORD)this )
  {
    case 0x6D:
      v28 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x68uLL, 0x30734344u);
      v7 = v28;
      if ( !v28 )
      {
        goto LABEL_38;
      }
      v28[8] = 0;
      *((_QWORD *)v28 + 6) = 0LL;
      *((_QWORD *)v28 + 3) = 1LL;
      v28[9] = 109;
      v28[5] = ~(_DWORD)v28 ^ 1;
      v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CMatrixTransformMarshaler,2>::`vftable';
      goto LABEL_37;
    case 0x59:
      v10 = (DirectComposition::CInteractionMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                          this,
                                                          a2,
                                                          0x158uLL,
                                                          0x30734344u);
      if ( !v10 )
      {
        goto LABEL_38;
      }
      v11 = DirectComposition::CSharedResourceMarshaler<DirectComposition::CInteractionMarshaler,2>::CSharedResourceMarshaler<DirectComposition::CInteractionMarshaler,2>(
              v10,
              a2);
      goto LABEL_18;
    case 0x22:
      v13 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x90uLL, 0x30734344u);
      v7 = v13;
      if ( !v13 )
      {
        goto LABEL_38;
      }
      v13[8] = 0;
      *((_QWORD *)v13 + 6) = 0LL;
      *((_QWORD *)v13 + 3) = 1LL;
      v13[9] = 34;
      v13[5] = ~(_DWORD)v13 ^ 1;
      v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCompositionDistantLightMarshaler,2>::`vftable';
LABEL_23:
      *((_QWORD *)v7 + 17) = a2;
      goto LABEL_14;
    case 0x29:
      v12 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0xD0uLL, 0x30734344u);
      v7 = v12;
      if ( v12 )
      {
        v12[8] = 0;
        *((_QWORD *)v12 + 6) = 0LL;
        *((_QWORD *)v12 + 3) = 1LL;
        v12[9] = 41;
        *((_QWORD *)v12 + 25) = a2;
        v12[5] = ~(_DWORD)v12 ^ 1;
        v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCompositionSpotLightMarshaler,2>::`vftable';
        goto LABEL_14;
      }
LABEL_38:
      v7 = 0LL;
      goto LABEL_15;
    case 0x20:
      v14 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x80uLL, 0x30734344u);
      v7 = v14;
      if ( v14 )
      {
        v14[8] = 0;
        *((_QWORD *)v14 + 6) = 0LL;
        *((_QWORD *)v14 + 3) = 1LL;
        v14[9] = 32;
        *((_QWORD *)v14 + 15) = a2;
        v14[5] = ~(_DWORD)v14 ^ 1;
        v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCompositionAmbientLightMarshaler,2>::`vftable';
        goto LABEL_14;
      }
      goto LABEL_38;
    case 0x13:
      v27 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x68uLL, 0x30734344u);
      v7 = v27;
      if ( !v27 )
      {
        goto LABEL_38;
      }
      v27[8] = 0;
      *((_QWORD *)v27 + 6) = 0LL;
      *((_QWORD *)v27 + 3) = 1LL;
      v27[9] = 19;
      *((_WORD *)v27 + 36) = 257;
      v27[5] = ~(_DWORD)v27 ^ 1;
      v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCaptureControllerMarshaler,2>::`vftable';
      v7[22] = 0x40000000;
      goto LABEL_37;
    case 0x26:
      v26 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0xA8uLL, 0x30734344u);
      v7 = v26;
      if ( v26 )
      {
        v26[8] = 0;
        *((_QWORD *)v26 + 6) = 0LL;
        *((_QWORD *)v26 + 3) = 1LL;
        v26[9] = 38;
        *((_QWORD *)v26 + 20) = a2;
        v26[5] = ~(_DWORD)v26 ^ 1;
        v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CCompositionPointLightMarshaler,2>::`vftable';
        goto LABEL_14;
      }
      goto LABEL_38;
    case 0x50:
      v25 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x68uLL, 0x30734344u);
      v7 = v25;
      if ( !v25 )
      {
        goto LABEL_38;
      }
      v25[8] = 0;
      *((_QWORD *)v25 + 6) = 0LL;
      *((_QWORD *)v25 + 3) = 1LL;
      v25[9] = 80;
      v25[4] |= 0x20u;
      v25[5] = ~(_DWORD)v25 ^ 1;
      v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CHolographicInteropTextureMarshaler,2>::`vftable';
      goto LABEL_37;
    case 0x5E:
      v24 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x48uLL, 0x30734344u);
      v7 = v24;
      if ( !v24 )
      {
        goto LABEL_38;
      }
      v24[8] = 0;
      *((_QWORD *)v24 + 6) = 0LL;
      *((_QWORD *)v24 + 3) = 1LL;
      v24[9] = 94;
      v24[5] = ~(_DWORD)v24 ^ 1;
      v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CLegacyAnimationTriggerMarshaler,2>::`vftable';
LABEL_41:
      *((_QWORD *)v7 + 8) = a2;
      goto LABEL_14;
    case 0x6A:
      v6 = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(this, a2, 0x88uLL, 0x30734344u);
      v7 = v6;
      if ( v6 )
      {
        v6[8] = 0;
        *((_QWORD *)v6 + 6) = 0LL;
        *((_QWORD *)v6 + 3) = 1LL;
        v6[5] = ~(_DWORD)v6 ^ 1;
        v6[9] = 106;
        v8 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CManipulationTransformMarshaler,2>::`vftable';
        *((_QWORD *)v7 + 16) = a2;
LABEL_14:
        *(_QWORD *)v7 = v8;
LABEL_15:
        *(_QWORD *)a3 = v7;
        return 0LL;
      }
      goto LABEL_38;
  }
  return 3221225485LL;
}
