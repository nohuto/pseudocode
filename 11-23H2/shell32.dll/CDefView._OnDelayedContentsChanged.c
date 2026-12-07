/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ
 * Callers:
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  unsigned int v4; // edi
  const EVENT_DESCRIPTOR *v5; // rdx
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-28h] BYREF

  SafeRelease<IShellItemArray>((__int64 *)this + 141);
  SafeRelease<IShellItemArray>((__int64 *)this + 142);
  ++*((_DWORD *)this + 243);
  if ( (*((_BYTE *)this + 868) & 1) != 0 )
  {
    IUnknown_Exec(*((_QWORD *)this + 77), (__int64)&CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  }
  v3 = *((_DWORD *)this + 217) & 1;
  v4 = (*((_DWORD *)this + 217) & 1) != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    {
      goto LABEL_5;
    }
    v5 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
    {
      goto LABEL_5;
    }
    v5 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_FireFolderChanged_Info;
  }
  McGenEventWrite_EtwEventWriteTransfer(v3, v5, v2, 1u, &v6);
LABEL_5:
  CDefView::_FireEvent(this, v4 + 217, 0LL);
  if ( (*((_BYTE *)this + 868) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 328) && *((_DWORD *)this + 331) && (*((_BYTE *)this + 868) & 1) != 0 )
  {
    ++*((_DWORD *)this + 244);
  }
  *((_DWORD *)this + 217) = 0;
  *((_DWORD *)this + 216) |= 0x800000u;
  TrackOperation((IUnknown *)this, (__int64)L"ContentsChanged", 1u, 1u);
}
