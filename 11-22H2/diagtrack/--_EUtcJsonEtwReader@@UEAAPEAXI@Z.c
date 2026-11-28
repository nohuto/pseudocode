/*
 * XREFs of ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x1802ABBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18013B4D0 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

UtcJsonEtwReader *__fastcall UtcJsonEtwReader::`vector deleting destructor'(UtcJsonEtwReader *this, char a2)
{
  UtcJsonEtwReader::~UtcJsonEtwReader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
