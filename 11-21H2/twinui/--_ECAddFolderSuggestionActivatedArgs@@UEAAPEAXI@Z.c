/*
 * XREFs of ??_ECAddFolderSuggestionActivatedArgs@@UEAAPEAXI@Z @ 0x1803D22F0
 * Callers:
 *     ??_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z @ 0x1800D81B0 (--_ECAddFolderSuggestionActivatedArgs@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAddFolderSuggestionActivatedArgs@@UEAA@XZ @ 0x1803D1B08 (--1CAddFolderSuggestionActivatedArgs@@UEAA@XZ.c)
 */

CAddFolderSuggestionActivatedArgs *__fastcall CAddFolderSuggestionActivatedArgs::`vector deleting destructor'(
        CAddFolderSuggestionActivatedArgs *this,
        char a2)
{
  CAddFolderSuggestionActivatedArgs::~CAddFolderSuggestionActivatedArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
