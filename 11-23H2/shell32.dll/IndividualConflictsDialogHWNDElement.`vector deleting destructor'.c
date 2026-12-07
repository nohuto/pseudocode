/*
 * XREFs of ??_EIndividualConflictsDialogHWNDElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

IndividualConflictsDialogHWNDElement *__fastcall IndividualConflictsDialogHWNDElement::`vector deleting destructor'(
        IndividualConflictsDialogHWNDElement *this,
        char a2)
{
  IndividualConflictsDialogHWNDElement::~IndividualConflictsDialogHWNDElement(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
