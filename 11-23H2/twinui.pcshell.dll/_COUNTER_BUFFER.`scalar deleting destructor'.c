/*
 * XREFs of ??_G_COUNTER_BUFFER@@QEAAPEAXI@Z
 * Callers:
 *     ??1Cpu@@UEAA@XZ
 *     ?InitializeCpuQuery@Cpu@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 */

void **__fastcall _COUNTER_BUFFER::`scalar deleting destructor'(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    operator delete[](v2);
  }
  operator delete(this);
  return this;
}
