/*
 * XREFs of PciCleanupCtrlDevExt @ 0x1C006B6E4
 * Callers:
 *     PciBus_Remove @ 0x1C0016A50 (PciBus_Remove.c)
 *     PciCreateControlDevice @ 0x1C0049EA0 (PciCreateControlDevice.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 */

void *__fastcall PciCleanupCtrlDevExt(_QWORD *a1)
{
  void *v2; // rcx
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  void *v6; // rcx
  void *v7; // rcx

  v2 = (void *)a1[7];
  if ( v2 )
    ExFreePoolWithTag(v2, 0x42696350u);
  v3 = (_QWORD **)(a1 + 4);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 )
      break;
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
      __fastfail(3u);
    *v3 = v5;
    v5[1] = v3;
    v6 = (void *)v4[4];
    if ( v6 )
      ExFreePoolWithTag(v6, 0x42696350u);
    v7 = (void *)v4[2];
    if ( v7 )
      ExFreePoolWithTag(v7, 0x42696350u);
    ExFreePoolWithTag(v4, 0x42696350u);
  }
  return memset(a1, 0, 0x40uLL);
}
