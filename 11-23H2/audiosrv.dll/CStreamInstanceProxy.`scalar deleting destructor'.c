/*
 * XREFs of ??_GCStreamInstanceProxy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStreamInstanceProxy@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CStreamInstanceProxy *__fastcall CStreamInstanceProxy::`scalar deleting destructor'(
        CStreamInstanceProxy *this,
        char a2)
{
  CStreamInstanceProxy::~CStreamInstanceProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
