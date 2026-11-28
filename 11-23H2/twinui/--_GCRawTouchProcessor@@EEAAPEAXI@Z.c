/*
 * XREFs of ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x1803538C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRawTouchProcessor@@EEAA@XZ @ 0x18035380C (--1CRawTouchProcessor@@EEAA@XZ.c)
 */

CRawTouchProcessor *__fastcall CRawTouchProcessor::`scalar deleting destructor'(CRawTouchProcessor *this, char a2)
{
  CRawTouchProcessor::~CRawTouchProcessor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
