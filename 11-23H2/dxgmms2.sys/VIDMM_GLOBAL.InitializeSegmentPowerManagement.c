/*
 * XREFs of ?InitializeSegmentPowerManagement@VIDMM_GLOBAL@@QEAAJIIIW4_DXGK_POWER_COMPONENT_TYPE@@@Z
 * Callers:
 *     ?VidMmInitializeSegmentPowerManagement@@YAJPEAVVIDMM_GLOBAL@@IIIW4_DXGK_POWER_COMPONENT_TYPE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::InitializeSegmentPowerManagement(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        unsigned int a3,
        int a4,
        enum _DXGK_POWER_COMPONENT_TYPE a5)
{
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8

  v5 = a2;
  if ( a2 >= *((_DWORD *)this + 1754) )
  {
    WdLogSingleEntry1(1LL, a2);
    DxgkLogInternalTriageEvent(
      v6,
      0x40000LL,
      v7,
      (__int64)L"Invalid physical adapter index: 0x%I64x",
      v5,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( a3 >= *(_DWORD *)(*((_QWORD *)this + 5028) + 1616LL * a2 + 32) || a3 >= 0x20 )
  {
    v10 = a3;
    WdLogSingleEntry2(1LL, a3, 7293LL);
    DxgkLogInternalTriageEvent(v11, 0x40000LL, v12, (__int64)L"Invalid segment Id: 0x%I64x", v10, 7293LL, 0LL, 0LL);
    return 3221225485LL;
  }
  _mm_lfence();
  v8 = *(_QWORD *)(*((_QWORD *)this + 464) + 8LL * (a3 + *(_DWORD *)(1616LL * a2 + *((_QWORD *)this + 5028) + 28)));
  if ( a5 == DXGK_POWER_COMPONENT_MEMORY )
  {
    if ( (*(_DWORD *)(v8 + 80) & 0x1001) == 0 )
    {
      *(_DWORD *)(v8 + 368) = a4;
    }
  }
  else if ( a5 == DXGK_POWER_COMPONENT_MEMORY_REFRESH )
  {
    *(_DWORD *)(*(_QWORD *)(v8 + 8) + 40184LL) = a4;
  }
  return 0LL;
}
