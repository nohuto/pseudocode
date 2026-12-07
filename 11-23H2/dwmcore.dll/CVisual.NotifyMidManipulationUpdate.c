/*
 * XREFs of ?NotifyMidManipulationUpdate@CVisual@@AEAAXW4MidManipulationUpdateType@@PEAV1@@Z
 * Callers:
 *     ?DirtyForVisibleChild@CVisual@@IEAAXPEAV1@@Z
 *     ?FinalRelease@CVisual@@MEAAXXZ
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 * Callees:
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?GetTotalNumContacts@CInteraction@@AEBAIXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueMidManipulationUpdate@CManipulationManager@@IEAAJW4MidManipulationUpdateType@@PEAVCVisual@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall CVisual::NotifyMidManipulationUpdate(__int64 a1, unsigned int a2, CVisual *a3)
{
  CInteraction *InteractionInternal; // rax
  CComposition *v7; // rbx
  struct CManipulationManager *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( (*((_BYTE *)a3 + 101) & 0x40) == 0 )
  {
    if ( a2 != 1 )
    {
      return;
    }
    InteractionInternal = CVisual::GetInteractionInternal(a3);
    if ( !InteractionInternal || !(unsigned int)CInteraction::GetTotalNumContacts(InteractionInternal) )
    {
      return;
    }
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v8 = 0LL;
  v7 = *(CComposition **)(a1 + 16);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  if ( (int)CComposition::GetManipulationManager(v7, &v8) >= 0 )
  {
    CManipulationManager::QueueMidManipulationUpdate((__int64)v8, a2, (__int64)a3);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
}
