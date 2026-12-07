/*
 * XREFs of PciCleanupCtrlDevExt
 * Callers:
 *     PciBus_Remove
 *     PciCreateControlDevice
 * Callees:
 *     memset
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
  {
    ExFreePoolWithTag(v2, 'BicP');
  }
  v3 = (_QWORD **)(a1 + 4);
  while ( 1 )
  {
    v4 = *v3;
    if ( *v3 == v3 )
    {
      break;
    }
    if ( (_QWORD **)v4[1] != v3 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v3 = v5;
    v5[1] = v3;
    v6 = (void *)v4[4];
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'BicP');
    }
    v7 = (void *)v4[2];
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'BicP');
    }
    ExFreePoolWithTag(v4, 'BicP');
  }
  return memset(a1, 0, 0x40uLL);
}
