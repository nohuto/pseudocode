/*
 * XREFs of ??1?$unique_ptr@Vum_io_ring@ioring_impl@@U?$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@QEAA@XZ @ 0x180134DDC
 * Callers:
 *     CreateIoRing @ 0x180135760 (CreateIoRing.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ??1um_io_ring@ioring_impl@@QEAA@XZ @ 0x180134E08 (--1um_io_ring@ioring_impl@@QEAA@XZ.c)
 */

void __fastcall utl::unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>::~unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>(
        ioring_impl::um_io_ring **a1)
{
  ioring_impl::um_io_ring *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    ioring_impl::um_io_ring::~um_io_ring(*a1);
    Common::GlobalHeap::Free(v1);
  }
}
