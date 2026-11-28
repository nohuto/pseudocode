/*
 * XREFs of ?_OnLVNotifyClick@CSummaryPage@@AEAAXPEBUtagNMITEMACTIVATE@@@Z @ 0x1803A5EC4
 * Callers:
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A5F5C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CSummaryPage::_OnLVNotifyClick(CSummaryPage *this, const struct tagNMITEMACTIVATE *a2)
{
  POINT ptAction; // rax
  HWND v5; // rcx
  int v6; // eax
  _BYTE lParam[20]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+34h] [rbp-14h]

  v8 = 0;
  ptAction = a2->ptAction;
  v5 = (HWND)*((_QWORD *)this + 11);
  *(_OWORD *)&lParam[4] = 0LL;
  *(POINT *)lParam = ptAction;
  v6 = SendMessageW(v5, 0x1039u, 0LL, (LPARAM)lParam);
  if ( a2->iSubItem == 1 )
    SendMessageW(*((HWND *)this + 11), 0x10B7u, v6, 1LL);
}
