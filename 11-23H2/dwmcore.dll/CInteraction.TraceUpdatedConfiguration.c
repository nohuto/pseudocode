/*
 * XREFs of ?TraceUpdatedConfiguration@CInteraction@@QEAAXW4Enum@InteractionConfigurationUpdateType@@W42InteractionInputType@@IPEBX@Z
 * Callers:
 *     ?ProcessUpdateConfiguration@CInteraction@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTION_UPDATECONFIGURATION@@PEBXI@Z
 * Callees:
 *     McTemplateU0pqqNR2_EventWriteTransfer
 */

ULONG __fastcall CInteraction::TraceUpdatedConfiguration(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  ULONG result; // eax

  v5 = a3 - 1;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          if ( v8 == 1 && (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
          {
            return McTemplateU0pqqNR2_EventWriteTransfer(
                     (unsigned int)(12 * a4),
                     &INTERACTION_MOUSEWHEEL_CONFIGURATION_CHANGED,
                     a1,
                     a2,
                     a4,
                     12 * a4,
                     a5);
          }
        }
        else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
        {
          return McTemplateU0pqqNR2_EventWriteTransfer(
                   (unsigned int)(4 * a4),
                   &INTERACTION_MOUSE_CONFIGURATION_CHANGED,
                   a1,
                   a2,
                   a4,
                   4 * a4,
                   a5);
        }
      }
      else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
      {
        return McTemplateU0pqqNR2_EventWriteTransfer(
                 (unsigned int)(12 * a4),
                 &INTERACTION_PEN_CONFIGURATION_CHANGED,
                 a1,
                 a2,
                 a4,
                 12 * a4,
                 a5);
      }
    }
    else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
    {
      return McTemplateU0pqqNR2_EventWriteTransfer(
               (unsigned int)(12 * a4),
               &INTERACTION_TOUCHPAD_CONFIGURATION_CHANGED,
               a1,
               a2,
               a4,
               12 * a4,
               a5);
    }
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    return McTemplateU0pqqNR2_EventWriteTransfer(
             (unsigned int)(12 * a4),
             &INTERACTION_TOUCH_CONFIGURATION_CHANGED,
             a1,
             a2,
             a4,
             12 * a4,
             a5);
  }
  return result;
}
