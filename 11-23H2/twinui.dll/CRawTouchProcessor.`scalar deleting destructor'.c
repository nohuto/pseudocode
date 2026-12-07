/*
 * XREFs of ??_GCRawTouchProcessor@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRawTouchProcessor@@EEAA@XZ
 */

CRawTouchProcessor *__fastcall CRawTouchProcessor::`scalar deleting destructor'(CRawTouchProcessor *this, char a2)
{
  CRawTouchProcessor::~CRawTouchProcessor(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
