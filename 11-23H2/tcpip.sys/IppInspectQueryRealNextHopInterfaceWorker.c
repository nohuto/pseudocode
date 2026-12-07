/*
 * XREFs of IppInspectQueryRealNextHopInterfaceWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathPrimitive
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IppInspectQueryRealNextHopInterfaceInternal
 */

void __fastcall IppInspectQueryRealNextHopInterfaceWorker(PDEVICE_OBJECT DeviceObject, _IO_WORKITEM **Context)
{
  _IO_WORKITEM *v2; // rcx
  int v4; // eax
  _IO_WORKITEM *v5; // rcx
  _IO_WORKITEM *v6; // rcx
  _IO_WORKITEM *v7; // r8
  bool v8; // zf
  PVOID Contexta; // [rsp+48h] [rbp+10h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = *Context;
  Contexta = 0LL;
  v10 = 0LL;
  IoFreeWorkItem(v2);
  v4 = IppInspectQueryRealNextHopInterfaceInternal(
         (__int64)Context[2],
         (__int64)Context[3],
         (volatile signed __int32 **)&Contexta,
         &v10,
         1);
  v5 = Context[4];
  if ( v5 )
  {
    IppInspectQueryRealNextHopInterfaceComplete(v5, Contexta, v4);
  }
  if ( Contexta )
  {
    IppDereferenceInterface(Contexta);
  }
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
    *((_DWORD *)v7 + 21) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    if ( v8 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathPrimitive((unsigned int *)v7);
    }
  }
  ExFreePoolWithTag(Context, 0);
}
