/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0270DE4
 * Callers:
 *     IPSecReceiveOffload @ 0x1C026CDDC (IPSecReceiveOffload.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0056B58 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C013DC38 (WPP_SF_dd.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C01AAF8C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecClearSaOffload @ 0x1C026C050 (IPSecClearSaOffload.c)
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
    WfpAcquireFastReadLock(gIPsecHashtableLock, &v14);
    v8 = a2;
    if ( (*(_DWORD *)(a2 + 504) & 2) != 0 )
      v8 = *(_QWORD *)(a2 + 8);
    v15 = (volatile signed __int32 *)v8;
    if ( v8 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v8);
      WfpReleaseFastWriteLock(gIPsecHashtableLock, &v14);
      IPsecFindAndDeleteSaFromSaList(a2, v9);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_dd(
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
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_a977b2c2fc4e3a09bbc8d406ba146b41_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastWriteLock(gIPsecHashtableLock, &v14);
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
