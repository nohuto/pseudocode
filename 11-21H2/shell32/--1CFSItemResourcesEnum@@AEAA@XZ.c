/*
 * XREFs of ??1CFSItemResourcesEnum@@AEAA@XZ @ 0x1804C2A0C
 * Callers:
 *     ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x1804C7520 (-Release@CFSItemResourcesEnum@@UEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 */

void __fastcall CFSItemResourcesEnum::~CFSItemResourcesEnum(CFSItemResourcesEnum *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CFSItemResourcesEnum::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DSA_Destroy(v2);
    *((_QWORD *)this + 2) = 0LL;
  }
}
