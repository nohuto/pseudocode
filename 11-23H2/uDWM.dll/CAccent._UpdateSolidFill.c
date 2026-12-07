/*
 * XREFs of ?_UpdateSolidFill@CAccent@@IEAAJPEAVCRenderDataVisual@@KPEBV?$TMilRect_@MUMilRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@M@Z
 * Callers:
 *     ?_UpdateBackgroundGeometry@CAccent@@IEAAJXZ
 *     ?_UpdateTransitionGradient@CAccent@@IEAAXXZ
 *     ?UpdateAccentPolicy@CAccent@@QEAAJPEBUtagRECT@@PEBUACCENT_POLICY@@PEAVCBaseGeometryProxy@@@Z
 *     ?UpdateLayout@CAccent@@UEAAJ_N@Z
 * Callees:
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?GetMonitorRectAtIndex@CDesktopManager@@SA_NIPEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAccent::_UpdateSolidFill(_DWORD *a1, CRenderDataVisual *a2, int a3, const __m128i *a4, float a5)
{
  __m128i v8; // xmm6
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int v20; // ebx
  __int128 v21; // xmm6
  LONG v22; // eax
  float v23; // xmm3_4
  LONG v24; // eax
  float v25; // xmm2_4
  int v26; // edi
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  struct CSolidRectangleInstruction *v30; // [rsp+30h] [rbp-40h] BYREF
  struct tagRECT v31; // [rsp+38h] [rbp-38h] BYREF
  float v32[6]; // [rsp+48h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v30 = 0LL;
  v8 = _mm_loadu_si128(a4);
  v9 = CRenderDataVisual::ClearInstructions(a2);
  v10 = v9;
  if ( v9 < 0 )
  {
    v19 = 797LL;
    goto LABEL_30;
  }
  v32[0] = GammaLUT_sRGB_to_scRGB[(unsigned __int8)a3] / 255.0;
  v32[1] = GammaLUT_sRGB_to_scRGB[(unsigned __int64)(unsigned __int16)a3 >> 8] / 255.0;
  v32[2] = GammaLUT_sRGB_to_scRGB[BYTE2(a3)] / 255.0;
  v11 = a1[73];
  if ( (v11 & 0x800) != 0 )
  {
    a5 = 0.0;
  }
  v32[3] = a5;
  if ( (v11 & 4) != 0 )
  {
    if ( (v11 & 8) != 0 )
    {
      v31 = 0LL;
      v20 = 0;
      v21 = *(_OWORD *)v32;
      while ( 1 )
      {
        if ( !CDesktopManager::GetMonitorRectAtIndex(v20, &v31) )
        {
          goto LABEL_11;
        }
        if ( v31.left || v31.top )
        {
          v22 = 0;
          if ( v31.bottom - v31.top >= 0 )
          {
            v22 = v31.bottom - v31.top;
          }
          v23 = (float)v22;
          v24 = 0;
          if ( v31.right - v31.left >= 0 )
          {
            v24 = v31.right - v31.left;
          }
          v25 = (float)(v31.top - a1[147]);
          v32[0] = (float)(v31.left - a1[146]);
          v32[1] = v25;
          v32[2] = (float)v24 + v32[0];
          v32[3] = v25 + v23;
          Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v30);
          v26 = CSolidRectangleInstruction::Create(&v30);
          if ( v26 < 0 )
          {
            v29 = 832LL;
            goto LABEL_27;
          }
          *((_OWORD *)v30 + 2) = *(_OWORD *)v32;
          *((_OWORD *)v30 + 1) = v21;
          v26 = CRenderDataVisual::AddInstruction(a2, v30, v27, v28);
          if ( v26 < 0 )
          {
            v29 = 835LL;
LABEL_27:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v29,
              (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
              (const char *)(unsigned int)v26);
            v10 = v26;
            goto LABEL_7;
          }
        }
        ++v20;
      }
    }
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v30);
    v9 = CSolidRectangleInstruction::Create(&v30);
    v10 = v9;
    if ( v9 < 0 )
    {
      v19 = 846LL;
    }
    else
    {
      *((_OWORD *)v30 + 2) = _xmm;
      *((_OWORD *)v30 + 1) = *(_OWORD *)v32;
      v9 = CRenderDataVisual::AddInstruction(a2, v30, v16, v17);
      v10 = v9;
      if ( v9 >= 0 )
      {
LABEL_11:
        LOBYTE(v18) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _BYTE))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                                       + 6)
                                                                                     + 24LL)
                                                                       + 160LL))(
          *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 24LL),
          v18,
          0LL,
          0LL,
          0);
        goto LABEL_6;
      }
      v19 = 849LL;
    }
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_7;
  }
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v30);
  v9 = CSolidRectangleInstruction::Create(&v30);
  v10 = v9;
  if ( v9 < 0 )
  {
    v19 = 862LL;
    goto LABEL_30;
  }
  *((__m128i *)v30 + 2) = v8;
  *((_OWORD *)v30 + 1) = *(_OWORD *)v32;
  v9 = CRenderDataVisual::AddInstruction(a2, v30, v13, v14);
  v10 = v9;
  if ( v9 < 0 )
  {
    v19 = 865LL;
    goto LABEL_30;
  }
LABEL_6:
  v10 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v30);
  return v10;
}
