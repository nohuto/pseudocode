/*
 * XREFs of ?_OnOuterNotify@CMVPEditControl@@AEAA_JPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A1488
 * Callers:
 *     ?_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803A1838 (-_OuterWindowProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_HidePromptText@CMVPEditControl@@AEAAXXZ @ 0x18039F70C (-_HidePromptText@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ @ 0x1803A133C (-_OnOuterDragDropDone@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnOuterRequestResize@CMVPEditControl@@AEAAXPEAUHWND__@@PEBU_reqresize@@@Z @ 0x1803A1514 (-_OnOuterRequestResize@CMVPEditControl@@AEAAXPEAUHWND__@@PEBU_reqresize@@@Z.c)
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z @ 0x1803A160C (-_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x1803A2B6C (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 */

__int64 __fastcall CMVPEditControl::_OnOuterNotify(
        CMVPEditControl *this,
        HWND a2,
        __int64 a3,
        struct tagNMTTDISPINFOW *a4)
{
  __int64 v4; // rbx
  UINT code; // eax

  v4 = 0LL;
  if ( a4->hdr.idFrom != 256 )
  {
    if ( a4->hdr.hwndFrom == (HWND)*((_QWORD *)this + 45) && a4->hdr.code == -530 )
      return CMVPEditControl::_OnOuterTTNeedText(this, a4);
    return v4;
  }
  code = a4->hdr.code;
  switch ( code )
  {
    case 0x702u:
      CMVPEditControl::_UpdateOnSelChange(this);
      return v4;
    case 0x701u:
      CMVPEditControl::_OnOuterRequestResize(this, a2, (const struct _reqresize *)a4);
      return v4;
    case 0x70Cu:
      CMVPEditControl::_OnOuterDragDropDone(this);
      return v4;
  }
  if ( code != 1796 )
    return v4;
  if ( LODWORD(a4->lpszText) != 12 )
    CMVPEditControl::_HidePromptText(this);
  return 0LL;
}
