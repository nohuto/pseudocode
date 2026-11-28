/*
 * XREFs of ??_GBackground_StickersDialogHandler@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18015E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1Background_StickersDialogHandler@Personalization@SystemSettings@@UEAA@XZ @ 0x18015D804 (--1Background_StickersDialogHandler@Personalization@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::Personalization::Background_StickersDialogHandler::`scalar deleting destructor'(
        void **this,
        char a2)
{
  SystemSettings::Personalization::Background_StickersDialogHandler::~Background_StickersDialogHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
