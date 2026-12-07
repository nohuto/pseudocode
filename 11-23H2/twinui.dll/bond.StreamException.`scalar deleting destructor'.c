/*
 * XREFs of ??_GStreamException@bond@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1task_canceled@pplx@@UEAA@XZ
 */

const void **__fastcall bond::StreamException::`scalar deleting destructor'(const void **this, char a2)
{
  pplx::task_canceled::~task_canceled(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
