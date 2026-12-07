/*
 * XREFs of ?W32kCddDisableGdiHwAccelerationApiExt@@YAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 W32kCddDisableGdiHwAccelerationApiExt(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028C610 && (int)qword_1C028C610() >= 0 && qword_1C028C618 )
  {
    return (unsigned int)qword_1C028C618();
  }
  return v0;
}
