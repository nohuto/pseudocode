/*
 * XREFs of ?vBound@BLTRECORD@@QEAAXPEAVERECTL@@@Z
 * Callers:
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@0KE@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVDCOBJ@@AEAVSURFMEM@@1KK@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVSURFMEM@@K@Z
 *     GrePlgBlt
 * Callees:
 *     ?vOrder@ERECTL@@QEAAXXZ
 */

void __fastcall BLTRECORD::vBound(BLTRECORD *this, struct ERECTL *a2)
{
  *(_DWORD *)a2 = (*((_DWORD *)this + 2 * *((int *)this + 54) + 28) + 15) >> 4;
  *((_DWORD *)a2 + 1) = (*((_DWORD *)this + 2 * *((int *)this + 55) + 29) + 15) >> 4;
  *((_DWORD *)a2 + 2) = (*((_DWORD *)this + 2 * (*((int *)this + 54) ^ 3LL) + 28) + 15) >> 4;
  *((_DWORD *)a2 + 3) = (*((_DWORD *)this + 2 * (*((int *)this + 55) ^ 3LL) + 29) + 15) >> 4;
  ERECTL::vOrder(a2);
}
