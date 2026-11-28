/*
 * XREFs of SetFunctionHandleData @ 0x1C002BD3C
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C00264C0 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     CallDriverSync @ 0x1C0024EE0 (CallDriverSync.c)
 */

void __fastcall SetFunctionHandleData(__int64 a1, _QWORD *a2, __int64 a3)
{
  PIRP Irp; // rax
  int v7; // edx
  _IRP *v8; // rdi
  _IRP *v9; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v11; // edx
  int v12; // ecx
  _DWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  v13[1] = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v8 = Irp;
  if ( Irp )
  {
    v15 = a2[28];
    v9 = Irp;
    v13[0] = 1573120;
    v14 = a3;
    Irp->AssociatedIrp.MasterIrp = (_IRP *)v13;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4788303;
    v12 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v9, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    if ( v12 >= 0 )
    {
      a2[47] = a3;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(a2[49], v11, 8, 56, (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids, v12);
    }
    IoFreeIrp(v8);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(a2[49], v7, 8, 55, (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids, -1073741670);
  }
}
