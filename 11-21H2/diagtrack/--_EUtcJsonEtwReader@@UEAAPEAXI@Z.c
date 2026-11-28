/*
 * XREFs of ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x180272840
 * Callers:
 *     <none>
 * Callees:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18007F114 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void **__fastcall UtcJsonEtwReader::`vector deleting destructor'(void **this, char a2)
{
  UtcJsonEtwReader::~UtcJsonEtwReader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
