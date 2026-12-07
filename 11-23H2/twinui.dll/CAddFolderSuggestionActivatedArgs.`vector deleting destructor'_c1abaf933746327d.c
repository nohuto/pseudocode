/*
 * XREFs of ??_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CAddFolderSuggestionActivatedArgs@@UEAA@XZ
 */

CAddFolderSuggestionActivatedArgs *__fastcall CAddFolderSuggestionActivatedArgs::`vector deleting destructor'(
        CAddFolderSuggestionActivatedArgs *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CAddFolderSuggestionActivatedArgs::~CAddFolderSuggestionActivatedArgs(this, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
