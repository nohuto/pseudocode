/*
 * XREFs of ?UpdateBarrelAlpha@CPenBarrelKeyVisual@@IEAAJXZ
 * Callers:
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 *     ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4DIGITIZER_CONTACT_TYPE@@K_K@Z
 *     ?Start@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@KI@Z
 *     ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 * Callees:
 *     ?Hide@CVisual@@QEAAXXZ
 *     ?Unhide@CVisual@@QEAAXXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CPenBarrelKeyVisual::UpdateBarrelAlpha(CVisual **this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( *((_BYTE *)this + 348) && (*((_DWORD *)this + 79) & 0x20) != 0 )
  {
    if ( *((_BYTE *)this + 349) )
    {
      CVisual::Unhide(this[41]);
      *((_BYTE *)this + 349) = 0;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0q_EtwEventWriteTransfer(v2, &UdwmPenBarrel_Start, *((unsigned int *)this + 76));
      }
      *((_BYTE *)this + 350) = 1;
    }
  }
  else if ( !*((_BYTE *)this + 349) )
  {
    CVisual::Hide(this[41]);
    *((_BYTE *)this + 349) = 1;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0q_EtwEventWriteTransfer(v3, &UdwmPenBarrel_Stop, *((unsigned int *)this + 76));
    }
    *((_BYTE *)this + 350) = 0;
  }
  return 0LL;
}
