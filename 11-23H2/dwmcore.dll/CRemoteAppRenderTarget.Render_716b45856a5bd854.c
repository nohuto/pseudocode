/*
 * XREFs of ?Render@CRemoteAppRenderTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     ?Render@CRemoteAppRenderTarget@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?CalcOcclusion@CDirtyRegion@@QEBAJXZ
 *     ?CalcVailAlphaMode@CRemoteAppRenderTarget@@IEBA?AW4DXGI_ALPHA_MODE@@XZ
 *     ?ForceFullDirty@CDirtyRegion@@QEBAXXZ
 *     ?GetContentOffset@CRemoteAppRenderTarget@@IEBA?AUD2D_POINT_2F@@XZ
 *     ?GetTreeBounds@CRemoteAppRenderTarget@@IEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?IsEmpty@CDirtyRegion@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RailMultimonRenderAndPresent@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@AEBVCDirtyRegion@@@Z
 *     ?RenderDirtyRegion@CRemoteAppRenderTarget@@IEAAJPEAVCDrawingContext@@PEAVISwapChain@@AEBVCDirtyRegion@@PEAW4ProtectionMode@1@@Z
 *     ?ScheduleScribblesForRenderTarget@CSuperWetInkManager@@QEAAJPEAVIVailRenderTarget@@AEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRemoteAppRenderTarget::Render(
        CRemoteAppRenderTarget *this,
        struct CDrawingContext *a2,
        __int64 a3,
        bool *a4)
{
  __int64 v4; // r11
  __int64 v6; // r14
  unsigned __int32 v9; // ebx
  char v10; // r15
  char *v11; // rsi
  CDirtyRegion *v12; // r14
  __m128 v13; // xmm4
  __m128 v14; // xmm3
  int v15; // xmm2_4
  int v16; // xmm1_4
  char v17; // al
  unsigned int v18; // ebx
  __int64 (__fastcall ***v19)(_QWORD, __m128i *); // rcx
  int v20; // xmm0_4
  char *v21; // rax
  struct CDrawingContext *v22; // rdx
  signed __int32 v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  bool v27; // zf
  signed __int32 v28; // eax
  __int64 v29; // rcx
  signed __int32 v30; // eax
  __int64 v31; // rcx
  char *v32; // rdx
  signed __int32 v33; // eax
  __int64 v34; // rcx
  signed __int32 v35; // eax
  __int64 v36; // rcx
  char v37; // al
  _BYTE v39[8]; // [rsp+30h] [rbp-30h] BYREF
  __m128i v40; // [rsp+38h] [rbp-28h] BYREF
  struct CDrawingContext *v41; // [rsp+48h] [rbp-18h] BYREF
  float v42; // [rsp+50h] [rbp-10h]
  float v43; // [rsp+54h] [rbp-Ch]

  v4 = 0LL;
  v41 = a2;
  *a4 = 0;
  v6 = *((_QWORD *)this - 31);
  v9 = 0;
  v10 = 0;
  if ( v6 )
  {
    v11 = (char *)this - 328;
    if ( *(int *)(*((_QWORD *)this - 41) + 1104LL) >= 5 )
    {
      v12 = (CDirtyRegion *)(v6 + 104);
      if ( !CDirtyRegion::IsEmpty(v12) )
      {
        CDirtyRegion::CalcOcclusion(v12);
        if ( *(_DWORD *)(*(_QWORD *)v11 + 1104LL) == 5 )
        {
          v33 = CRemoteAppRenderTarget::RailMultimonRenderAndPresent(
                  (CRemoteAppRenderTarget *)((char *)this - 344),
                  a2,
                  v12);
          v4 = 0LL;
          v9 = v33;
          if ( v33 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, v33, 0x9Fu, 0LL);
            return v9;
          }
        }
        else
        {
          v4 = 0LL;
          if ( *(_DWORD *)(*(_QWORD *)v11 + 1104LL) == 6 && *((_QWORD *)this - 22) )
          {
            CRemoteAppRenderTarget::GetContentOffset(
              (CRemoteAppRenderTarget *)((char *)this - 344),
              (float *)v40.m128i_i32);
            v13 = (__m128)v40.m128i_u32[0];
            v14 = (__m128)v40.m128i_u32[1];
            if ( *(float *)v40.m128i_i32 != *((float *)this - 16)
              || *(float *)&v40.m128i_i32[1] != *((float *)this - 15) )
            {
              v15 = v40.m128i_i32[0] ^ _xmm;
              v16 = v40.m128i_i32[1] ^ _xmm;
              *((_QWORD *)this - 20) = 1065353216LL;
              *((_QWORD *)this - 19) = 0LL;
              *((_DWORD *)this - 36) = 0;
              *(_QWORD *)((char *)this - 140) = 1065353216LL;
              *(_QWORD *)((char *)this - 132) = 0LL;
              *((_DWORD *)this - 31) = 0;
              *((_QWORD *)this - 15) = 1065353216LL;
              *((_DWORD *)this - 28) = v15;
              *((_DWORD *)this - 27) = v16;
              *((_DWORD *)this - 26) = 0;
              *((_DWORD *)this - 25) = 1065353216;
              v17 = *((_BYTE *)this - 95) & 0xC0 | 0x17;
              *((_BYTE *)this - 96) = 84;
              *((_BYTE *)this - 95) = v17;
              *((_QWORD *)this - 8) = _mm_unpacklo_ps(v13, v14).m128_u64[0];
              CDirtyRegion::ForceFullDirty(v12);
            }
            v18 = CRemoteAppRenderTarget::CalcVailAlphaMode((CRemoteAppRenderTarget *)((char *)this - 344));
            v19 = (__int64 (__fastcall ***)(_QWORD, __m128i *))(*(int *)(*(_QWORD *)(*((_QWORD *)this - 22) + 8LL) + 8LL)
                                                              + *((_QWORD *)this - 22)
                                                              + 8LL);
            if ( v18 != *(_DWORD *)((**v19)(v19, &v40) + 4) )
            {
              if ( v18 == 3 )
              {
                v20 = (int)FLOAT_1_0;
              }
              else
              {
                v20 = 0;
              }
              *((_DWORD *)this - 52) = v20;
              (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this - 22) + 56LL))(*((_QWORD *)this - 22), v18);
              CDirtyRegion::ForceFullDirty(v12);
            }
            v21 = (char *)this - 192;
            if ( this == (CRemoteAppRenderTarget *)344 )
            {
              v21 = 0LL;
            }
            v22 = v41;
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 256LL) + 88LL) = v21;
            v10 = 1;
            v23 = CRemoteAppRenderTarget::RenderDirtyRegion(
                    (CRemoteAppRenderTarget *)((char *)this - 344),
                    v22,
                    *((struct ISwapChain **)this - 22),
                    v12,
                    (enum CRemoteAppRenderTarget::ProtectionMode *)&v40);
            v4 = 0LL;
            v9 = v23;
            if ( v23 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, v23, 0xD1u, 0LL);
              goto LABEL_39;
            }
            if ( v40.m128i_i32[0] && v40.m128i_i32[0] != *((_DWORD *)this - 14) )
            {
              v25 = *((_QWORD *)this - 22);
              v26 = 32LL;
              v27 = v40.m128i_i32[0] == 2;
              *((_DWORD *)this - 14) = v40.m128i_i32[0];
              if ( !v27 )
              {
                v26 = 0LL;
              }
              v28 = (*(__int64 (__fastcall **)(__int64, char *, __int64))(*(_QWORD *)v25 + 48LL))(
                      v25,
                      (char *)this - 240,
                      v26);
              v9 = v28;
              if ( v28 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v29, 0LL, 0, v28, 0xDEu, 0LL);
                goto LABEL_39;
              }
              CDirtyRegion::ForceFullDirty(v12);
              v30 = CRemoteAppRenderTarget::RenderDirtyRegion(
                      (CRemoteAppRenderTarget *)((char *)this - 344),
                      v41,
                      *((struct ISwapChain **)this - 22),
                      v12,
                      (enum CRemoteAppRenderTarget::ProtectionMode *)&v40);
              v4 = 0LL;
              v9 = v30;
              if ( v30 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, v30, 0xE5u, 0LL);
LABEL_39:
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v11 + 256LL) + 88LL) = 0LL;
                return v9;
              }
            }
            *((_BYTE *)this - 50) = 1;
            *a4 = 1;
          }
        }
      }
    }
  }
  v11 = (char *)this - 328;
  if ( *(_DWORD *)(*((_QWORD *)this - 41) + 1104LL) == 6 && *((_QWORD *)this - 31) != v4 )
  {
    CRemoteAppRenderTarget::GetTreeBounds((__int64)this - 344, (__int64)&v41);
    v40.m128i_i64[0] = 0LL;
    v40.m128i_i32[2] = (int)(float)(v42 - *(float *)&v41);
    v40.m128i_i32[3] = (int)(float)(v43 - *((float *)&v41 + 1));
    if ( this == (CRemoteAppRenderTarget *)344 )
    {
      v32 = 0LL;
    }
    else
    {
      v32 = (char *)this - 192;
    }
    v35 = CSuperWetInkManager::ScheduleScribblesForRenderTarget(
            *(struct ID3D12Device **)(*(_QWORD *)v11 + 256LL),
            (__int64)v32,
            &v40,
            v39);
    v9 = v35;
    if ( v35 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, v35, 0x102u, 0LL);
    }
    else
    {
      v37 = v39[0];
      *((_BYTE *)this - 50) |= v39[0];
      *a4 |= v37;
    }
  }
  if ( v10 )
  {
    goto LABEL_39;
  }
  return v9;
}
