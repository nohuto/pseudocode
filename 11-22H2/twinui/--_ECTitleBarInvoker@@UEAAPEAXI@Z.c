/*
 * XREFs of ??_ECTitleBarInvoker@@UEAAPEAXI@Z @ 0x18021D5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTitleBarInvoker@@UEAA@XZ @ 0x18021D480 (--1CTitleBarInvoker@@UEAA@XZ.c)
 */

CTitleBarInvoker *__fastcall CTitleBarInvoker::`vector deleting destructor'(CTitleBarInvoker *this, char a2)
{
  CTitleBarInvoker::~CTitleBarInvoker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
