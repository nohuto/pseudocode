/*
 * XREFs of ??1CGeometry@@MEAA@XZ
 * Callers:
 *     ??1CCombinedGeometry@@MEAA@XZ
 *     ??1CGeometryGroup@@MEAA@XZ
 *     ??1CProxyGeometry@@MEAA@XZ
 *     ??_ECLineGeometry@@UEAAPEAXI@Z
 *     ??_ECRectangleGeometry@@UEAAPEAXI@Z
 *     ??_GCEllipseGeometry@@UEAAPEAXI@Z
 *     ??_GCPathGeometry@@MEAAPEAXI@Z
 *     ??_GCRegionGeometry@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CGeometry::~CGeometry(struct CResource **this)
{
  CResource::UnRegisterNotifierInternal((CResource *)this, this[10]);
  this[10] = 0LL;
  CShapePtr::Release((CShapePtr *)(this + 15));
  CShapePtr::Release((CShapePtr *)(this + 13));
  *this = (struct CResource *)&CNotificationResource::`vftable';
  CResource::~CResource((CResource *)this);
}
