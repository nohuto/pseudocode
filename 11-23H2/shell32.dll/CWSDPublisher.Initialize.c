/*
 * XREFs of ?Initialize@CWSDPublisher@@QEAAJXZ
 * Callers:
 *     CWSDPublisher_CreateInstance
 * Callees:
 *     ?GetConnectedSid@@YAJPEAPEAG@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 *     SHGetUserDisplayName
 *     SHGetUserSidStringFallbackForImpersonation
 *     WPP_SF_d
 */

__int64 __fastcall CWSDPublisher::Initialize(CWSDPublisher *this)
{
  int Error; // ebx
  char **v2; // rsi
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  unsigned __int16 v5; // dx
  WCHAR *v6; // rcx
  DWORD pcbBuffer; // [rsp+20h] [rbp-18h] BYREF

  Error = 0;
  v2 = (char **)((char *)this + 1104);
  if ( !*((_QWORD *)this + 138) )
  {
    pcbBuffer = 257;
    if ( GetUserNameW((LPWSTR)this + 22, &pcbBuffer) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      pcbBuffer = 257;
      Error = SHGetUserDisplayName((unsigned __int16 *)this + 279, &pcbBuffer);
      if ( Error < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
        {
          v5 = 87;
          goto LABEL_21;
        }
      }
      else
      {
        pcbBuffer = 16;
        if ( GetComputerNameW((LPWSTR)this + 536, &pcbBuffer) || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          Error = SHGetUserSidStringFallbackForImpersonation(v6, v2);
          if ( Error < 0 )
          {
            v4 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
            {
              v5 = 85;
              goto LABEL_21;
            }
          }
          else
          {
            GetConnectedSid((unsigned __int16 **)this + 139);
          }
        }
        else
        {
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
          {
            v5 = 86;
            goto LABEL_21;
          }
        }
      }
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 4) != 0 )
      {
        v5 = 88;
LABEL_21:
        WPP_SF_d(v4[2].Logger, v5, (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids, Error);
      }
    }
  }
  return (unsigned int)Error;
}
