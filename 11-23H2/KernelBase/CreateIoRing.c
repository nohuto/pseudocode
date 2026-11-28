/*
 * XREFs of CreateIoRing @ 0x180135760
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x18013491C (-Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z.c)
 *     ??1?$unique_ptr@Vum_io_ring@ioring_impl@@U?$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@QEAA@XZ @ 0x180134DDC (--1-$unique_ptr@Vum_io_ring@ioring_impl@@U-$default_delete@Vum_io_ring@ioring_impl@@@utl@@@utl@@.c)
 */

__int64 __fastcall CreateIoRing(int a1, int a2, unsigned int a3, int a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  _DWORD *v11; // rdi
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a5;
  if ( !a5 )
    return 2147500035LL;
  *a5 = 0LL;
  a5 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x68, (void **)&a5);
  v11 = a5;
  if ( a5 )
  {
    memset_0(a5, 0, 0x68uLL);
    *(_QWORD *)v11 = 0LL;
    v11[22] = 0;
    v11[23] = 0;
    v11[24] = 0;
    *((_BYTE *)v11 + 56) = 1;
    *((_QWORD *)v11 + 8) = -1LL;
    *((_QWORD *)v11 + 9) = -1LL;
    *((_QWORD *)v11 + 10) = -1LL;
    a5 = v11;
    v12 = ioring_impl::um_io_ring::Setup((void **)v11, a1, a2, a3, a4);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *v5 = v11;
      return 0LL;
    }
    v14 = (unsigned int)v12;
    v15 = 145LL;
  }
  else
  {
    a5 = 0LL;
    v13 = -2147024882;
    v15 = 144LL;
    v14 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v15, (int)"mincore\\ioringlib\\src\\ioring.cpp", (const char *)v14);
  utl::unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>::~unique_ptr<ioring_impl::um_io_ring,utl::default_delete<ioring_impl::um_io_ring>>((ioring_impl::um_io_ring **)&a5);
  return v13;
}
