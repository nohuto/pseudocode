/*
 * XREFs of ??_GAppResizeData@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1AppResizeData@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AppResizeData *__fastcall AppResizeData::`scalar deleting destructor'(AppResizeData *this, char a2)
{
  AppResizeData::~AppResizeData(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
