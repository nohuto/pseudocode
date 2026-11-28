/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z @ 0x180233980
 * Callers:
 *     <none>
 * Callees:
 *     ??1task_canceled@pplx@@UEAA@XZ @ 0x1802329D0 (--1task_canceled@pplx@@UEAA@XZ.c)
 */

void **__fastcall bond::StreamException::`scalar deleting destructor'(void **this, char a2)
{
  pplx::task_canceled::~task_canceled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
