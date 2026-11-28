/*
 * XREFs of GetControllerSuffix @ 0x1C000F7D4
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0024600 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     CallNextDriverSync @ 0x1C002A3F0 (CallNextDriverSync.c)
 */

char __fastcall GetControllerSuffix(_WORD *a1, __int64 a2)
{
  PIRP Irp; // rax
  int v5; // edx
  _IRP *v6; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v8; // eax
  int v9; // edx

  *a1 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 40LL) + 76LL), 0);
  v6 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2232251;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a1;
    v8 = CallNextDriverSync(*(_QWORD *)(a2 + 232), Irp, 0LL);
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(*(_QWORD *)(a2 + 232) + 1376LL),
        v9,
        8,
        66,
        (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids,
        v8);
    }
    IoFreeIrp(v6);
    if ( *a1 )
      return 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(
      *(_QWORD *)(*(_QWORD *)(a2 + 232) + 1376LL),
      v5,
      8,
      67,
      (__int64)&WPP_88310587d3bd356a1efa0764fe46c5cd_Traceguids);
  }
  return 0;
}
