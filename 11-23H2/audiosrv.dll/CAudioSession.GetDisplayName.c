/*
 * XREFs of ?GetDisplayName@CAudioSession@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     MIDL_user_allocate
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetDisplayName(CAudioSession *this, unsigned __int16 **a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  size_t v5; // rbp
  unsigned __int16 *v6; // rax
  int v7; // ebx

  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids,
      *((const wchar_t **)this + 31));
  }
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 280);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 7);
  v5 = 2LL * (*(_DWORD *)(*((_QWORD *)this + 31) - 16LL) + 1);
  v6 = (unsigned __int16 *)MIDL_user_allocate(v5);
  *a2 = v6;
  if ( v6 )
  {
    v7 = StringCbCopyW((char *)v6, v5, *((char **)this + 31));
    if ( v7 >= 0 )
    {
      goto LABEL_10;
    }
    operator delete(*a2);
    *a2 = 0LL;
  }
  else
  {
    v7 = -2147024882;
  }
  AudSrvTraceLoggingErrorHelper("CAudioSession::GetDisplayName", 86, v7);
LABEL_10:
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return (unsigned int)v7;
}
