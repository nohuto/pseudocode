/*
 * XREFs of ??1CAutoRefCountedBuffer@@QEAA@XZ
 * Callers:
 *     ?SubmitPresentMultiPlaneOverlays3@DXGCONTEXT@@AEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@EEEPEBVDXGALLOCATIONREFERENCE@@PEAEPEAU_DXGKARG_PRESENT@@PEAUVIDSCH_SUBMIT_DATA_BASE@@PEAPEAV1@@Z
 * Callees:
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 */

void __fastcall CAutoRefCountedBuffer::~CAutoRefCountedBuffer(void **this)
{
  void *v1; // rcx

  v1 = *this;
  if ( v1 )
  {
    CRefCountedBuffer::RefCountedBufferRelease(v1);
  }
}
