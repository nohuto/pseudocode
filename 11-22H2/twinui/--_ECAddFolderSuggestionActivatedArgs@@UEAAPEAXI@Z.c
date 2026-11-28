/*
 * XREFs of ??_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z @ 0x1803D0020
 * Callers:
 *     ??_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z @ 0x1800F3DA0 (--_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAddFolderSuggestionActivatedArgs@@UEAA@XZ @ 0x1803CF804 (--1CAddFolderSuggestionActivatedArgs@@UEAA@XZ.c)
 */

CAddFolderSuggestionActivatedArgs *__fastcall CAddFolderSuggestionActivatedArgs::`vector deleting destructor'(
        CAddFolderSuggestionActivatedArgs *this,
        void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CAddFolderSuggestionActivatedArgs::~CAddFolderSuggestionActivatedArgs(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
