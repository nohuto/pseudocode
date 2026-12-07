/*
 * XREFs of ?NotifyClientOfDisconnection@CAudioSession@@QEAAJW4AudioSessionDisconnectReason@@@Z
 * Callers:
 *     ?Disconnect@CAudioSession@@UEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     WPP_SF_q
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::NotifyClientOfDisconnection(
        const wchar_t **this,
        enum AudioSessionDisconnectReason a2)
{
  const wchar_t *v4; // rax
  unsigned int v5; // esi
  unsigned int v6; // ebp
  char *v7; // rax
  char *v8; // rdi
  int MediaEvent; // ebx

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x29u,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      this[82]);
  }
  v4 = this[82];
  v5 = 2 * *((_DWORD *)v4 - 4) + 2;
  v6 = 2 * *((_DWORD *)v4 - 4) + 74;
  v7 = (char *)operator new[](v6, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( !v7 )
  {
    MediaEvent = -2147024882;
LABEL_13:
    AudSrvTraceLoggingErrorHelper("CAudioSession::NotifyClientOfDisconnection", 2463, MediaEvent);
    return (unsigned int)MediaEvent;
  }
  *(_DWORD *)v7 = v6;
  *((_DWORD *)v7 + 6) = v5;
  *((_DWORD *)v7 + 1) = 32;
  *((_DWORD *)v7 + 12) = a2;
  StringCbCopyW(v7 + 72, v5, (char *)this[82]);
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, v8);
  }
  MediaEvent = GenerateMediaEvent((__int64)v8, 0LL);
  operator delete(v8);
  if ( MediaEvent < 0 )
  {
    goto LABEL_13;
  }
  return (unsigned int)MediaEvent;
}
