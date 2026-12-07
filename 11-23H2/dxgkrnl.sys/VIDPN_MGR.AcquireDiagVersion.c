/*
 * XREFs of ?AcquireDiagVersion@VIDPN_MGR@@QEAAJPEAV?$AutoBuffer@E@DMM@@@Z
 * Callers:
 *     ?AcquireDiagInfo@VIDPN_MGR@@QEAAJQEAX_KW4DIAGINFO_TYPE@1@QEBTDIAGINFO_CONTEXT@1@QEA_K@Z
 * Callees:
 *     ?Initialize@?$AutoBuffer@E@DMM@@QEAAJ_KQEBXW4DXGK_POOL_FLAGS@@@Z
 */

__int64 __fastcall VIDPN_MGR::AcquireDiagVersion(__int64 a1, _QWORD *a2)
{
  int v4; // edi

  if ( a2 )
  {
    if ( a2[4] )
    {
      WdLogSingleEntry0(1LL);
    }
    v4 = DMM::AutoBuffer<unsigned char>::Initialize(a2, 2uLL, 0LL, POOL_FLAG_PAGED);
    if ( v4 >= 0 )
    {
      *(_WORD *)a2[4] = 24577;
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, (__int64)a2);
      return (unsigned int)v4;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, 0LL);
    return 3221225485LL;
  }
}
