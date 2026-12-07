/*
 * XREFs of ??_ECExtractIcon@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtractIcon@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CExtractIcon::`vector deleting destructor'(LPVOID *this, char a2)
{
  CExtractIcon::~CExtractIcon(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
