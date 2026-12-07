/*
 * XREFs of ??1CFilterEffect@@MEAA@XZ
 * Callers:
 *     ??1CTableTransferEffect@@UEAA@XZ
 *     ??_ECShadowEffect@@UEAAPEAXI@Z
 *     ??_ECTurbulenceEffect@@UEAAPEAXI@Z
 *     ??_GCAffineTransform2DEffect@@UEAAPEAXI@Z
 *     ??_GCBrightnessEffect@@UEAAPEAXI@Z
 *     ??_GCColorMatrixEffect@@UEAAPEAXI@Z
 *     ??_GCCompositeEffect@@UEAAPEAXI@Z
 *     ??_GCFilterEffect@@MEAAPEAXI@Z
 *     ??_GCLinearTransferEffect@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CDeviceResourceTable@VCD2DInk@@VCInk@@@@QEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?EmptyFilterInputMap@CFilterEffect@@AEAAXXZ
 *     ?RemoveAll@?$CMap@_K_KV?$CMapEqualHelper@_K_K@@@@QEAAXXZ
 */

void __fastcall CFilterEffect::~CFilterEffect(CFilterEffect *this)
{
  *(_QWORD *)this = &CFilterEffect::`vftable';
  CFilterEffect::EmptyFilterInputMap(this);
  CMap<unsigned __int64,unsigned __int64,CMapEqualHelper<unsigned __int64,unsigned __int64>>::RemoveAll((__int64)this + 136);
  CDeviceResourceTable<CD2DInk,CInk>::~CDeviceResourceTable<CD2DInk,CInk>((_QWORD *)this + 10);
  *(_QWORD *)this = &CNotificationResource::`vftable';
  CResource::~CResource(this);
}
