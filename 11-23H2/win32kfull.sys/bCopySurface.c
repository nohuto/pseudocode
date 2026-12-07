/*
 * XREFs of ?bCopySurface@@YAHPEAVSURFMEM@@PEAU_SURFOBJ@@@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0H@Z
 * Callees:
 *     __security_check_cookie
 *     EngCopyBits
 */

__int64 __fastcall bCopySurface(struct SURFMEM *a1, struct _SURFOBJ *a2)
{
  unsigned int v2; // ebx
  __int64 p_hsurf; // rax
  ULONG iBitmapFormat; // ecx
  Gre::Base *v7; // rcx
  struct Gre::Base::SESSION_GLOBALS *v8; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-39h]
  __int64 v11; // [rsp+38h] [rbp-21h]
  __int64 v12; // [rsp+40h] [rbp-19h]
  __int64 v13; // [rsp+48h] [rbp-11h]
  __int64 v14; // [rsp+50h] [rbp-9h]
  int v15; // [rsp+60h] [rbp+7h] BYREF
  SIZEL sizlBitmap; // [rsp+64h] [rbp+Bh]
  int v17; // [rsp+6Ch] [rbp+13h]
  __int64 v18; // [rsp+70h] [rbp+17h]
  int v19; // [rsp+78h] [rbp+1Fh]
  int v20; // [rsp+7Ch] [rbp+23h]
  RECTL pptlSrc; // [rsp+80h] [rbp+27h] BYREF

  v2 = 0;
  sizlBitmap = a2->sizlBitmap;
  v17 = 0;
  p_hsurf = (__int64)&a2[1].hsurf;
  v20 = 0;
  if ( !a2 )
  {
    p_hsurf = 112LL;
  }
  v18 = 0LL;
  iBitmapFormat = a2->iBitmapFormat;
  v19 = *(_DWORD *)p_hsurf & 0x40000;
  if ( iBitmapFormat == 7 )
  {
    v15 = 2;
  }
  else if ( iBitmapFormat == 8 )
  {
    v15 = 3;
  }
  else
  {
    v15 = iBitmapFormat;
  }
  LODWORD(v14) = 0;
  LODWORD(v13) = 0;
  LODWORD(v12) = 1;
  LODWORD(v11) = 0;
  LODWORD(prclDest) = 0;
  if ( !(unsigned int)SURFMEM::bCreateDIB(
                        (__int64)a1,
                        (__int64)&v15,
                        0LL,
                        0LL,
                        (__int64)prclDest,
                        0LL,
                        0LL,
                        v11,
                        v12,
                        v13,
                        v14) )
  {
    return 0LL;
  }
  pptlSrc.right = a2->sizlBitmap.cx;
  pptlSrc.bottom = a2->sizlBitmap.cy;
  *(_QWORD *)&pptlSrc.left = 0LL;
  v8 = Gre::Base::Globals(v7);
  LOBYTE(v2) = EngCopyBits(
                 (SURFOBJ *)((*(_QWORD *)a1 + 24LL) & -(__int64)(*(_QWORD *)a1 != 0LL)),
                 a2,
                 0LL,
                 (XLATEOBJ *)((char *)v8 + 6896),
                 &pptlSrc,
                 (POINTL *)&pptlSrc);
  return v2;
}
