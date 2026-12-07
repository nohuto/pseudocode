/*
 * XREFs of ??_GCMultitaskingViewServiceProvider@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECMultitaskingViewServiceProvider@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CMultitaskingViewServiceProvider@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMultitaskingViewServiceProvider *__fastcall CMultitaskingViewServiceProvider::`scalar deleting destructor'(
        CMultitaskingViewServiceProvider *this,
        char a2)
{
  CMultitaskingViewServiceProvider::~CMultitaskingViewServiceProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
