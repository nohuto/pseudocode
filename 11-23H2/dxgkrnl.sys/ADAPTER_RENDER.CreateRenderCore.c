/*
 * XREFs of ?CreateRenderCore@ADAPTER_RENDER@@SAJPEAVDXGADAPTER@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ??0ADAPTER_RENDER@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??_GADAPTER_RENDER@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::CreateRenderCore(struct DXGADAPTER *a1, struct ADAPTER_RENDER **a2)
{
  __int64 (__fastcall *v4)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *); // rcx
  __int64 (__fastcall *v5)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *); // rax
  __int64 (__fastcall *v6)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *); // rdx
  __int64 (__fastcall *v7)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *); // r8
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rdx
  ADAPTER_RENDER *v13; // rax
  ADAPTER_RENDER *v14; // rax
  ADAPTER_RENDER *v15; // rdi
  int v16; // esi
  __int64 result; // rax
  __int64 v18; // rbx
  const wchar_t *v19; // r9
  __int64 v20; // rbx
  const wchar_t *v21; // r9
  int v22; // edx
  unsigned int v23; // eax

  if ( !a1 )
  {
    WdLogSingleEntry1(1LL, 481LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_pAdapter != NULL", 481LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a2 )
  {
    WdLogSingleEntry1(1LL, 482LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"o_ppRenderCore != NULL", 482LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_BYTE *)a1 + 209) )
  {
    goto LABEL_60;
  }
  if ( !*((_BYTE *)a1 + 440)
    || !*((_QWORD *)a1 + 57)
    || !*((_QWORD *)a1 + 59)
    || !*((_QWORD *)a1 + 60)
    || !*((_QWORD *)a1 + 89)
    || !*((_QWORD *)a1 + 90)
    || !*((_QWORD *)a1 + 61)
    || !*((_QWORD *)a1 + 65)
    || !*((_QWORD *)a1 + 66)
    || !*((_QWORD *)a1 + 67)
    || !*((_QWORD *)a1 + 71)
    || !*((_QWORD *)a1 + 72)
    || !*((_QWORD *)a1 + 75) && *((int *)a1 + 705) < 2000
    || !*((_QWORD *)a1 + 86) && (*((_DWORD *)a1 + 698) & 8) == 0
    || !*((_QWORD *)a1 + 88)
    || !*((_QWORD *)a1 + 74)
    || !*((_QWORD *)a1 + 92) )
  {
    if ( *((int *)a1 + 705) >= 1200 )
    {
      if ( !*((_QWORD *)a1 + 57)
        && !*((_QWORD *)a1 + 59)
        && !*((_QWORD *)a1 + 60)
        && !*((_QWORD *)a1 + 89)
        && !*((_QWORD *)a1 + 90)
        && !*((_QWORD *)a1 + 61)
        && !*((_QWORD *)a1 + 65)
        && !*((_QWORD *)a1 + 66)
        && !*((_QWORD *)a1 + 67)
        && !*((_QWORD *)a1 + 71)
        && !*((_QWORD *)a1 + 72)
        && !*((_QWORD *)a1 + 75)
        && !*((_QWORD *)a1 + 88)
        && !*((_QWORD *)a1 + 92)
        && !*((_QWORD *)a1 + 58)
        && !*((_QWORD *)a1 + 64)
        && !*((_QWORD *)a1 + 91)
        && !*((_QWORD *)a1 + 99)
        && !*((_QWORD *)a1 + 62)
        && !*((_QWORD *)a1 + 63)
        && !*((_QWORD *)a1 + 85)
        && !*((_QWORD *)a1 + 87)
        && !*((_QWORD *)a1 + 93)
        && !*((_QWORD *)a1 + 94)
        && !*((_QWORD *)a1 + 95) )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = 546LL;
        result = 0LL;
        *a2 = 0LL;
        return result;
      }
      v18 = 540LL;
      WdLogSingleEntry1(2LL, 540LL);
      v19 = L"Not all the render relevant DDIs are NULL.";
      goto LABEL_142;
    }
    v18 = 558LL;
    WdLogSingleEntry1(2LL, 558LL);
    goto LABEL_119;
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = 510LL;
  v4 = (__int64 (__fastcall *)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))*((_QWORD *)a1 + 87);
  if ( !v4 )
  {
    *((_QWORD *)a1 + 87) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
    v4 = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  v5 = (__int64 (__fastcall *)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))*((_QWORD *)a1 + 93);
  if ( !v5 )
  {
    *((_QWORD *)a1 + 93) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
    v5 = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  v6 = (__int64 (__fastcall *)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))*((_QWORD *)a1 + 94);
  if ( !v6 )
  {
    *((_QWORD *)a1 + 94) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
    v6 = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  v7 = (__int64 (__fastcall *)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))*((_QWORD *)a1 + 95);
  if ( !v7 )
  {
    *((_QWORD *)a1 + 95) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
    v7 = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  if ( !*((_QWORD *)a1 + 85) )
  {
    *((_QWORD *)a1 + 85) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  if ( !*((_QWORD *)a1 + 62) )
  {
    *((_QWORD *)a1 + 62) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  if ( !*((_QWORD *)a1 + 63) )
  {
    *((_QWORD *)a1 + 63) = ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange;
  }
  if ( v4 != ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
  {
LABEL_65:
    if ( v7 != ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
      && v6 != ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
      && v5 != ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
    {
      goto LABEL_41;
    }
LABEL_103:
    v18 = 611LL;
    WdLogSingleEntry1(2LL, 611LL);
    v19 = L"Create, Update, Flip and DestroyOverlay should all be supplied if any one of them is";
LABEL_142:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v19, v18, 0LL, 0LL, 0LL, 0LL);
    return 3221225561LL;
  }
  if ( v5 != ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
    || v6 != ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
    || v7 != ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
  {
    if ( v4 == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange )
    {
      goto LABEL_103;
    }
    goto LABEL_65;
  }
LABEL_41:
  v8 = *((_DWORD *)a1 + 638);
  if ( ((v8 - 4096) & 0xFFFFFCFF) == 0
    && v8 != 4352
    && (!*((_QWORD *)a1 + 58) || !*((_QWORD *)a1 + 64) || !*((_QWORD *)a1 + 91)) )
  {
    v18 = 631LL;
    WdLogSingleEntry1(2LL, 631LL);
    v19 = L"Miniport did not provide required DDIs for WDDM v1.x";
    goto LABEL_142;
  }
  v9 = *((_DWORD *)a1 + 567);
  if ( (v9 & 4) != 0 )
  {
    if ( !*((_QWORD *)a1 + 99) )
    {
      v20 = 640LL;
      WdLogSingleEntry1(2LL, 640LL);
      v21 = L"Miniport did not provide RenderKm function but reported PresentationCaps.SupportKernelModeCommandBuffer cap";
LABEL_111:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v21, v20, 0LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    if ( *((int *)a1 + 705) < 1105 )
    {
      WdLogSingleEntry1(3LL, (__int64)a1);
      *((_DWORD *)a1 + 567) &= ~4u;
      v9 = *((_DWORD *)a1 + 567);
      *((_QWORD *)a1 + 99) = 0LL;
    }
    if ( (v9 & 0x20000000) != 0 )
    {
      v20 = 652LL;
      WdLogSingleEntry1(2LL, 652LL);
      v21 = L"Miniport set the NoCacheCoherentApertureMemory cap on non-ARM architecture";
      goto LABEL_111;
    }
  }
  if ( *((_DWORD *)a1 + 565) > 4u )
  {
    *((_DWORD *)a1 + 565) = 4;
  }
  if ( *((_DWORD *)a1 + 564)
    && (*((__int64 (__fastcall **)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))a1 + 62) == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange
     || *((__int64 (__fastcall **)(void *const, const struct _DXGKARG_RELEASESWIZZLINGRANGE *))a1 + 63) == ADAPTER_RENDER::DefaultDdiReleaseSwizzlingRange) )
  {
    v18 = 667LL;
    WdLogSingleEntry1(2LL, 667LL);
LABEL_119:
    v19 = L"Miniport did not provide required DDIs";
    goto LABEL_142;
  }
  v10 = *((_DWORD *)a1 + 570);
  if ( (v10 & 1) == 0 )
  {
    if ( (v10 & 4) == 0 && (v10 & 0x10) == 0 )
    {
      *((_DWORD *)a1 + 573) = 1;
      *((_DWORD *)a1 + 704) = 1;
      goto LABEL_52;
    }
    goto LABEL_112;
  }
  if ( *((int *)a1 + 638) >= 0x2000 )
  {
    goto LABEL_52;
  }
  v22 = *((_DWORD *)a1 + 573);
  if ( !v22 )
  {
LABEL_112:
    WdLogSingleEntry1(3LL, (__int64)a1);
    return 3221225485LL;
  }
  v23 = v22 * *((_DWORD *)a1 + 72);
  if ( *((int *)a1 + 705) <= 2400 && v23 > 0x40 )
  {
    WdLogSingleEntry4(3LL, (__int64)a1, 64LL, *((unsigned int *)a1 + 72), *((unsigned int *)a1 + 573));
    return 3221225485LL;
  }
  *((_DWORD *)a1 + 704) = v23;
LABEL_52:
  if ( *((_BYTE *)a1 + 2832)
    && *((int *)a1 + 638) >= 4608
    && (!*((_DWORD *)a1 + 686)
     || !*((_DWORD *)a1 + 687)
     || !*((_BYTE *)a1 + 2754)
     || (*((_DWORD *)a1 + 698) & 8) == 0
     && ((*((_DWORD *)a1 + 569) & 2) == 0 || (*((_DWORD *)a1 + 109) & 0x10) == 0 && (*((_DWORD *)a1 + 567) & 4) == 0)) )
  {
    v20 = 732LL;
    WdLogSingleEntry1(2LL, 732LL);
    v21 = L"Driver reports WDDM version 1.2 but does not implement all mandatory WDDM 1.2 render features.";
    goto LABEL_111;
  }
  v11 = *((_DWORD *)a1 + 638);
  if ( v11 < 0x2000 )
  {
    if ( v11 < 4864 )
    {
      goto LABEL_60;
    }
  }
  else
  {
    v12 = *((unsigned int *)a1 + 569);
    if ( (v12 & 2) == 0 && (*((_DWORD *)a1 + 698) & 8) == 0 )
    {
      WdLogSingleEntry1(2LL, v12);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver reports WDDM version 2.0 or higher but does not support FlipOnVSyncMmIo cap. The caps value is 0x%x",
        *((unsigned int *)a1 + 569),
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
  }
  if ( !*((_QWORD *)a1 + 109) )
  {
    v20 = 754LL;
    WdLogSingleEntry1(2LL, 754LL);
    v21 = L"Driver reports WDDM 1.3 driver, but does not support node metadata.";
    goto LABEL_111;
  }
  if ( v11 >= 9216 && (*((_DWORD *)a1 + 571) & 0x800) != 0 && (!*((_QWORD *)a1 + 163) || !*((_QWORD *)a1 + 164)) )
  {
    v20 = 769LL;
    WdLogSingleEntry1(2LL, 769LL);
    v21 = L"Driver reports WDDM 2.4 driver with IoMmuSecureMode support, but does not support Begin/EndExclusiveAccess DDIs.";
    goto LABEL_111;
  }
LABEL_60:
  v13 = (ADAPTER_RENDER *)operator new[](0x780uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  if ( v13 && (v14 = ADAPTER_RENDER::ADAPTER_RENDER(v13, a1), (v15 = v14) != 0LL) )
  {
    v16 = ADAPTER_RENDER::Initialize(v14);
    if ( v16 < 0 )
    {
      ADAPTER_RENDER::Destroy(v15);
      ADAPTER_RENDER::`scalar deleting destructor'(v15);
    }
    else
    {
      WdLogSingleEntry2(4LL, (__int64)v15, (__int64)a1);
      *a2 = v15;
    }
    return (unsigned int)v16;
  }
  else
  {
    WdLogSingleEntry1(6LL, -1073741801LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating ADAPTER_RENDER class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
