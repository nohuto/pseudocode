/*
 * XREFs of FllDereferenceInterface @ 0x1C00CC284
 * Callers:
 *     FllAddSubInterfaceComplete @ 0x1C00CC200 (FllAddSubInterfaceComplete.c)
 *     FllpDeleteLoopbackInterfaces @ 0x1C01D9EFC (FllpDeleteLoopbackInterfaces.c)
 * Callees:
 *     FllDeleteSubInterface @ 0x1C01D9D2C (FllDeleteSubInterface.c)
 */

__int64 __fastcall FllDereferenceInterface(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( !v1 )
    FllDeleteSubInterface();
  return v1;
}
