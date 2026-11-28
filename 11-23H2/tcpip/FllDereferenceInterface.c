/*
 * XREFs of FllDereferenceInterface @ 0x1C00CCBB4
 * Callers:
 *     FllAddSubInterfaceComplete @ 0x1C00CCB30 (FllAddSubInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01DAF4C (FllpDeleteLoopbackInterfaces.c)
 * Callees:
 *     FllDeleteSubInterface @ 0x1C01DAD7C (FllDeleteSubInterface.c)
 */

__int64 __fastcall FllDereferenceInterface(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( !v1 )
    FllDeleteSubInterface();
  return v1;
}
