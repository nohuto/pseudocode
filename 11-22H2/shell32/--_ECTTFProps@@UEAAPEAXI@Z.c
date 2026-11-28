/*
 * XREFs of ??_ECTTFProps@@UEAAPEAXI@Z @ 0x1804CAC10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTTFProps@@UEAA@XZ @ 0x1804CAACC (--1CTTFProps@@UEAA@XZ.c)
 */

LPVOID *__fastcall CTTFProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
