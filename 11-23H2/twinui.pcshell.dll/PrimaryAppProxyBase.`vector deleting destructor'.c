/*
 * XREFs of ??_EPrimaryAppProxyBase@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

PrimaryAppProxyBase *__fastcall PrimaryAppProxyBase::`vector deleting destructor'(PrimaryAppProxyBase *this, char a2)
{
  *(_QWORD *)this = &PrimaryAppProxyBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
