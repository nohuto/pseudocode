/*
 * XREFs of ??_GCAastPreStartContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAastPreStartContext@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAastPreStartContext *__fastcall CAastPreStartContext::`scalar deleting destructor'(
        CAastPreStartContext *this,
        char a2)
{
  CAastPreStartContext::~CAastPreStartContext(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
