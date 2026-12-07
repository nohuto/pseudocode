/*
 * XREFs of ?PositionXamlWindow@TouchEdgeGripperWindow@@AEAAXW4TouchEdgeGestureType@@UCRect@Geometry@@II@Z
 * Callers:
 *     ??0TouchEdgeGripperWindow@@QEAA@W4TouchEdgeGestureType@@PEAUIImmersiveMonitor@@_NAEBV?$function@$$A6AXIAEBUPoint@Foundation@Windows@winrt@@@Z@std@@@Z
 * Callees:
 *     ??$XamlWindowPositioned@MMMM@TouchEdgeGestureTelemetry@@SAX$$QEAM000@Z
 *     ?IsBiDiLocale@@YAHK@Z
 *     ?IsCloaked@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?IsVisible@?$consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow@UIXamlExplorerHostWindow@XamlExplorerHost@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Position@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation@UITaskGroupWindowInformation@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBURect@Foundation@Windows@3@@Z
 *     GetThreadUILanguage_0
 */

void __fastcall TouchEdgeGripperWindow::PositionXamlWindow(__int64 a1, int a2, int *a3, int a4, int nNumerator)
{
  __int64 **v5; // r13
  int v10; // r15d
  int v11; // r12d
  __int64 v12; // rdx
  int v13; // esi
  int v14; // esi
  int v15; // esi
  int v16; // esi
  LANGID ThreadUILanguage_0; // ax
  int v18; // ecx
  int v19; // eax
  int v20; // ecx
  __m128i v21; // xmm1
  int v22; // eax
  double v23; // xmm1_8
  double v24; // xmm3_8
  double v25; // xmm2_8
  int v26; // eax
  int v27; // ecx
  int v28; // eax
  int v29; // ecx
  double v30; // xmm1_8
  double v31; // xmm3_8
  double v32; // xmm2_8
  int v33; // eax
  int v34; // ecx
  double v35; // xmm1_8
  double v36; // xmm3_8
  double v37; // xmm2_8
  unsigned int v38; // eax
  __m128i v39; // xmm0
  unsigned int v40; // eax
  __m128i v41; // xmm0
  int v42; // eax
  int v43; // eax
  unsigned int v44; // eax
  float v45; // xmm1_4
  __m128i v46; // xmm0
  int v47; // eax
  float v48; // [rsp+20h] [rbp-20h] BYREF
  float v49; // [rsp+24h] [rbp-1Ch] BYREF
  float v50; // [rsp+28h] [rbp-18h] BYREF
  __int128 v51; // [rsp+2Ch] [rbp-14h] BYREF
  int v52; // [rsp+70h] [rbp+30h] BYREF

  v5 = (__int64 **)(a1 + 96);
  if ( *(_QWORD *)(a1 + 96) )
  {
    v10 = MulDiv(212, a4, 96);
    v11 = MulDiv(34, nNumerator, 96);
    v48 = COERCE_FLOAT(MulDiv(226, a4, 96));
    v52 = MulDiv(14, a4, 96);
    v13 = a2 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( !v14 )
      {
        v28 = a3[2] - *a3;
        v29 = a3[3];
        v30 = (double)*a3;
        *(_DWORD *)(a1 + 116) = v29;
        v12 = (unsigned int)(v10 >> 31);
        LODWORD(v12) = v10 % 2;
        v31 = (double)v28 * 0.5;
        v32 = (double)(v10 / 2);
        *(_DWORD *)(a1 + 104) = (int)(v31 - v32 + v30);
        *(_DWORD *)(a1 + 108) = v29 - v11;
        *(_DWORD *)(a1 + 112) = (int)(v32 + v31 + v30);
        goto LABEL_17;
      }
      v15 = v14 - 2;
      if ( v15 )
      {
        v16 = v15 - 4;
        if ( v16 )
        {
          if ( v16 == 8 )
          {
            *(_DWORD *)(a1 + 108) = a3[3] - v11;
            ThreadUILanguage_0 = GetThreadUILanguage_0();
            if ( (unsigned int)IsBiDiLocale(ThreadUILanguage_0) )
            {
              v18 = *a3 + v52;
            }
            else
            {
              v18 = a3[2] - LODWORD(v48);
            }
            *(_DWORD *)(a1 + 104) = v18;
            *(_DWORD *)(a1 + 112) = v18 + v10;
            v19 = a3[3];
            goto LABEL_16;
          }
LABEL_17:
          LOBYTE(v12) = 1;
          winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsVisible(
            v5,
            v12);
          winrt::impl::consume_Windows_Internal_Shell_XamlExplorerHost_IXamlExplorerHostWindow<winrt::Windows::Internal::Shell::XamlExplorerHost::IXamlExplorerHostWindow>::IsCloaked(
            v5,
            0LL);
          v38 = a3[1] + (a3[3] - a3[1]) / 2;
          *(float *)&v51 = (float)(*a3 + (a3[2] - *a3) / 2);
          v39 = _mm_cvtsi32_si128(v38);
          v40 = *(_DWORD *)(a1 + 112) - *(_DWORD *)(a1 + 104);
          DWORD1(v51) = _mm_cvtepi32_ps(v39).m128_u32[0];
          v41 = _mm_cvtsi32_si128(v40);
          v42 = *(_DWORD *)(a1 + 116) - *(_DWORD *)(a1 + 108);
          DWORD2(v51) = _mm_cvtepi32_ps(v41).m128_u32[0];
          *((float *)&v51 + 3) = (float)v42;
          winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
            v5,
            &v51);
          v43 = *(_DWORD *)(a1 + 112) - *(_DWORD *)(a1 + 104);
          *(float *)v41.m128i_i32 = (float)(*(_DWORD *)(a1 + 116) - *(_DWORD *)(a1 + 108));
          v49 = (float)*(int *)(a1 + 108);
          v52 = v41.m128i_i32[0];
          v48 = (float)v43;
          v50 = (float)*(int *)(a1 + 104);
          TouchEdgeGestureTelemetry::XamlWindowPositioned<float,float,float,float>(
            (int *)&v50,
            (int *)&v49,
            (int *)&v48,
            &v52);
          v44 = *(_DWORD *)(a1 + 112) - *(_DWORD *)(a1 + 104);
          v45 = (float)*(int *)(a1 + 108);
          *(float *)&v51 = (float)*(int *)(a1 + 104);
          v46 = _mm_cvtsi32_si128(v44);
          v47 = *(_DWORD *)(a1 + 116) - *(_DWORD *)(a1 + 108);
          *((float *)&v51 + 1) = v45;
          DWORD2(v51) = _mm_cvtepi32_ps(v46).m128_u32[0];
          *((float *)&v51 + 3) = (float)v47;
          winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupWindowInformation<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupWindowInformation>::Position(
            v5,
            &v51);
          return;
        }
        v20 = a3[2];
        v21 = _mm_cvtsi32_si128(a3[1]);
        *(_DWORD *)(a1 + 104) = v20 - v11;
        v22 = a3[3] - a3[1];
        v23 = _mm_cvtepi32_pd(v21).m128d_f64[0];
        *(_DWORD *)(a1 + 112) = v20;
        v12 = (unsigned int)(v10 >> 31);
        LODWORD(v12) = v10 % 2;
        v24 = (double)v22 * 0.5;
        v25 = (double)(v10 / 2);
        *(_DWORD *)(a1 + 108) = (int)(v24 - v25 + v23);
      }
      else
      {
        v26 = a3[3] - a3[1];
        v27 = *a3;
        v23 = (double)a3[1];
        *(_DWORD *)(a1 + 104) = *a3;
        v12 = (unsigned int)(v10 >> 31);
        LODWORD(v12) = v10 % 2;
        v24 = (double)v26 * 0.5;
        v25 = (double)(v10 / 2);
        *(_DWORD *)(a1 + 108) = (int)(v24 - v25 + v23);
        *(_DWORD *)(a1 + 112) = v27 + v11;
      }
      v19 = (int)(v25 + v24 + v23);
    }
    else
    {
      v33 = a3[2] - *a3;
      v34 = a3[1];
      v35 = (double)*a3;
      *(_DWORD *)(a1 + 108) = v34;
      v12 = (unsigned int)(v10 >> 31);
      LODWORD(v12) = v10 % 2;
      v36 = (double)v33 * 0.5;
      v37 = (double)(v10 / 2);
      *(_DWORD *)(a1 + 104) = (int)(v36 - v37 + v35);
      *(_DWORD *)(a1 + 112) = (int)(v37 + v36 + v35);
      v19 = v34 + v11;
    }
LABEL_16:
    *(_DWORD *)(a1 + 116) = v19;
    goto LABEL_17;
  }
}
