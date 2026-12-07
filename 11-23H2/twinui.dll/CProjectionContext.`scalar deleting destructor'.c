/*
 * XREFs of ??_GCProjectionContext@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProjectionContext@@UEAA@XZ
 */

CProjectionContext *__fastcall CProjectionContext::`scalar deleting destructor'(CProjectionContext *this, char a2)
{
  CProjectionContext::~CProjectionContext(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
