/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1802C14B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18015C458 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  CTpArgumentSet::~CTpArgumentSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
