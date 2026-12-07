/*
 * XREFs of ?DoAutorun@CAutoPlayParams@@QEAAJXZ
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 * Callees:
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ
 *     ?_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z
 *     ?IsAutoplayDisabled@@YAHXZ
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z
 *     __security_check_cookie
 *     IsDirectXAppRunningFullScreen
 *     McGenEventWrite_EtwEventWriteTransfer
 *     WPP_SF_
 */

__int64 __fastcall CAutoPlayParams::DoAutorun(CAutoPlayParams *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  int v5; // esi
  HWND v6; // rdi
  char v7; // r14
  CAutoPlayParams *v8; // rcx
  __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  int v12; // ecx
  SHORT AsyncKeyState; // ax
  CAutoPlayParams *v14; // rcx
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &Shell32_AutoPlay_Logic_Start, a3, 1u, &v16);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_95cbec83bca03b42fb01f93b785a6852_Traceguids);
  }
  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  v7 = 0;
  CMountPoint::_ProcessAutoRunFile(*((CMountPoint **)this + 5));
  if ( CMountPoint::IsDriveLetter(*((WCHAR **)this + 3)) )
  {
    CAutoPlayParams::_AddAutoplayVerb(this);
    if ( CAutoPlayParams::_pszDirectVolume
      && CAutoPlayParams::_hwndDirectHasForeground
      && CMountPoint::DriveLettersAreSame(*((WCHAR **)this + 3), v10) )
    {
      v6 = CAutoPlayParams::_hwndDirectHasForeground;
      v5 = 66;
      CAutoPlayParams::_hwndDirectHasForeground = 0LL;
      CAutoPlayParams::ClearDirectVolume();
    }
    if ( !(unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(*((const WCHAR **)this + 5)) )
    {
      goto LABEL_35;
    }
    if ( !(unsigned int)CAutoPlayParams::_IsCurrentDesktopActiveConsole(v8) )
    {
      v12 = 4;
      goto LABEL_34;
    }
    if ( (*((_DWORD *)this + 3) & 0x1FED) != 0
      && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6))
      && (*(_BYTE *)(*(_QWORD *)(v11 + 576) + 32LL) & 0x20) != 0 )
    {
      v12 = 5;
LABEL_34:
      SQMAutoPlayAction(v12);
      goto LABEL_35;
    }
    if ( IsDirectXAppRunningFullScreen() )
    {
      v12 = 6;
      goto LABEL_34;
    }
    if ( (unsigned int)IsAutoplayDisabled() )
    {
      v12 = 9;
      goto LABEL_34;
    }
    if ( (unsigned int)CAutoPlayParams::_IsFixedDiskOnServer(this) )
    {
      v12 = 7;
      goto LABEL_34;
    }
    v8 = (CAutoPlayParams *)*((_QWORD *)this + 6);
    if ( v8 && CMtPtLocal::CanUseVolume(v8) && (*(_DWORD *)(*((_QWORD *)v8 + 72) + 56LL) & 0x8000) == 0 )
    {
      AsyncKeyState = GetAsyncKeyState(16);
      v14 = this;
      if ( AsyncKeyState < 0 )
      {
        v5 |= 0x21u;
LABEL_28:
        v4 = CAutoPlayParams::PromptUser(v14, v5, v6);
        v7 = 1;
        goto LABEL_35;
      }
      if ( (unsigned int)CAutoPlayParams::_IsForegroundAppRequestCD((LPCWSTR *)this) )
      {
        v12 = 8;
        goto LABEL_34;
      }
      if ( (unsigned int)CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x10000000) )
      {
        v14 = this;
        goto LABEL_28;
      }
    }
LABEL_35:
    if ( v6 && !v7 )
    {
      DestroyWindow(v6);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)v8, &Shell32_AutoPlay_Logic_Stop, v9, 1u, &v16);
  }
  return v4;
}
