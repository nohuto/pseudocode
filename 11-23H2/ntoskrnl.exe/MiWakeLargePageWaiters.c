/*
 * XREFs of MiWakeLargePageWaiters
 * Callers:
 *     MiDeleteAcceleratorDescriptor
 *     MiDeleteHardwareAccelerators
 *     MiGetLargePage
 *     MiInsertLargePageChain
 *     MiInsertLargePageInNodeList
 * Callees:
 *     KeSignalGate
 */

__int64 __fastcall MiWakeLargePageWaiters(_QWORD *a1)
{
  _QWORD *v1; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    do
    {
      v1 = (_QWORD *)*a1;
      result = KeSignalGate((__int64)(a1 + 1), 1);
      a1 = v1;
    }
    while ( v1 );
  }
  return result;
}
