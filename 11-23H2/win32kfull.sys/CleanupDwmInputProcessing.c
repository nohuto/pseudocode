/*
 * XREFs of CleanupDwmInputProcessing
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// write access to const memory has been detected, the output may be wrong!
void CleanupDwmInputProcessing()
{
  CInputManager::DestroySessionGlobal();
  if ( gpkeDITTouchInjectionResponseEvent )
  {
    Win32FreePool(gpkeDITTouchInjectionResponseEvent);
    gpkeDITTouchInjectionResponseEvent = 0LL;
  }
  if ( ghMITEvent )
  {
    ZwClose(ghMITEvent);
    ghMITEvent = 0LL;
  }
  if ( ghDITRITEvent )
  {
    ZwClose(ghDITRITEvent);
    ghDITRITEvent = 0LL;
  }
  if ( gpkeDITMouseInjectionResponseEvent )
  {
    Win32FreePool(gpkeDITMouseInjectionResponseEvent);
    gpkeDITMouseInjectionResponseEvent = 0LL;
  }
  if ( gpkeDITCompositionInputSinkQueryResponseEvent )
  {
    Win32FreePool(gpkeDITCompositionInputSinkQueryResponseEvent);
    gpkeDITCompositionInputSinkQueryResponseEvent = 0LL;
  }
  if ( gpkeComputeInputSinkInfo )
  {
    Win32FreePool(gpkeComputeInputSinkInfo);
    gpkeComputeInputSinkInfo = 0LL;
  }
  if ( gpsemDITMouseInjectionWaiters )
  {
    Win32FreePool(gpsemDITMouseInjectionWaiters);
    gpsemDITMouseInjectionWaiters = 0LL;
  }
}
