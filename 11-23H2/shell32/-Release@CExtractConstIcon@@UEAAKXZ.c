/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ @ 0x1801DB600
 * Callers:
 *     ?Release@CExtractConstIcon@@W7EAAKXZ @ 0x180181320 (-Release@CExtractConstIcon@@W7EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ @ 0x180181340 (-Release@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ @ 0x180181360 (-Release@CExtractConstIcon@@WBI@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ @ 0x180181380 (-Release@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ @ 0x1801813A0 (-Release@CExtractConstIcon@@WCI@EAAKXZ.c)
 *     CExtractConstIcon_CreateInstance @ 0x180640540 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExtractConstIcon@@AEAA@XZ @ 0x18063FDBC (--1CExtractConstIcon@@AEAA@XZ.c)
 */

__int64 __fastcall CExtractConstIcon::Release(CExtractConstIcon *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    CExtractConstIcon::~CExtractConstIcon(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
