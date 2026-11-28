/*
 * XREFs of ??_GCTpArgumentSet@@UEAAPEAXI@Z @ 0x1802C2750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x18015CB08 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

CTpArgumentSet *__fastcall CTpArgumentSet::`scalar deleting destructor'(CTpArgumentSet *this, char a2)
{
  CTpArgumentSet::~CTpArgumentSet(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
