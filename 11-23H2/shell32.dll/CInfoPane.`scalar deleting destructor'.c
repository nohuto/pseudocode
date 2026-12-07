/*
 * XREFs of ??_GCInfoPane@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoPane@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CInfoPane *__fastcall CInfoPane::`scalar deleting destructor'(CInfoPane *this, char a2)
{
  CInfoPane::~CInfoPane(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
