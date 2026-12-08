/*
 * XREFs of PropertySetMixerLevels
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DeviceRequestPowerUp
 *     QueuePropertyRequest
 */

__int64 __fastcall PropertySetMixerLevels(PIRP Irp, __int64 a2, _LIST_ENTRY *a3)
{
  unsigned int v6; // edi
  PKSFILTER FilterFromIrp; // rcx
  ULONG Length; // edx
  struct _KSDEVICE *Context; // r13
  const GUID *Type; // rbp
  unsigned int v11; // ecx

  v6 = -1073741811;
  FilterFromIrp = KsGetFilterFromIrp(Irp);
  Length = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  if ( !FilterFromIrp )
  {
    return v6;
  }
  Context = (struct _KSDEVICE *)FilterFromIrp->Context;
  Type = FilterFromIrp->Descriptor->NodeDescriptors[7 * *(unsigned int *)(a2 + 24) + 5].Type;
  v11 = 16 * *(_DWORD *)&Type->Data4[4] * *(_DWORD *)Type->Data4;
  if ( *((_DWORD *)Context->Context + 134) == 1 )
  {
    Irp->IoStatus.Information = v11;
    if ( Length != v11 )
    {
      return (unsigned int)-1073741789;
    }
    return v6;
  }
  if ( DeviceRequestPowerUp(Context) < 0 )
  {
    return 3221225635LL;
  }
  else
  {
    return QueuePropertyRequest(Irp, (_LIST_ENTRY *)a2, a3, (_LIST_ENTRY *)PropertySetMixerLevels);
  }
}
