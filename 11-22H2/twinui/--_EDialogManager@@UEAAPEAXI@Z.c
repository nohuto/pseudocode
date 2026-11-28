/*
 * XREFs of ??_EDialogManager@@UEAAPEAXI@Z @ 0x18008C8FC
 * Callers:
 *     ??_EDialogManager@@WCI@EAAPEAXI@Z @ 0x1800E48D0 (--_EDialogManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1DialogManager@@UEAA@XZ @ 0x18008C93C (--1DialogManager@@UEAA@XZ.c)
 */

DialogManager *__fastcall DialogManager::`vector deleting destructor'(DialogManager *this, char a2)
{
  DialogManager::~DialogManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
