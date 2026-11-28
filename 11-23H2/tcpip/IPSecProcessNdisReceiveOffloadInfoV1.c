/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0271700
 * Callers:
 *     IPSecReceiveOffload @ 0x1C026DE2C (IPSecReceiveOffload.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C013E758 (WPP_SF_Dd.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPSecClearSaOffload @ 0x1C026D0A0 (IPSecClearSaOffload.c)
 */

__int16 __fastcall IPSecProcessNdisReceiveOffloadInfoV1(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  bool v5; // zf
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int16 result; // ax
  struct _LOCK_STATE_EX v12; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+60h] [rbp+18h] BYREF

  v5 = (*(_BYTE *)(a1 + 152) & 1) == 0;
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  if ( !v5 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v12);
    v9 = a2;
    if ( (*(_DWORD *)(a2 + 504) & 2) != 0 )
      v9 = *(_QWORD *)(a2 + 8);
    v13 = (volatile signed __int32 *)v9;
    if ( v9 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v9);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v12);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_fb9fcf9fe5333f74aadc782202e1b8e2_Traceguids,
          *(_DWORD *)(a2 + 216),
          *(_DWORD *)(v9 + 216));
      }
      IPSecClearSaOffload(v9, 0);
      IPSecDeRefSa(v10, &v13);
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
          (__int64)&WPP_fb9fcf9fe5333f74aadc782202e1b8e2_Traceguids,
          *(_DWORD *)(a2 + 216));
      }
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v12);
    }
    IPSecClearSaOffload(a2, 0);
  }
  result = (*(_WORD *)(a1 + 152) >> 1) & 1;
  *a3 = result;
  if ( result )
  {
    result = *(_WORD *)(a1 + 154);
    *a4 = result;
  }
  return result;
}
