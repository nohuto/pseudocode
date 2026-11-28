/*
 * XREFs of ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x1804C3010
 * Callers:
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x1804C7560 (-Release@CFSTransfer@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x1804C2A40 (--1CFSTransfer@@EEAA@XZ.c)
 */

CFSTransfer *__fastcall CFSTransfer::`vector deleting destructor'(CFSTransfer *this, char a2)
{
  CFSTransfer::~CFSTransfer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
