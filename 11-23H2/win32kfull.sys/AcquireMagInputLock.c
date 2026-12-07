/*
 * XREFs of AcquireMagInputLock
 * Callers:
 *     _SetMagnificationInputTransform
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     TransformForInputMagnification
 * Callees:
 *     <none>
 */

signed __int64 AcquireMagInputLock()
{
  struct _KTHREAD *CurrentThread; // rbx
  signed __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  while ( 1 )
  {
    result = _InterlockedCompareExchange64(&gpMagInputLock, (signed __int64)CurrentThread, 0LL);
    if ( !result )
    {
      break;
    }
    UserSleep(1LL);
  }
  return result;
}
