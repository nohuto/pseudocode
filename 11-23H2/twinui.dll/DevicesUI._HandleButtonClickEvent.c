/*
 * XREFs of ?_HandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_PrintHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 *     ?_ProjectHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z
 */

void __fastcall DevicesUI::_HandleButtonClickEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  int v4; // ecx

  v4 = *((_DWORD *)this + 114) - 1;
  if ( v4 )
  {
    if ( v4 == 7 )
    {
      DevicesUI::_ProjectHandleButtonClickEvent((struct IPopupBase **)this, a2);
    }
  }
  else
  {
    DevicesUI::_PrintHandleButtonClickEvent(this, a2);
  }
  if ( !*((_BYTE *)a2 + 16) && *(_QWORD *)a2 == *((_QWORD *)this + 65) )
  {
    PostMessageW(*((HWND *)this + 67), 0x400u, 0LL, 0LL);
    *((_BYTE *)a2 + 16) = 1;
  }
}
