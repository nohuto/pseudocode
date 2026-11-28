/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C0266BC4
 * Callers:
 *     IPSecReceiveOffload @ 0x1C0262C8C (IPSecReceiveOffload.c)
 * Callees:
 *     WfpAcquireFastReadLock @ 0x1C0062308 (WfpAcquireFastReadLock.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     WPP_SF_dd @ 0x1C012A1C8 (WPP_SF_dd.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C019D930 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 *     IPSecClearSaOffload @ 0x1C0261F04 (IPSecClearSaOffload.c)
 */

__int64 __fastcall IPSecProcessNdisReceiveOffloadInfoV2(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  int v4; // r10d
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r10d
  __int64 result; // rax
  bool v14; // zf
  struct _LOCK_STATE_EX v15; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v16; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a1 + 152);
  *(_WORD *)&v15.OldIrql = 0;
  v15.Flags = 0;
  if ( (v4 & 1) != 0 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v15);
    v9 = a2;
    if ( (*(_DWORD *)(a2 + 504) & 2) != 0 )
      v9 = *(_QWORD *)(a2 + 8);
    v16 = (volatile signed __int32 *)v9;
    if ( v9 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v9);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
      IPsecFindAndDeleteSaFromSaList(a2, v10);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_a977b2c2fc4e3a09bbc8d406ba146b41_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v9 + 216));
      }
      IPSecClearSaOffload(v9, 4u);
      IPSecDeRefSa(v11, &v16);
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
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v15);
    }
    IPSecClearSaOffload(a2, 4u);
    v4 = *(_DWORD *)(a1 + 152);
  }
  v12 = v4 & 2;
  result = v12 != 0;
  *a3 = result;
  if ( (v12 & 2) != 0 )
  {
    v14 = (*(_DWORD *)(a1 + 240) & 0x10000) == 0;
    result = *(unsigned __int16 *)(a1 + 154);
    *a4 = result;
    if ( !v14 )
    {
      result = IpSecGetSecurityContext(a1);
      *(_DWORD *)result |= 0x4000u;
    }
  }
  return result;
}
