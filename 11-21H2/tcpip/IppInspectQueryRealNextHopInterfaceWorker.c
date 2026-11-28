/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker @ 0x1C0170E90
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00CFB70 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C014BE0C (IppInspectQueryRealNextHopInterfaceComplete.c)
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  struct _IO_WORKITEM *v6; // rcx
  struct _IO_WORKITEM *v7; // r8
  bool v8; // zf
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v10 = 0LL;
  IoFreeWorkItem(v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(
         (__int64)Context[2],
         Context[3],
         (volatile signed __int32 **)&Contexta,
         &v10,
         1);
  v5 = (__int64)Context[4];
  if ( v5 )
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  if ( Contexta )
    IppDereferenceInterface(Contexta);
  v6 = Context[2];
  if ( v6 )
  {
    if ( *(_DWORD *)v6 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v6);
    }
    else if ( *(_DWORD *)v6 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v6);
    }
  }
  v7 = Context[3];
  if ( v7 )
  {
    v8 = *((_DWORD *)v7 + 20) == 0;
    *((_DWORD *)v7 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v8 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 20, 0xFFFFFFFF) == 1 )
      IppCleanupPathPrimitive((PSLIST_ENTRY)v7);
  }
  ExFreePoolWithTag(Context, 0);
}
