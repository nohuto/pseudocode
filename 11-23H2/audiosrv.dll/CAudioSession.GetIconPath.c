/*
 * XREFs of ?GetIconPath@CAudioSession@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     MIDL_user_allocate
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetIconPath(CAudioSession *this, unsigned __int16 **a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  const wchar_t *v5; // r9
  size_t v6; // rbx
  unsigned __int16 *v7; // rax
  int v8; // ebx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 280);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 7);
  v5 = (const wchar_t *)*((_QWORD *)this + 32);
  v6 = 2LL * (*((_DWORD *)v5 - 4) + 1);
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_01ce6cd74873363f9ce517297bff141c_Traceguids, v5);
  }
  v7 = (unsigned __int16 *)MIDL_user_allocate(v6);
  *a2 = v7;
  if ( v7 )
  {
    v8 = StringCbCopyW((char *)v7, v6, *((char **)this + 32));
    if ( v8 >= 0 )
    {
      goto LABEL_10;
    }
    operator delete(*a2);
    *a2 = 0LL;
  }
  else
  {
    v8 = -2147024882;
  }
  AudSrvTraceLoggingErrorHelper("CAudioSession::GetIconPath", 225, v8);
LABEL_10:
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return (unsigned int)v8;
}
