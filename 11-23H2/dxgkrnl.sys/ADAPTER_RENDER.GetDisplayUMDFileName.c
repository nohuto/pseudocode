/*
 * XREFs of ?GetDisplayUMDFileName@ADAPTER_RENDER@@AEBAAEBU_UNICODE_STRING@@W4_KMT_DISPLAY_UMD_VERSION@@@Z
 * Callers:
 *     ?DxgkQueryAdapterInfoImpl@@YAJPEBU_D3DKMT_QUERYADAPTERINFO@@EPEAVDXGADAPTER@@@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_RENDER::GetDisplayUMDFileName(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v7; // rax

  v2 = (unsigned int)a2;
  if ( (_DWORD)a2 )
  {
    WdLogSingleEntry1(1LL, 3493LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(UINT)umdVersion < (UINT)NUM_KMT_DISPLAY_UMDVERSIONS",
      3493LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !DXGPROCESS::GetCurrent(a1, a2) )
  {
    WdLogSingleEntry1(1LL, 3494LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"DXGPROCESS::GetCurrent() != NULL",
      3494LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v6 = (*((_DWORD *)DXGPROCESS::GetCurrent(v5, v4) + 106) & 8) == 0;
  v7 = a1 + 528;
  if ( v6 )
  {
    v7 = a1 + 512;
  }
  return v7 + 16 * v2;
}
