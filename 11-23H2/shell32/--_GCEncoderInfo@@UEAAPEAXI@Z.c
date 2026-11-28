/*
 * XREFs of ??_GCEncoderInfo@@UEAAPEAXI@Z @ 0x1803BC310
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

HLOCAL *__fastcall CEncoderInfo::`scalar deleting destructor'(HLOCAL *this, char a2)
{
  *this = &CEncoderInfo::`vftable';
  LocalFree(this[2]);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
