/*
 * XREFs of ??1CGeometry2D@@MEAA@XZ
 * Callers:
 *     ??1?$CGeometry2DGroupGeneratedT@VCGeometry2DGroup@@VCGeometry2D@@@@MEAA@XZ
 *     ??1?$CMeshGeometry2DGeneratedT@VCMeshGeometry2D@@VCGeometry2D@@@@UEAA@XZ
 *     ??_GCGeometry2D@@MEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?FreeCaches@CGeometry2D@@AEAAXXZ
 */

void __fastcall CGeometry2D::~CGeometry2D(void **this)
{
  *this = &CGeometry2D::`vftable';
  CGeometry2D::FreeCaches(this);
  CResource::~CResource((CResource *)this);
}
