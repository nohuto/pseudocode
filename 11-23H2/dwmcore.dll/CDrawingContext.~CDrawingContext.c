/*
 * XREFs of ??1CDrawingContext@@MEAA@XZ
 * Callers:
 *     ??_ECGlobalDrawingContext@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VID2DBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CDrawListEntryBuilder@@QEAA@XZ
 *     ??1CLightStack@@QEAA@XZ
 *     ??1ClipPlaneIterator@@QEAA@XZ
 *     ??1CScopedClipStack@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GCVisualTreePath@@QEAAPEAXI@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?PopAllStacks@CDrawingContext@@AEAAXXZ
 *     ?Release@CD3DDevice@@UEAAKXZ
 */

void __fastcall CDrawingContext::~CDrawingContext(CDrawingContext *this)
{
  CVisualTreePath *v2; // rcx
  CD3DDevice *v3; // rcx

  CDrawingContext::PopAllStacks(this);
  FastRegion::CRegion::FreeMemory((void **)this + 1012);
  v2 = (CVisualTreePath *)*((_QWORD *)this + 1010);
  if ( v2 )
  {
    CVisualTreePath::`scalar deleting destructor'(v2);
  }
  CDrawListEntryBuilder::~CDrawListEntryBuilder((volatile signed __int32 **)this + 446);
  ClipPlaneIterator::~ClipPlaneIterator((CDrawingContext *)((char *)this + 3432));
  operator delete(*((void **)this + 426));
  operator delete(*((void **)this + 420));
  operator delete(*((void **)this + 412));
  operator delete(*((void **)this + 408));
  CScopedClipStack::~CScopedClipStack((CDrawingContext *)((char *)this + 896));
  operator delete(*((void **)this + 110));
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 800);
  CLightStack::~CLightStack((CDrawingContext *)((char *)this + 560));
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 496);
  operator delete(*((void **)this + 60));
  operator delete(*((void **)this + 56));
  operator delete(*((void **)this + 52));
  operator delete(*((void **)this + 48));
  v3 = (CD3DDevice *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    CD3DDevice::Release(v3);
  }
  wil::com_ptr_t<ID2DBitmap,wil::err_returncode_policy>::~com_ptr_t<ID2DBitmap,wil::err_returncode_policy>((__int64)this + 32);
}
