/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0271E34
 * Callers:
 *     IPSecReceiveOffload @ 0x1C026DE2C (IPSecReceiveOffload.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01ABE3C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecClearSaOffload @ 0x1C026D0A0 (IPSecClearSaOffload.c)
 */

__int64 __fastcall IPSecProcessNdisReceiveOffloadInfoV2(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // ecx
  __int64 result; // rax
  bool v13; // zf
  struct _LOCK_STATE_EX v14; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+18h] BYREF

  *(_WORD *)&v14.OldIrql = 0;
  v14.Flags = 0;
  if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v14);
    v8 = a2;
    if ( (*(_DWORD *)(a2 + 504) & 2) != 0 )
      v8 = *(_QWORD *)(a2 + 8);
    v15 = (volatile signed __int32 *)v8;
    if ( v8 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v8);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
      IPsecFindAndDeleteSaFromSaList(a2, v9);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_a977b2c2fc4e3a09bbc8d406ba146b41_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v8 + 216));
      }
      IPSecClearSaOffload(v8, 4u);
      IPSecDeRefSa(v10, &v15);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_a977b2c2fc4e3a09bbc8d406ba146b41_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v14);
    }
    IPSecClearSaOffload(a2, 4u);
  }
  v11 = *(_DWORD *)(a1 + 152);
  result = (v11 & 2) != 0;
  *a3 = result;
  if ( (v11 & 2) != 0 )
  {
    v13 = (*(_DWORD *)(a1 + 240) & 0x10000) == 0;
    result = *(unsigned __int16 *)(a1 + 154);
    *a4 = result;
    if ( !v13 )
    {
      result = IpSecGetSecurityContext(a1);
      *(_DWORD *)result |= 0x4000u;
    }
  }
  return result;
}
