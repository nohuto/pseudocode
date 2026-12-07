/*
 * XREFs of NtKSTWait
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     UserKSTWait
 *     UserSetLastError
 */

__int64 NtKSTWait()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( CInputThreadBase::IsInputThread(gpKernelSensorThread) )
  {
    return (unsigned int)UserKSTWait();
  }
  else
  {
    UserSetLastError(5);
  }
  return v0;
}
