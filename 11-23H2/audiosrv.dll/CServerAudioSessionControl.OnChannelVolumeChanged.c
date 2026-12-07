/*
 * XREFs of ?OnChannelVolumeChanged@CServerAudioSessionControl@@UEAAJPEAUIAudioSessionInfo@@KQEAMKPEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     WPP_SF_qd
 *     WPP_SF_S
 *     WPP_SF_Sdd
 *     WPP_SF_Sdg
 */

__int64 __fastcall CServerAudioSessionControl::OnChannelVolumeChanged(
        CServerAudioSessionControl *this,
        struct IAudioSessionInfo *a2,
        unsigned int a3,
        float *const a4,
        unsigned int a5,
        struct _GUID *a6)
{
  int MediaEvent; // edi
  CAudioSessionManager *v10; // rcx
  _RTL_CRITICAL_SECTION *v11; // r14
  __int64 v12; // rax
  unsigned int v13; // r13d
  _DWORD *v14; // rax
  __int64 v15; // rbx
  GUID *v16; // rax
  __int64 v17; // r15
  GUID v18; // xmm0
  __int64 v19; // r15
  __int64 v20; // r15
  __int64 v22; // [rsp+20h] [rbp-38h]
  unsigned int v23; // [rsp+20h] [rbp-38h]

  MediaEvent = 0;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
        (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
        0LL);
      v10 = WPP_GLOBAL_Control;
    }
    if ( v10 != (CAudioSessionManager *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v10 + 28) & 0x40) != 0
      && *((_BYTE *)v10 + 25) >= 4u )
    {
      v23 = a3;
      WPP_SF_Sdd(*((_QWORD *)v10 + 2), 0x25u, (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids, 0LL, v23, a5);
    }
  }
  v11 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  v12 = *((_QWORD *)this + 9);
  if ( v12 )
  {
    v13 = 2 * *(_DWORD *)(*(_QWORD *)(v12 + 656) - 16LL) + 2;
    v14 = operator new[]((v13 + 4 * a3 + 75) & 0xFFFFFFFC, (const struct std::nothrow_t *)&std::nothrow);
    v15 = (__int64)v14;
    if ( v14 )
    {
      *v14 = (v13 + 4 * a3 + 75) & 0xFFFFFFFC;
      v16 = &GUID_00000000_0000_0000_0000_000000000000;
      if ( a6 )
      {
        v16 = a6;
      }
      v17 = (v13 + 75) & 0xFFFFFFFC;
      v18 = *v16;
      *(_DWORD *)(v15 + 48) = v17;
      v19 = v15 + v17;
      *(_DWORD *)(v15 + 4) = 2;
      *(_DWORD *)(v15 + 24) = v13;
      *(_DWORD *)(v15 + 52) = a5;
      *(_DWORD *)(v15 + 56) = a3;
      *(GUID *)(v15 + 28) = v18;
      if ( a3 )
      {
        v20 = v19 - (_QWORD)a4;
        do
        {
          if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            LODWORD(v22) = MediaEvent;
            WPP_SF_Sdg(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x26u,
              (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
              0LL,
              v22,
              *a4);
          }
          ++MediaEvent;
          *(float *const)((char *)a4 + v20) = *a4;
          ++a4;
        }
        while ( MediaEvent < a3 );
        v11 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
      }
      StringCbCopyW((char *)(v15 + 72), v13, *(char **)(*((_QWORD *)this + 9) + 656LL));
      if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v22) = *((_DWORD *)this + 20);
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x27u,
          (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids,
          v15,
          v22);
      }
      MediaEvent = GenerateMediaEvent(v15, *((unsigned int *)this + 20));
      operator delete((void *)v15);
      if ( MediaEvent < 0 )
      {
        AudSrvTraceLoggingErrorHelper("CServerAudioSessionControl::OnChannelVolumeChanged", 1373, MediaEvent);
      }
    }
  }
  if ( v11 )
  {
    LeaveCriticalSection(v11);
  }
  return (unsigned int)MediaEvent;
}
