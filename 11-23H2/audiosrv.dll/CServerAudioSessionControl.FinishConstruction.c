/*
 * XREFs of ?FinishConstruction@CServerAudioSessionControl@@UEAAJK_NPEAVCAudioSession@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_qq
 *     WPP_SF_qqS
 *     WPP_SF_SS
 */

__int64 __fastcall CServerAudioSessionControl::FinishConstruction(
        CServerAudioSessionControl *this,
        int a2,
        __int64 a3,
        struct CAudioSession *a4)
{
  char v5; // bp
  __int64 v8; // rdx
  int v9; // edi
  __int64 v10; // rcx
  __int64 v12; // rcx

  v5 = a3;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_SS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
      0LL,
      0LL);
  }
  *((_DWORD *)this + 20) = a2;
  *((_QWORD *)this + 9) = a4;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_qqS(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, a3, this, a4, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9));
  v9 = (*(__int64 (__fastcall **)(_QWORD, CServerAudioSessionControl *))(**((_QWORD **)this + 9) + 152LL))(
         *((_QWORD *)this + 9),
         this);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
        this,
        a4);
    }
    v12 = *((_QWORD *)this + 9);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      *((_QWORD *)this + 9) = 0LL;
    }
    if ( v9 < 0 )
    {
      AudSrvTraceLoggingErrorHelper("CServerAudioSessionControl::FinishConstruction", 125, v9);
    }
  }
  else
  {
    v10 = *((_QWORD *)this + 9);
    *((_BYTE *)this + 84) = v5;
    LOBYTE(v8) = v5;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 240LL))(v10, v8);
  }
  return (unsigned int)v9;
}
