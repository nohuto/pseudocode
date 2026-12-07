/*
 * XREFs of ??$make_unique@VCRectangleEdgeSpawner@EmitterShapes@@AEAMAEAMAEAMAEAM$0A@@std@@YA?AV?$unique_ptr@VCRectangleEdgeSpawner@EmitterShapes@@U?$default_delete@VCRectangleEdgeSpawner@EmitterShapes@@@std@@@0@AEAM000@Z
 * Callers:
 *     ?EnsureSpawner@CParticleEmitterVisual@@IEAAJXZ
 * Callees:
 *     ??0CRectangleEdgeSpawner@EmitterShapes@@QEAA@MMMM@Z
 *     ??2@YAPEAX_K@Z
 */

EmitterShapes::CRectangleEdgeSpawner **__fastcall std::make_unique<EmitterShapes::CRectangleEdgeSpawner,float &,float &,float &,float &,0>(
        EmitterShapes::CRectangleEdgeSpawner **a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        unsigned int *a5)
{
  EmitterShapes::CRectangleEdgeSpawner *v9; // rcx
  EmitterShapes::CRectangleEdgeSpawner *v10; // rax

  v9 = (EmitterShapes::CRectangleEdgeSpawner *)operator new(0x90uLL);
  v10 = 0LL;
  if ( v9 )
  {
    v10 = EmitterShapes::CRectangleEdgeSpawner::CRectangleEdgeSpawner(
            v9,
            COERCE_DOUBLE((unsigned __int64)*a2),
            COERCE_DOUBLE((unsigned __int64)*a3),
            COERCE_DOUBLE((unsigned __int64)*a4),
            *a5);
  }
  *a1 = v10;
  return a1;
}
