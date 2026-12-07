/*
 * XREFs of ?bIsMonochrome@XEPALOBJ@@QEBAHXZ
 * Callers:
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     GreCreatePatternBrushInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall XEPALOBJ::bIsMonochrome(XEPALOBJ *this)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *(_QWORD *)this;
  v2 = 0;
  if ( v1 )
  {
    return (*(_DWORD *)(v1 + 24) & 0x2000) != 0;
  }
  return v2;
}
