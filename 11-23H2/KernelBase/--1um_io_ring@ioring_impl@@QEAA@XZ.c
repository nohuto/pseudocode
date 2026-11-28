/*
 * XREFs of ??1um_io_ring@ioring_impl@@QEAA@XZ @ 0x180134E08
 * Callers:
 *     ??1?$unique_ptr@Vum_io_ring@ioring_impl@@U?$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@QEAA@XZ @ 0x180134DDC (--1-$unique_ptr@Vum_io_ring@ioring_impl@@U-$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@.c)
 *     CloseIoRing @ 0x1801356F0 (CloseIoRing.c)
 * Callees:
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x180134750 (-InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ.c)
 *     ?_Uninit@?$vector@IV?$allocator@I@utl@@@utl@@AEAAXXZ @ 0x180134D50 (-_Uninit@-$vector@IV-$allocator@I@utl@@@utl@@AEAAXXZ.c)
 */

void __fastcall ioring_impl::um_io_ring::~um_io_ring(ioring_impl::um_io_ring *this)
{
  ioring_impl::um_io_ring::InternalCleanup(this);
  utl::vector<unsigned int,utl::allocator<unsigned int>>::_Uninit((__int64)this + 64);
  if ( (unsigned __int64)(*(_QWORD *)this - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)this);
}
