/*
 * XREFs of ??_ECApplicationFrameService@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CApplicationFrameService@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CApplicationFrameService *__fastcall CApplicationFrameService::`vector deleting destructor'(
        CApplicationFrameService *this,
        char a2)
{
  CApplicationFrameService::~CApplicationFrameService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
