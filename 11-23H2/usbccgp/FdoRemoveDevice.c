/*
 * XREFs of FdoRemoveDevice @ 0x1C002D37C
 * Callers:
 *     DispatchFdoPnp @ 0x1C0023CF0 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00067E0 (WPP_RECORDER_SF_qq.c)
 *     PrepareParentFDOForRemove @ 0x1C0012648 (PrepareParentFDOForRemove.c)
 *     FreeParentFDOResources @ 0x1C002B9AC (FreeParentFDOResources.c)
 */

__int64 __fastcall FdoRemoveDevice(__int64 a1, _IRP *a2)
{
  unsigned __int32 v4; // ebx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 1376),
      4u,
      2u,
      0x27u,
      (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
      *(_QWORD *)(a1 + 32),
      a2);
  PrepareParentFDOForRemove(a1, a2);
  a2->IoStatus.Status = 0;
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  v4 = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), a2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(a1 + 40));
  FreeParentFDOResources(a1);
  return v4;
}
