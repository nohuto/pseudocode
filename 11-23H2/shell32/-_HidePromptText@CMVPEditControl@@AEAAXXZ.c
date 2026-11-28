/*
 * XREFs of ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x180420250
 * Callers:
 *     ?_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180421120 (-_OnEditIMEMessage@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18042119C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180422124 (-_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_UpdatePromptString@CMVPEditControl@@AEAAXXZ @ 0x180423904 (-_UpdatePromptString@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z @ 0x18041DD98 (-_AdjustPosition@CMVPEditControl@@AEAAXPEAU_charrange@@JJJ@Z.c)
 *     ?_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041FDA8 (-_GetPromptCharRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18041FE30 (-_GetRestorableSelection@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x180422A18 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SelectPromptText@CMVPEditControl@@AEAAXXZ @ 0x18042307C (-_SelectPromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x1804230D8 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CMVPEditControl::_HidePromptText(CMVPEditControl *this)
{
  char v2; // bp
  CMVPEditControl *v3; // rcx
  HWND v4; // rdi
  unsigned int v5; // ebx
  struct _charrange v6; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h]
  _charrange v8; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 80) )
  {
    v2 = *((_BYTE *)this + 704);
    if ( v2 < 0 )
    {
      *((_BYTE *)this + 704) = v2 | 2;
      CMVPEditControl::_GetRestorableSelection((HWND *)this, &v8);
      CMVPEditControl::_GetPromptCharRange(this, &v6);
      CMVPEditControl::_AdjustPosition(v3, &v8, v6.cpMin, v6.cpMax, 0);
      v4 = (HWND)*((_QWORD *)this + 44);
      v6 = (struct _charrange)v4;
      v5 = SendMessageW(v4, 0xB8u, 0LL, 0LL);
      v7 = v5;
      CMVPEditControl::_SelectPromptText(this);
      CMVPEditControl::_ReplaceSel(this, &pszStart, 0);
      CMVPEditControl::_SetSelEx(this, &v8);
      *((_BYTE *)this + 704) = v2 & 2 | *((_BYTE *)this + 704) & 0x7D;
      SendMessageW(v4, 0xB9u, v5, 0LL);
    }
  }
}
