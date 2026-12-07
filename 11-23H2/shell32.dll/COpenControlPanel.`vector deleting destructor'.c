/*
 * XREFs of ??_ECOpenControlPanel@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1COpenControlPanel@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

COpenControlPanel *__fastcall COpenControlPanel::`vector deleting destructor'(COpenControlPanel *this, char a2)
{
  COpenControlPanel::~COpenControlPanel(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
