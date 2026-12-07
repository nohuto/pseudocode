/*
 * XREFs of IPsecCacheTLShimEpoch
 * Callers:
 *     <none>
 * Callees:
 *     IPsecGetSAForTLShimEpoch
 *     IpSecGetSecurityContext
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WPP_SF_qdddd
 */

__int64 __fastcall IPsecCacheTLShimEpoch(__int64 a1, int a2, unsigned __int16 a3, int a4, unsigned __int16 a5, int a6)
{
  int v7; // r15d
  unsigned int v10; // ebx
  __int64 SecurityContext; // rax
  __int64 SAForTLShimEpoch; // rdi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+38h] [rbp-30h]
  _LOCK_STATE_EX v20[5]; // [rsp+40h] [rbp-28h] BYREF

  v7 = a3;
  v10 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, SecurityContext, a2);
    if ( SAForTLShimEpoch )
    {
      *(_WORD *)&v20[0].OldIrql = 0;
      v20[0].Flags = 0;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v20);
      *(_WORD *)(SAForTLShimEpoch + 1000) = a5;
      *(_WORD *)(SAForTLShimEpoch + 992) = v7;
      *(_DWORD *)(SAForTLShimEpoch + 996) = a4;
      *(_DWORD *)(SAForTLShimEpoch + 1004) = a6;
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v20);
      v10 = 1;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        LODWORD(v19) = a6;
        LODWORD(v18) = a5;
        LODWORD(v17) = a4;
        LODWORD(v16) = v7;
        WPP_SF_qdddd(WPP_GLOBAL_Control->Logger, v13, v14, SAForTLShimEpoch, v16, v17, v18, v19);
      }
    }
  }
  return v10;
}
