/*
 * XREFs of ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x180307EA0
 * Callers:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1804C05C4 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18010872C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x18020CF24 (WPP_SF_.c)
 *     ?SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z @ 0x18025AC0C (-SQMAutoPlayAction@@YAXW4AUTOPLAY_ACTION@@@Z.c)
 *     ?DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z @ 0x1802CF734 (-DriveLettersAreSame@CMountPoint@@SAHPEBG0@Z.c)
 *     ?ClearDirectVolume@CAutoPlayParams@@SAJXZ @ 0x180307B08 (-ClearDirectVolume@CAutoPlayParams@@SAJXZ.c)
 *     ?IsAutoplayDisabled@@YAHXZ @ 0x180309498 (-IsAutoplayDisabled@@YAHXZ.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180309988 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ @ 0x18030AE8C (-_AddAutoplayVerb@CAutoPlayParams@@AEAAXXZ.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18030BE7C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ @ 0x18030C1C4 (-_IsCurrentDesktopActiveConsole@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ @ 0x18030C27C (-_IsFixedDiskOnServer@CAutoPlayParams@@AEAAHXZ.c)
 *     ?_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ @ 0x18030C2C4 (-_IsForegroundAppRequestCD@CAutoPlayParams@@AEAAHXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1803C0144 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1804C09A0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1804C0A9C (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     IsDirectXAppRunningFullScreen @ 0x1805A25A8 (IsDirectXAppRunningFullScreen.c)
 */

__int64 __fastcall CAutoPlayParams::DoAutorun(CAutoPlayParams *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  HWND v6; // rdi
  char v7; // r14
  CAutoPlayParams *v8; // rcx
  __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rcx
  int v12; // ecx
  SHORT AsyncKeyState; // ax
  CAutoPlayParams *v14; // rcx
  _BYTE v16[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_AutoPlay_Logic_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_e74cbcd11dcd388ee5fe725984eb5c07_Traceguids);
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
    if ( !(unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(*((CMountPoint **)this + 5)) )
      goto LABEL_35;
    if ( !(unsigned int)CAutoPlayParams::_IsCurrentDesktopActiveConsole(v8) )
    {
      v12 = 4;
      goto LABEL_34;
    }
    if ( (*((_DWORD *)this + 3) & 0x1FED) != 0
      && (unsigned int)CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6))
      && (*(_BYTE *)(*(_QWORD *)(v11 + 576) + 32LL) & 0x20) != 0 )
    {
      v12 = 5;
LABEL_34:
      SQMAutoPlayAction(v12);
      goto LABEL_35;
    }
    if ( (unsigned int)IsDirectXAppRunningFullScreen() )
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
    if ( v8 && (unsigned int)CMtPtLocal::CanUseVolume(v8) && (*(_DWORD *)(*((_QWORD *)v8 + 72) + 56LL) & 0x8000) == 0 )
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
      if ( (unsigned int)CAutoPlayParams::_IsForegroundAppRequestCD(this) )
      {
        v12 = 8;
        goto LABEL_34;
      }
      if ( (unsigned int)CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x10000000u) )
      {
        v14 = this;
        goto LABEL_28;
      }
    }
LABEL_35:
    if ( v6 && !v7 )
      DestroyWindow(v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v8,
      &Shell32_AutoPlay_Logic_Stop,
      v9,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  return v4;
}
