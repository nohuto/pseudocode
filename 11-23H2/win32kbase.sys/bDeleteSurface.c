/*
 * XREFs of bDeleteSurface
 * Callers:
 *     ?MulDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?StubDispDisableSurface@@YAXPEAUDHPDEV__@@@Z
 *     ?StubDispEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 *     ?vUnreferencePdevWorker@@YAXPEAUtagUNREFDATA@@@Z
 *     bDeleteBrush
 *     EngDeleteSurface
 *     GreDeleteObject
 * Callees:
 *     ??0SURFREF@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bDeleteSurface@SURFREF@@QEAAHH@Z
 *     HmgShareLockCheckIgnoreStockBit
 */

__int64 __fastcall bDeleteSurface(struct HOBJ__ *a1)
{
  struct OBJECT *v2; // rax
  unsigned int v3; // ebx
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF
  struct OBJECT *v6; // [rsp+40h] [rbp-18h]

  SURFREF::SURFREF((SURFREF *)v5);
  v2 = HmgShareLockCheckIgnoreStockBit(a1, 5);
  v3 = 0;
  v6 = v2;
  if ( v2 )
  {
    v3 = SURFREF::bDeleteSurface((SURFREF *)v5);
  }
  SURFREF::~SURFREF((SURFREF *)v5);
  return v3;
}
