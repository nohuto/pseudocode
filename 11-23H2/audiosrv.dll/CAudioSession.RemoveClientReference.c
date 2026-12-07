/*
 * XREFs of ?RemoveClientReference@CAudioSession@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PostStateCheckExpirationWork@CAudioSession@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_qdd
 */

__int64 __fastcall CAudioSession::RemoveClientReference(CAudioSession *this, __int64 a2)
{
  bool v3; // di
  int v5; // [rsp+20h] [rbp-18h]
  int v6; // [rsp+28h] [rbp-10h]

  v3 = 0;
  if ( (_BYTE)a2 )
  {
    v3 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 83, 0xFFFFFFFF) == 1;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 82, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(CAudioSession *, __int64, __int64))(*(_QWORD *)this + 256LL))(this, a2, 0xFFFFFFFFLL);
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Cu, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids);
    }
LABEL_6:
    CAudioSession::PostStateCheckExpirationWork(this);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v6 = *((_DWORD *)this + 83);
    v5 = *((_DWORD *)this + 82);
    WPP_SF_qdd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Du,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      this,
      v5,
      v6);
  }
  if ( v3 )
  {
    goto LABEL_6;
  }
  return 0LL;
}
