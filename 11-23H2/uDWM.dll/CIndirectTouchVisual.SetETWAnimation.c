/*
 * XREFs of ?SetETWAnimation@CIndirectTouchVisual@@AEAAXW4ITANIM@1@@Z
 * Callers:
 *     ?StartEngage@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartHover@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?StartIdle@CIndirectTouchVisual@@QEAAJPEBUtagPOINT@@W4DWM_SHOWCONTACT@@@Z
 *     ?Stop@CIndirectTouchVisual@@UEAAXXZ
 *     ?UpdateTransition@CIndirectTouchVisual@@MEAAJXZ
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer
 */

ULONG __fastcall CIndirectTouchVisual::SetETWAnimation(__int64 a1, int a2)
{
  int v2; // r9d
  ULONG result; // eax
  unsigned int *v6; // rbx
  __int64 v7; // rcx

  v2 = *(_DWORD *)(a1 + 304);
  if ( a2 != v2 )
  {
    result = Microsoft_Windows_Dwm_UdwmEnableBits;
    v6 = (unsigned int *)(a1 + 424);
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
    {
      McTemplateU0qq_EtwEventWriteTransfer(a1, &UdwmIndirectTouchVisual_Stop, *v6, v2);
      result = Microsoft_Windows_Dwm_UdwmEnableBits;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
      {
        result = McTemplateU0qq_EtwEventWriteTransfer(v7, &UdwmIndirectTouchVisual_Start, *v6, a2);
      }
    }
  }
  *(_DWORD *)(a1 + 304) = a2;
  return result;
}
