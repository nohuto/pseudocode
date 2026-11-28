/*
 * XREFs of ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ @ 0x18002E844
 * Callers:
 *     ?LicenseCheck@@YAHXZ @ 0x180021BCC (-LicenseCheck@@YAHXZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180017A20 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall SP<unsigned short *,SP_MEM<unsigned short *>>::Reset(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    MemoryFree(v2);
    *a1 = 0LL;
  }
}
