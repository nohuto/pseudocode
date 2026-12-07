/*
 * XREFs of ??_ECProcess@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProcess@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CProcess *__fastcall CProcess::`vector deleting destructor'(CProcess *this, char a2)
{
  CProcess::~CProcess(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
