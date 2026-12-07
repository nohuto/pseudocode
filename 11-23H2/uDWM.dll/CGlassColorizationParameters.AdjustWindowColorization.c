/*
 * XREFs of ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 * Callers:
 *     ?GetEffectiveGlassColorizationParameters@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@_NPEAVCGlassColorizationParameters@@@Z
 *     ?GetEffectiveWindowColorizationColor@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@PEAK@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetAccentColor@CDesktopManager@@QEAA_N_NPEAK@Z
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetColor@ColorCache@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?LoadAccentColorSettings@CDesktopManager@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CacheHighContrastStateInDwm@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     floorf
 *     GetStaticImmersiveColorPrivForHighContrastState
 *     PacksRGBColor
 */

__int64 __fastcall CGlassColorizationParameters::AdjustWindowColorization(
        unsigned __int8 *a1,
        unsigned __int8 *a2,
        __int64 a3,
        int *a4)
{
  float v4; // xmm2_4
  __int16 v5; // bx
  float v6; // xmm11_4
  float v8; // xmm6_4
  float v9; // xmm14_4
  float v10; // xmm7_4
  float v11; // xmm8_4
  float v12; // xmm9_4
  float v13; // xmm12_4
  float v14; // xmm13_4
  CDesktopManager *v15; // rcx
  CDesktopManager *v16; // rsi
  int v17; // r14d
  __int64 v18; // rsi
  bool AccentColor; // al
  int Color; // edx
  _DWORD *v21; // rax
  _DWORD *v22; // rsi
  int v23; // ebx
  __m128i v24; // xmm7
  __m128i v25; // xmm8
  int v26; // eax
  int v27; // eax
  float v28; // xmm2_4
  float v29; // xmm7_4
  float v30; // xmm11_4
  float v31; // xmm8_4
  float v32; // xmm9_4
  int v33; // eax
  float v34; // xmm0_4
  __int64 result; // rax
  BOOL v36; // ebp
  char v37; // dl
  int v38; // ebx
  int v39; // ebp
  char v40; // bl
  bool v41; // al
  int v42; // r8d
  __int64 v43; // rax
  __int64 v44; // r8
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  int v47; // ecx
  char IsHighContrastMode; // al
  int StaticImmersiveColorPrivForHighContrastState; // eax
  unsigned int v50; // ecx
  _RTL_CRITICAL_SECTION *v51; // [rsp+20h] [rbp-E8h] BYREF
  int v52; // [rsp+28h] [rbp-E0h] BYREF
  int v53; // [rsp+2Ch] [rbp-DCh]
  char v54; // [rsp+30h] [rbp-D8h]
  __int64 Buffer; // [rsp+38h] [rbp-D0h] BYREF
  float v56; // [rsp+40h] [rbp-C8h]
  float v57; // [rsp+44h] [rbp-C4h]
  unsigned int v58; // [rsp+128h] [rbp+20h] BYREF

  v5 = (__int16)a4;
  v6 = v4;
  if ( ((unsigned __int8)a4 & 0x30) != 0x30 )
  {
    v8 = (float)a2[3] / 255.0;
    v9 = (float)*a1 / 255.0;
    v10 = (float)a2[2] / 255.0;
    v11 = (float)a2[1] / 255.0;
    v12 = (float)*a2 / 255.0;
    v13 = (float)a1[2] / 255.0;
    v14 = (float)a1[1] / 255.0;
    if ( ((unsigned __int8)a4 & 4) != 0 )
    {
      v15 = CDesktopManager::s_pDesktopManagerInstance;
      v16 = CDesktopManager::s_pDesktopManagerInstance;
      if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 632) )
      {
        CDesktopManager::LoadAccentColorSettings(CDesktopManager::s_pDesktopManagerInstance);
        v15 = CDesktopManager::s_pDesktopManagerInstance;
      }
      v17 = *((_DWORD *)v16 + 159);
      v18 = v5 & 1;
      if ( (v5 & 8) != 0 )
      {
        AccentColor = 0;
        Color = 0;
        *(float *)&v58 = 0.0;
        if ( (v5 & 0x160) == 0 && v17 )
        {
          AccentColor = CDesktopManager::GetAccentColor(v15, v18, &v58);
          Color = v58;
        }
        if ( ((_BYTE)v18 || AccentColor) && v17 )
        {
          if ( !Color )
          {
            switch ( v17 )
            {
              case 1:
              case 2:
                v46 = 4;
                break;
              case 3:
                v46 = 3;
                break;
              case 4:
                v46 = 2;
                break;
              case 5:
                v46 = 1;
                break;
              default:
                v46 = 343;
                break;
            }
            Color = ColorCache::GetColor(v46);
          }
          v24 = _mm_cvtsi32_si128((unsigned __int8)Color);
          v25 = _mm_cvtsi32_si128(BYTE1(Color));
          v26 = BYTE2(Color);
        }
        else
        {
          if ( (v5 & 0x80u) != 0 )
          {
            v45 = 303;
            if ( (v5 & 2) == 0 )
            {
              v45 = 312;
            }
            v23 = ColorCache::GetColor(v45);
          }
          else
          {
            v51 = &ColorCache::_lock;
            EnterCriticalSection(&ColorCache::_lock);
            Buffer = 343LL;
            LOBYTE(v56) = 1;
            v21 = RtlLookupElementGenericTable(&ColorCache::_cachedColors, &Buffer);
            v22 = v21;
            if ( v21 )
            {
              if ( !*((_BYTE *)v21 + 8) )
              {
                v21[1] = CImmersiveColor::GetColor(0x157u);
                *((_BYTE *)v22 + 8) = 1;
              }
              v23 = v22[1];
              LeaveCriticalSection(&ColorCache::_lock);
            }
            else
            {
              v54 = 1;
              v52 = 343;
              v53 = CImmersiveColor::GetColor(0x157u);
              RtlInsertElementGenericTable(&ColorCache::_cachedColors, &v52, 0xCu, 0LL);
              v23 = v53;
              CGuard<CDwmCS>::~CGuard<CDwmCS>(&v51);
            }
          }
          v8 = FLOAT_1_0;
          v24 = _mm_cvtsi32_si128((unsigned __int8)v23);
          v25 = _mm_cvtsi32_si128(BYTE1(v23));
          v26 = BYTE2(v23);
        }
      }
      else
      {
        if ( v17 )
        {
          if ( (v5 & 1) != 0 )
          {
            v6 = FLOAT_1_0;
            v8 = FLOAT_1_0;
            goto LABEL_18;
          }
          IsHighContrastMode = CDesktopManager::IsHighContrastMode((__int64)v15, (__int64)a2, a3, a4);
          StaticImmersiveColorPrivForHighContrastState = GetStaticImmersiveColorPrivForHighContrastState(
                                                           302,
                                                           IsHighContrastMode);
          v6 = FLOAT_0_2;
          v24 = _mm_cvtsi32_si128((unsigned __int8)StaticImmersiveColorPrivForHighContrastState);
          v50 = BYTE1(StaticImmersiveColorPrivForHighContrastState);
          v26 = BYTE2(StaticImmersiveColorPrivForHighContrastState);
          v25 = _mm_cvtsi32_si128(v50);
        }
        else
        {
          v36 = !(v5 & 1);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_CacheHighContrastStateInDwm>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_CacheHighContrastStateInDwm>::GetImpl'::`2'::impl,
            1u,
            a3,
            a4);
          v37 = *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 26);
          v38 = v5 & 0x80;
          if ( v38 )
          {
            v39 = GetStaticImmersiveColorPrivForHighContrastState(v36 + 315, v37);
          }
          else if ( v37 )
          {
            v47 = dword_1801227E8[v18];
            if ( v47 == 31 )
            {
              v39 = 0;
            }
            else
            {
              v39 = GetSysColor(v47) | 0xFF000000;
            }
          }
          else
          {
            v39 = dword_1801214B0[v18];
          }
          if ( !*(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) + 643LL) || v38 )
          {
            if ( (_DWORD)v18 )
            {
              v6 = FLOAT_0_60000002;
            }
            else
            {
              v6 = FLOAT_0_2;
            }
          }
          else
          {
            v6 = FLOAT_0_14;
          }
          v24 = _mm_cvtsi32_si128((unsigned __int8)v39);
          v25 = _mm_cvtsi32_si128(BYTE1(v39));
          v26 = BYTE2(v39);
        }
        v8 = v6;
      }
      v11 = _mm_cvtepi32_ps(v25).m128_f32[0] / 255.0;
      v12 = (float)v26 / 255.0;
      v10 = _mm_cvtepi32_ps(v24).m128_f32[0] / 255.0;
      v9 = v12;
      v14 = v11;
      v13 = v10;
    }
LABEL_18:
    v27 = *((_DWORD *)a1 + 2);
    *(float *)&v58 = fmaxf(0.0, fminf(1.0, (float)*((int *)a1 + 3) / 100.0)) * (float)(1.0 - v8);
    v28 = fmaxf(0.0, fminf(1.0, (float)v27 / 100.0)) * v6;
    v29 = (float)((float)(v10 * v8) * (float)(1.0 - v28)) + (float)(v28 * v13);
    v30 = (float)(v8 * (float)(1.0 - v28)) + v28;
    v31 = (float)((float)(v11 * v8) * (float)(1.0 - v28)) + (float)(v28 * v14);
    v32 = (float)((float)(v12 * v8) * (float)(1.0 - v28)) + (float)(v28 * v9);
    if ( v30 > 0.0 )
    {
      v29 = v29 / v30;
      v31 = v31 / v30;
      v32 = v32 / v30;
    }
    a1[2] = (int)fminf(floorf((float)(v29 * 255.0) + 0.5), 255.0);
    a1[1] = (int)fminf(floorf((float)(v31 * 255.0) + 0.5), 255.0);
    *a1 = (int)fminf(floorf((float)(v32 * 255.0) + 0.5), 255.0);
    a1[3] = (int)fminf(floorf((float)(v30 * 255.0) + 0.5), 255.0);
    v33 = (int)floorf((float)(v30 * 100.0) + 0.5);
    v34 = *(float *)&v58 * 100.0;
    *((_DWORD *)a1 + 2) = v33;
    *((_DWORD *)a1 + 3) = (int)floorf(v34 + 0.5);
    result = (unsigned int)(int)floorf(0.5);
    *((_DWORD *)a1 + 4) = result;
    return result;
  }
  v40 = CDesktopManager::IsHighContrastMode((__int64)a1, (__int64)a2, a3, a4);
  v41 = IsPPIEdition();
  v42 = 312;
  if ( v41 )
  {
    v42 = 1178;
  }
  v43 = GetStaticImmersiveColorPrivForHighContrastState(v42, v40);
  v57 = FLOAT_1_0;
  *(float *)&Buffer = (float)(unsigned __int8)v43 / 255.0;
  *((float *)&Buffer + 1) = (float)BYTE1(v43) / 255.0;
  v56 = (float)BYTE2(v43) / 255.0;
  return PacksRGBColor((float *)&Buffer, a1, v44);
}
