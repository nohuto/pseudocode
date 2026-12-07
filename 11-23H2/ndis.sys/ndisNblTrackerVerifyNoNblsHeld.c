/*
 * XREFs of ?ndisNblTrackerVerifyNoNblsHeld@@YAXPEAU_NDIS_NBL_TRACKER@@@Z
 * Callers:
 *     NdisNblTrackerDeregisterComponent
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ndisNblTrackerAreNblsOutstandingOnComponent
 */

void __fastcall ndisNblTrackerVerifyNoNblsHeld(ULONG_PTR BugCheckParameter3)
{
  unsigned int v2; // ebx

  v2 = 0;
  while ( !ndisNblTrackerAreNblsOutstandingOnComponent(BugCheckParameter3, v2) )
  {
    if ( ++v2 >= 2 )
    {
      return;
    }
  }
  if ( !ndisNblTrackerLeakedNblDisposition )
  {
    ndisBugCheckEx(0x27uLL, 1uLL, BugCheckParameter3, 0LL);
  }
  if ( ndisNblTrackerLeakedNblDisposition == 2 && !(_BYTE)KdDebuggerNotPresent )
  {
    __int2c();
  }
}
