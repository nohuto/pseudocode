/*
 * XREFs of ??_GCPenProcess@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPenProcess@@UEAA@XZ
 */

CPenProcess *__fastcall CPenProcess::`scalar deleting destructor'(CPenProcess *this, char a2)
{
  CPenProcess::~CPenProcess(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
