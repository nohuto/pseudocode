/*
 * XREFs of StorAdapterQueryIdentifyControllerProperty
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memmove
 */

__int64 __fastcall StorAdapterQueryIdentifyControllerProperty(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v4; // ebx
  const void *v7; // rdx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  *a3 = 0LL;
  if ( CurrentStackLocation->Parameters.Read.Length >= 0x1000 )
  {
    v7 = *(const void **)(a1 + 5912);
    if ( v7 )
    {
      memmove(a2->AssociatedIrp.MasterIrp, v7, 0x1000uLL);
      *a3 = 4096LL;
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v4;
}
