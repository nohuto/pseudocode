/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800A9270
 * Callers:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800A90C0 (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A96C0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9F68 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  unsigned int v4; // edi
  const EVENT_DESCRIPTOR *v5; // rdx
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  SafeRelease<IShellItemArray>((char *)this + 1128);
  SafeRelease<IShellItemArray>((char *)this + 1136);
  ++*((_DWORD *)this + 243);
  if ( (*((_BYTE *)this + 868) & 1) != 0 )
    IUnknown_Exec(*((_QWORD *)this + 77), &CGID_Explorer, 73LL);
  v3 = *((_DWORD *)this + 217) & 1;
  v4 = (*((_DWORD *)this + 217) & 1) != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v5 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v5 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_FireFolderChanged_Info;
  }
  McGenEventWrite_EtwEventWriteTransfer(v3, v5, v2, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
LABEL_5:
  CDefView::_FireEvent(this, v4 + 217, 0LL);
  if ( (*((_BYTE *)this + 868) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 328) && *((_DWORD *)this + 331) && (*((_BYTE *)this + 868) & 1) != 0 )
    ++*((_DWORD *)this + 244);
  *((_DWORD *)this + 217) = 0;
  *((_DWORD *)this + 216) |= 0x800000u;
  TrackOperation(this, L"ContentsChanged", 1LL, 1LL);
}
