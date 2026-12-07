/*
 * XREFs of IPSecProcessNdisReceiveOffloadInfoV1
 * Callers:
 *     IPSecReceiveOffload
 * Callees:
 *     IPSecClearSaOffload
 *     IPSecDeRefSa
 *     IPSecRefOffloadParams
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int16 __fastcall IPSecProcessNdisReceiveOffloadInfoV1(__int64 a1, __int64 a2, _WORD *a3, _WORD *a4)
{
  bool v5; // zf
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int16 result; // ax
  _LOCK_STATE_EX v12; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v13; // [rsp+60h] [rbp+18h] BYREF

  v5 = (*(_BYTE *)(a1 + 152) & 1) == 0;
  *(_WORD *)&v12.OldIrql = 0;
  v12.Flags = 0;
  if ( !v5 )
  {
    WfpAcquireFastReadLock(&gIPsecHashtableLock, &v12);
    v9 = a2;
    if ( (*(_DWORD *)(a2 + 504) & 2) != 0 )
    {
      v9 = *(_QWORD *)(a2 + 8);
    }
    v13 = (volatile signed __int32 *)v9;
    if ( v9 )
    {
      IPSecRefOffloadParams(19LL, (volatile signed __int32 *)v9);
      WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v12);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_Dd(
          WPP_GLOBAL_Control->Logger,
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 3u
        && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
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
