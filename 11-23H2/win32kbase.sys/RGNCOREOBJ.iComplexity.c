/*
 * XREFs of ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?IsEmpty@CRegion@@UEBA_NXZ
 *     ?vUpdate_VisRectFastOpt@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 *     EngUpdateDeviceSurface
 *     GreCombineRgn
 *     GreCopyVisRgn
 *     GreExtCreateRegion
 *     GreGetClipBox
 *     GreOffsetRgn
 * Callees:
 *     <none>
 */

__int64 __fastcall RGNCOREOBJ::iComplexity(RGNCOREOBJ *this)
{
  __int64 result; // rax

  result = 1LL;
  if ( *(_DWORD *)(*(_QWORD *)this + 28LL) != 1 )
  {
    return (unsigned int)(*(_DWORD *)(*(_QWORD *)this + 24LL) > 0x38u) + 2;
  }
  return result;
}
