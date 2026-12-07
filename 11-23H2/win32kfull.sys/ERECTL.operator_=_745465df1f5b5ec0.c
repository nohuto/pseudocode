/*
 * XREFs of ??_5ERECTL@@QEAAXAEBU_RECTL@@@Z
 * Callers:
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulate@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     ?vCalculateCursorBounds@@YAXPEAU_SURFOBJ@@0PEAU_RECTL@@@Z
 *     GreSetBoundsRect
 *     NtGdiBitBltInternal
 *     NtGdiPolyPatBlt
 * Callees:
 *     <none>
 */

__int64 __fastcall ERECTL::operator|=(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // eax
  __int64 result; // rax

  if ( *a2 < *a1 )
  {
    *a1 = *a2;
  }
  v2 = a2[1];
  if ( v2 < a1[1] )
  {
    a1[1] = v2;
  }
  v3 = a2[2];
  if ( v3 > a1[2] )
  {
    a1[2] = v3;
  }
  result = (unsigned int)a2[3];
  if ( (int)result > a1[3] )
  {
    a1[3] = result;
  }
  return result;
}
