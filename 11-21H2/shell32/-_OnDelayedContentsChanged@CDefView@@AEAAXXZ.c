/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180061BE8
 * Callers:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180061B70 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18005FF30 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180061DDC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  __int64 v2; // r8
  int v3; // ecx
  __int64 v4; // rcx
  unsigned int v5; // edi
  void *v6; // rdx
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  SafeRelease<IShellItemArray>((char *)this + 1064);
  SafeRelease<IShellItemArray>((char *)this + 1072);
  v3 = *((_DWORD *)this + 203);
  ++*((_DWORD *)this + 229);
  if ( (v3 & 1) != 0 )
  {
    IUnknown_Exec(*((_QWORD *)this + 70), &CGID_Explorer, 73LL);
    v3 = *((_DWORD *)this + 203);
  }
  v4 = v3 & 1;
  v5 = (_DWORD)v4 != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v4 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v6 = &Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v6 = &Shell32_DefView_FireFolderChanged_Info;
  }
  McGenEventWrite_EtwEventWriteTransfer(v4, v6, v2, 1LL, v7);
LABEL_5:
  CDefView::_FireEvent(this, v5 + 217, 0LL);
  if ( (*((_BYTE *)this + 812) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 322) && *((_DWORD *)this + 325) && (*((_BYTE *)this + 812) & 1) != 0 )
    ++*((_DWORD *)this + 230);
  *((_DWORD *)this + 203) = 0;
  *((_DWORD *)this + 202) |= 0x800000u;
  TrackOperation(this, L"ContentsChanged", 1LL, 1LL);
}
