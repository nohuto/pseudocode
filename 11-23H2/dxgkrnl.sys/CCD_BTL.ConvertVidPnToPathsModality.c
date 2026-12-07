/*
 * XREFs of ?ConvertVidPnToPathsModality@CCD_BTL@@QEAAJPEAVDMMVIDPN@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?_AddFirmwareRecommendedPathsToTopology@BTL_TOPOLOGY_CONSTRUCTOR@@AEAAJPEAVDXGADAPTER@@@Z
 *     ?DispConfigConvertFromVidPn@@YAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAVDXGADAPTER@@PEAVDMMVIDPN@@E@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AdjustDesktopLayout@CCD_TOPOLOGY@@QEAAJ_N@Z
 *     ?CollectPathsFromLegacyVidPn@CCD_BTL_ACTIVE_PATHS_COLLECTOR@@QEAAJPEAVDMMVIDPN@@@Z
 */

__int64 __fastcall CCD_BTL::ConvertVidPnToPathsModality(
        CCD_BTL *this,
        struct DMMVIDPN *a2,
        struct D3DKMT_GETPATHSMODALITY **a3)
{
  unsigned __int16 v3; // bx
  unsigned __int16 v7; // di
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // r12
  struct D3DKMT_GETPATHSMODALITY *v11; // rax
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // edi
  int *v16; // [rsp+28h] [rbp-49h] BYREF
  unsigned __int16 v17; // [rsp+30h] [rbp-41h]
  int v18; // [rsp+38h] [rbp-39h] BYREF
  __int128 v19; // [rsp+40h] [rbp-31h]
  __int64 v20; // [rsp+50h] [rbp-21h]
  __int16 v21; // [rsp+58h] [rbp-19h]
  __int128 v22; // [rsp+60h] [rbp-11h]
  __int64 v23; // [rsp+70h] [rbp-1h]
  __int64 v24; // [rsp+78h] [rbp+7h]
  bool v25; // [rsp+80h] [rbp+Fh]
  int v26; // [rsp+84h] [rbp+13h]
  int v27; // [rsp+88h] [rbp+17h]
  __int64 v28; // [rsp+8Ch] [rbp+1Bh]
  __int64 v29; // [rsp+98h] [rbp+27h]

  v3 = 0;
  if ( !a2 || !a3 || *a3 )
  {
    WdLogSingleEntry0(1LL);
  }
  v7 = *((_WORD *)a2 + 68);
  v8 = v7;
  if ( v7 <= 1u )
  {
    v8 = 1LL;
  }
  v9 = *((unsigned __int16 *)a2 + 68);
  if ( v7 <= 1u )
  {
    v9 = *((unsigned __int16 *)a2 + 68);
  }
  v10 = 296 * v8;
  v11 = (struct D3DKMT_GETPATHSMODALITY *)operator new[](296 * v8 + 56, 0x63644356u, POOL_FLAG_PAGED);
  *a3 = v11;
  if ( v11 )
  {
    *((_WORD *)v11 + 11) = v7;
    if ( v7 )
    {
      v24 = (__int64)*a3;
      v18 = 0;
      v25 = v24 == 0;
      v20 = 0LL;
      v19 = 0LL;
      v21 = 0;
      v22 = 0LL;
      v23 = 0LL;
      v26 = 0;
      v27 = 1;
      v28 = 0LL;
      v29 = 0LL;
      v16 = &v18;
      v17 = 0;
      v13 = CCD_BTL_ACTIVE_PATHS_COLLECTOR::CollectPathsFromLegacyVidPn((CCD_BTL_ACTIVE_PATHS_COLLECTOR *)&v16, a2);
      v15 = v13;
      if ( v13 >= 0 )
      {
        if ( v24 )
        {
          v3 = *(_WORD *)(v24 + 20);
        }
        LOBYTE(v14) = 1;
        if ( v3 < v17 )
        {
          v15 = -1073741789;
        }
        CCD_TOPOLOGY::AdjustDesktopLayout((CCD_TOPOLOGY *)&v18, v14);
      }
      else
      {
        WdLogSingleEntry3(2LL, v13, (__int64)a2, v9);
      }
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v18);
      return v15;
    }
    else
    {
      WdLogSingleEntry3(7LL, (__int64)this, (__int64)a2, (__int64)a3);
      return 0LL;
    }
  }
  else
  {
    WdLogSingleEntry3(6LL, v10 + 56, (__int64)a2, v9);
    return 3221225495LL;
  }
}
