/*
 * XREFs of ?ndisPowerIrpWorker@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisQueryPower@@_Y2PAGENPNP@@AJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_qs
 *     WPP_RECORDER_SF_qsD
 */

void __fastcall ndisPowerIrpWorker(struct _IRP *a1, __int64 a2, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  struct _NDIS_MINIPORT_BLOCK *DeviceExtension; // rdi
  unsigned __int8 *p_MinorFunction; // rbx
  const char *v7; // rcx
  NTSTATUS Power; // eax
  __int64 v9; // r9
  const char *v10; // rdx
  int v11; // [rsp+20h] [rbp-28h]

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = (struct _NDIS_MINIPORT_BLOCK *)CurrentStackLocation->DeviceObject->DeviceExtension;
  p_MinorFunction = &CurrentStackLocation->MinorFunction;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = "SET";
    if ( *p_MinorFunction != 2 )
    {
      v7 = "QUERY";
    }
    WPP_RECORDER_SF_qs(WPP_GLOBAL_Control->AutoLogContext, (__int64)"QUERY", a3, 0x90u, v11, (char)DeviceExtension, v7);
  }
  if ( *p_MinorFunction == 3 )
  {
    Power = ndisQueryPower(a1, CurrentStackLocation, DeviceExtension);
  }
  else
  {
    Power = ndisSetPower(a1, CurrentStackLocation, DeviceExtension);
  }
  if ( (Power & 0xC0000000) == 0xC0000000 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = "Set";
    if ( *p_MinorFunction != 2 )
    {
      v10 = "Query";
    }
    WPP_RECORDER_SF_qsD(WPP_GLOBAL_Control->AutoLogContext, (__int64)v10, (__int64)"Query", v9, v11);
  }
  ndisDereferenceMiniport(DeviceExtension, 0xDu);
}
