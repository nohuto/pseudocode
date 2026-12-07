/*
 * XREFs of ?TrgPlg@BLTRECORD@@QEAAHHHHH@Z
 * Callers:
 *     GreMaskBlt
 *     GreStretchBltInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall BLTRECORD::TrgPlg(BLTRECORD *this, int a2, int a3, int a4, int a5)
{
  *((_DWORD *)this + 37) = a3;
  *((_DWORD *)this + 39) = a3;
  *((_DWORD *)this + 41) = a5 + a3;
  *((_DWORD *)this + 36) = a2;
  *((_DWORD *)this + 40) = a2;
  *((_DWORD *)this + 38) = a2 + a4;
  return EXFORMOBJ::bXform((__int64)this, (__int64)this + 144, (__int64)this + 112, 3LL);
}
