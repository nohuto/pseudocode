/*
 * XREFs of PciControl_DeviceControl @ 0x1C006B7A8
 * Callers:
 *     PciDispatchDeviceControl @ 0x1C0002B10 (PciDispatchDeviceControl.c)
 * Callees:
 *     PciCtrlQueryDeviceResources @ 0x1C001B80C (PciCtrlQueryDeviceResources.c)
 *     PciQueryDeviceUsage @ 0x1C006B870 (PciQueryDeviceUsage.c)
 *     VmProxyAddRemovePath @ 0x1C007DCEC (VmProxyAddRemovePath.c)
 *     VmProxyClearPath @ 0x1C007DF00 (VmProxyClearPath.c)
 */

__int64 __fastcall PciControl_DeviceControl(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v6; // r8
  __int64 v7; // r8
  unsigned int v8; // ebx
  unsigned int DeviceUsage; // eax

  v4 = *(_QWORD *)(a1 + 64);
  switch ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart )
  {
    case 0x220000u:
      LOBYTE(a4) = 1;
      goto LABEL_19;
    case 0x220004u:
      a4 = 0LL;
LABEL_19:
      v6 = 0LL;
      goto LABEL_20;
    case 0x220008u:
      v7 = 0LL;
      goto LABEL_12;
    case 0x22000Cu:
      DeviceUsage = PciQueryDeviceUsage(a2);
      goto LABEL_21;
  }
  v6 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2228240;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228240 )
  {
    LOBYTE(a4) = 1;
    LODWORD(v6) = 1;
    goto LABEL_20;
  }
  v6 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2228244;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228244 )
  {
    a4 = 0LL;
    LODWORD(v6) = 1;
LABEL_20:
    DeviceUsage = VmProxyAddRemovePath(v4, a2, v6, a4);
    goto LABEL_21;
  }
  v7 = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 2228248;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228248 )
  {
    LODWORD(v7) = 1;
LABEL_12:
    DeviceUsage = VmProxyClearPath(v4, a2, v7);
    goto LABEL_21;
  }
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228256 )
  {
    DeviceUsage = PciCtrlQueryDeviceResources(a2);
LABEL_21:
    v8 = DeviceUsage;
    goto LABEL_22;
  }
  v8 = -1073741808;
LABEL_22:
  a2->IoStatus.Status = v8;
  IofCompleteRequest(a2, 0);
  return v8;
}
