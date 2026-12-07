/*
 * XREFs of ?pSurfMskOut@BLTRECORD@@QEAAPEAVSURFACE@@XZ
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVDCOBJ@@0K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 * Callees:
 *     <none>
 */

struct SURFACE *__fastcall BLTRECORD::pSurfMskOut(BLTRECORD *this)
{
  if ( (*((_DWORD *)this + 53) & 0x10000) != 0 )
  {
    return (struct SURFACE *)*((_QWORD *)this + 10);
  }
  else
  {
    return 0LL;
  }
}
