/*
 * XREFs of IppCleanupIpsServiceChain @ 0x1C0088F28
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00888A0 (IpFlcDeleteInterface.c)
 *     IppCreateInterface @ 0x1C008F3E0 (IppCreateInterface.c)
 *     IppInitializeIpsServiceChain @ 0x1C00904CC (IppInitializeIpsServiceChain.c)
 * Callees:
 *     IppDisableIpsServiceChain @ 0x1C00907AC (IppDisableIpsServiceChain.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x1C01977A4 (IppRemoveIpsClientFromServiceChain.c)
 */

void __fastcall IppCleanupIpsServiceChain(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      25LL,
      &WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
      *(unsigned int *)(a1 + 8));
  }
  v4 = *(_QWORD *)(a1 + 96);
  if ( v4 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(a2 + 19632, 0LL);
    IppDisableIpsServiceChain(v5, v4);
    while ( *(_QWORD *)v4 != v4 )
      IppRemoveIpsClientFromServiceChain(a1, v4, 0LL);
    *(_BYTE *)(v4 + 41) = 1;
    ExReleasePushLockExclusiveEx(a2 + 19632, 0LL);
    KeLeaveCriticalRegion();
  }
}
