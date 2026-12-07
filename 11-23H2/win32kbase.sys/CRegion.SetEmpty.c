/*
 * XREFs of ?SetEmpty@CRegion@@UEAAXXZ
 * Callers:
 *     ?Release@CRegion@@UEBAJXZ
 * Callees:
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 */

void __fastcall CRegion::SetEmpty(CRegion *this)
{
  PVOID v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = (PVOID)*((_QWORD *)this + 2);
  if ( v2 )
  {
    RGNCOREOBJ::vDeleteRGNCOREOBJ(&v2);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 3) = 0;
}
