/*
 * XREFs of FllDereferenceInterface
 * Callers:
 *     FllAddSubInterfaceComplete
 *     FllpDeleteLoopbackInterfaces
 * Callees:
 *     FllDeleteSubInterface
 */

__int64 __fastcall FllDereferenceInterface(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 56));
  if ( !v1 )
  {
    FllDeleteSubInterface(a1);
  }
  return v1;
}
