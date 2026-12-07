/*
 * XREFs of ACPIEcOtherIrpDispatch
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDispatchForwardIrp
 *     ACPIEcConnectHandler
 *     ACPIEcDisconnectHandler
 *     ACPIEcReadWrite
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEcOtherIrpDispatch(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  unsigned int v5; // edi
  __int64 v6; // rcx
  unsigned int v7; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->MajorFunction != 3 && CurrentStackLocation->MajorFunction != 4 )
  {
    if ( CurrentStackLocation->MajorFunction != 15 )
    {
      return ACPIDispatchForwardIrp(a1, a2);
    }
    a2->IoStatus.Information = 0LL;
    v5 = -1073741811;
    v6 = *(_QWORD *)(ACPIInternalGetDeviceExtension(a1) + 184);
    if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 2228247 )
    {
      v7 = ACPIEcConnectHandler(v6, (__int64)a2);
    }
    else
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2228251 )
      {
        goto LABEL_10;
      }
      v7 = ACPIEcDisconnectHandler(v6, (__int64)a2);
    }
    v5 = v7;
    if ( v7 == 259 )
    {
      return v5;
    }
LABEL_10:
    a2->IoStatus.Status = v5;
    IofCompleteRequest(a2, 0);
    return v5;
  }
  return ACPIEcReadWrite(a1, (__int64)a2);
}
