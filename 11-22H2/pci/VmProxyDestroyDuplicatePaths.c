/*
 * XREFs of VmProxyDestroyDuplicatePaths @ 0x1C005C488
 * Callers:
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     VmProxyDuplicatePaths @ 0x1C005B920 (VmProxyDuplicatePaths.c)
 * Callees:
 *     <none>
 */

void __fastcall VmProxyDestroyDuplicatePaths(void **P)
{
  void *v2; // rcx
  void **v3; // rbx
  void *v4; // rcx
  void **v5; // rbp
  void **v6; // rcx
  void ***v7; // rax

  v2 = *P;
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  v3 = (void **)P[1];
  while ( v3 != P + 1 )
  {
    v4 = v3[2];
    v5 = v3;
    if ( v4 )
      ExFreePoolWithTag(v4, 0x42696350u);
    v6 = (void **)*v3;
    v3 = v6;
    if ( v6[1] != v5 || (v7 = (void ***)v5[1], *v7 != v5) )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ExFreePoolWithTag(v5, 0x42696350u);
  }
  ExFreePoolWithTag(P, 0x42696350u);
}
