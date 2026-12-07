/*
 * XREFs of PsFreeSiloContextSlot
 * Callers:
 *     VrpRegistryUnload
 * Callees:
 *     KeBugCheckEx
 *     ObfDereferenceObject
 *     PspGetNextSilo
 *     PspStorageFreeSlot
 *     PspStorageGetObject
 */

NTSTATUS PsFreeSiloContextSlot(ULONG ContextSlot)
{
  __int64 *i; // rcx
  __int64 v3; // rcx
  __int64 *NextSilo; // rax
  __int64 *v5; // rbx
  PVOID Object; // [rsp+48h] [rbp+10h] BYREF

  Object = 0LL;
  for ( i = 0LL; ; i = v5 )
  {
    NextSilo = PspGetNextSilo(i, 0);
    v5 = NextSilo;
    if ( !NextSilo )
    {
      break;
    }
    v3 = NextSilo[190];
    if ( v3 && (int)PspStorageGetObject(v3, ContextSlot, (unsigned __int64 *)&Object) >= 0 )
    {
      ObfDereferenceObject(Object);
      KeBugCheckEx(0x199u, v5[190], 0LL, 0LL, 0LL);
    }
  }
  return PspStorageFreeSlot(ContextSlot);
}
