/*
 * XREFs of ??_GUwpPrimaryAppProxy@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UwpPrimaryAppProxy@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

UwpPrimaryAppProxy *__fastcall UwpPrimaryAppProxy::`scalar deleting destructor'(UwpPrimaryAppProxy *this, char a2)
{
  UwpPrimaryAppProxy::~UwpPrimaryAppProxy(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
