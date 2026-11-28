/*
 * XREFs of CreateIoRing @ 0x180102D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ @ 0x1801023F0 (-InternalCleanup@um_io_ring@ioring_impl@@AEAAJXZ.c)
 *     ?Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z @ 0x1801024E4 (-Setup@um_io_ring@ioring_impl@@QEAAJW4IORING_VERSION@@UIORING_CREATE_FLAGS@@II@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180102754 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 */

__int64 __fastcall CreateIoRing(int a1, __int64 a2, int a3, int a4, __int64 *P)
{
  __int64 *v5; // rsi
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = P;
  P = 0LL;
  *v5 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x48, (void **)&P);
  v10 = (__int64)P;
  if ( P )
  {
    memset_0(P, 0, 0x48uLL);
    *(_DWORD *)v10 = 0;
    *(_DWORD *)(v10 + 4) = 0;
    *(_QWORD *)(v10 + 8) = 0LL;
    v11 = ioring_impl::um_io_ring::Setup(v10, a1, a2, a3, a4);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *v5 = v10;
      return 0;
    }
    v13 = (unsigned int)v11;
    v14 = 182LL;
  }
  else
  {
    v12 = -2147024882;
    v14 = 181LL;
    v13 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v14, (int)"mincore\\ioringlib\\src\\ioring.cpp", (const char *)v13);
  if ( v10 )
  {
    ioring_impl::um_io_ring::InternalCleanup((ioring_impl::um_io_ring *)v10);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)(v10 + 8));
    Common::GlobalHeap::Free((PVOID)v10);
  }
  return v12;
}
