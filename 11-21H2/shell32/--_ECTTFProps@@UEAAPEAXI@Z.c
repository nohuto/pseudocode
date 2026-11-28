/*
 * XREFs of ??_ECTTFProps@@UEAAPEAXI@Z @ 0x1801050A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTTFProps@@UEAA@XZ @ 0x1801050DC (--1CTTFProps@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CTTFProps *__fastcall CTTFProps::`vector deleting destructor'(CTTFProps *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x98uLL);
  return this;
}
