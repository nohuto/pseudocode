/*
 * XREFs of PciBus_QueryPower
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PciBus_QueryPower(PIRP Irp, __int64 a2, __int64 a3)
{
  int v3; // r9d
  __int64 v5; // rax
  int v6; // eax

  if ( *(_DWORD *)(a3 + 4) != 1 )
  {
    goto LABEL_5;
  }
  v3 = *(_DWORD *)(a2 + 16);
  if ( v3 )
  {
    if ( v3 != 1 )
    {
LABEL_5:
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      return IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
    }
LABEL_4:
    Irp->IoStatus.Status = 0;
    goto LABEL_5;
  }
  v5 = *(_QWORD *)(a3 + 144);
  if ( v5 && *(_BYTE *)(v5 + 12) == 2 )
  {
    goto LABEL_4;
  }
  if ( !*(_QWORD *)(a3 + 416) )
  {
    goto LABEL_4;
  }
  v6 = *(_DWORD *)(a2 + 24);
  if ( v6 >= 6 || *(_DWORD *)(a3 + 388) >= v6 )
  {
    goto LABEL_4;
  }
  Irp->IoStatus.Status = -1073741823;
  IofCompleteRequest(Irp, 0);
  return STATUS_UNSUCCESSFUL;
}
