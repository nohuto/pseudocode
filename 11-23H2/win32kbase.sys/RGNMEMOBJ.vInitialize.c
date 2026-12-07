/*
 * XREFs of ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 * Callers:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEAVEXFORMOBJ@@@Z
 *     ?bExpand@RGNOBJ@@QEAAHK@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?GreHRGNFromRegionCore@@YAPEAUHRGN__@@AEAVRGNCOREOBJ@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?vDuplicateAndScaleRegion@@YAXPEAVREGION@@PEAPEAV1@VPOINTFL@@@Z
 *     EngCreateClip
 *     GreCreateRectRgn
 *     GreExtCreateRegion
 *     NtGdiCreateRectRgn
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 */

void __fastcall RGNMEMOBJ::vInitialize(RGNMEMOBJ *this, SIZE_T NumberOfBytes)
{
  unsigned int v2; // edi
  struct REGION *Region; // rax
  _QWORD *v5; // rax

  v2 = 112;
  if ( (unsigned int)NumberOfBytes >= 0x70 )
  {
    v2 = NumberOfBytes;
  }
  Region = RGNMEMOBJ::AllocateRegion(v2);
  *(_QWORD *)this = Region;
  if ( Region )
  {
    RGNOBJ::vSet(this);
    *(_DWORD *)(*(_QWORD *)this + 24LL) = v2;
    *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 80LL) = 0;
    v5 = (_QWORD *)(*(_QWORD *)this + 88LL);
    v5[1] = v5;
    *v5 = v5;
  }
}
