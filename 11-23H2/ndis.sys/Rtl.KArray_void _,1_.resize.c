/*
 * XREFs of ?resize@?$KArray@PEAX$00@Rtl@@QEAA_N_K@Z
 * Callers:
 *     ?ndisBindProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?reserve@?$KArray@PEAX$00@Rtl@@QEAA_N_K@Z
 */

char __fastcall Rtl::KArray<void *,1>::resize(unsigned int *a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( !Rtl::KArray<void *,1>::reserve(a1, 0LL, a3, a4) )
  {
    return 0;
  }
  a1[1] = 0;
  return 1;
}
