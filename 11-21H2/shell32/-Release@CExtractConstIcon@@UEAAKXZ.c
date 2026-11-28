/*
 * XREFs of ?Release@CExtractConstIcon@@UEAAKXZ @ 0x180177EA0
 * Callers:
 *     ?Release@CExtractConstIcon@@W7EAAKXZ @ 0x18014B8B0 (-Release@CExtractConstIcon@@W7EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBA@EAAKXZ @ 0x18014B8D0 (-Release@CExtractConstIcon@@WBA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WBI@EAAKXZ @ 0x18014B8F0 (-Release@CExtractConstIcon@@WBI@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCA@EAAKXZ @ 0x18014B910 (-Release@CExtractConstIcon@@WCA@EAAKXZ.c)
 *     ?Release@CExtractConstIcon@@WCI@EAAKXZ @ 0x18014B930 (-Release@CExtractConstIcon@@WCI@EAAKXZ.c)
 *     CExtractConstIcon_CreateInstance @ 0x1805922F0 (CExtractConstIcon_CreateInstance.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExtractConstIcon@@AEAA@XZ @ 0x180591B40 (--1CExtractConstIcon@@AEAA@XZ.c)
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
