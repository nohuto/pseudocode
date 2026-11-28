/*
 * XREFs of ??_GBackground_Stickers@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180107440
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1Background_Stickers@Personalization@SystemSettings@@UEAA@XZ @ 0x180106538 (--1Background_Stickers@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::Background_Stickers *__fastcall SystemSettings::Personalization::Background_Stickers::`scalar deleting destructor'(
        SystemSettings::Personalization::Background_Stickers *this,
        char a2)
{
  SystemSettings::Personalization::Background_Stickers::~Background_Stickers(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
