/*
 * XREFs of ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1804868B4
 * Callers:
 *     CWSDPublisher_CreateInstance @ 0x180489190 (CWSDPublisher_CreateInstance.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18026E858 (WPP_SF_d_ea_18026E858.c)
 *     SHGetUserDisplayName @ 0x1802A5C10 (SHGetUserDisplayName.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x180484F98 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x180689F3C (SHGetUserSidStringFallbackForImpersonation.c)
 */

__int64 __fastcall CWSDPublisher::Initialize(CWSDPublisher *this)
{
  signed int Error; // ebx
  char *v2; // rsi
  _QWORD *v4; // rcx
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  DWORD pcbBuffer; // [rsp+20h] [rbp-18h] BYREF

  Error = 0;
  v2 = (char *)this + 1104;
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
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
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
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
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
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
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
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
      {
        v5 = 88;
LABEL_21:
        WPP_SF_d(v4[12], v5, (__int64)&WPP_d9605569035f3340592fde30b771c74c_Traceguids, Error);
      }
    }
  }
  return (unsigned int)Error;
}
