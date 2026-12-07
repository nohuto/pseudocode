/*
 * XREFs of ?RemoveFrame@CDCompAbstractThumbnail@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveFromVisual@DCompThumbnailFrame@@QEAAJPEAUIDCompositionVisual@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDCompAbstractThumbnail::RemoveFrame(CDCompAbstractThumbnail *this)
{
  struct IDCompositionVisual **v2; // rdi
  struct IDCompositionVisual *v3; // rdx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v4,
    (CDCompAbstractThumbnail *)((char *)this - 24));
  v2 = (struct IDCompositionVisual **)((char *)this + 152);
  v3 = (struct IDCompositionVisual *)*((_QWORD *)this + 19);
  if ( v3 )
  {
    DCompThumbnailFrame::RemoveFromVisual((CDCompAbstractThumbnail *)((char *)this + 176), v3);
    DCompThumbnailFrame::RemoveFromVisual((CDCompAbstractThumbnail *)((char *)this + 296), *v2);
    (*(void (__fastcall **)(_QWORD, struct IDCompositionVisual *))(**((_QWORD **)this - 1) + 136LL))(
      *((_QWORD *)this - 1),
      *v2);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 19);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v5);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v4);
}
