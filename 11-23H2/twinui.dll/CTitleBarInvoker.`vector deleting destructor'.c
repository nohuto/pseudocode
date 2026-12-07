/*
 * XREFs of ??_ECTitleBarInvoker@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTitleBarInvoker@@UEAA@XZ
 */

CTitleBarInvoker *__fastcall CTitleBarInvoker::`vector deleting destructor'(CTitleBarInvoker *this, char a2)
{
  CTitleBarInvoker::~CTitleBarInvoker(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
