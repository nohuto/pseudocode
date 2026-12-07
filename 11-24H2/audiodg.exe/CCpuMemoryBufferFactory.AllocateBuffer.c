/*
 * XREFs of ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJ_KPEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCpuMemoryBuffer@@QEAA@PEAVCCpuMemoryBufferFactory@@_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCpuMemoryBufferFactory::AllocateBuffer(
        PVOID *this,
        unsigned __int64 BlockSize,
        struct IDeviceGraphBuffer **a3)
{
  PVOID v6; // rdi
  CCpuMemoryBuffer *v7; // rax
  CCpuMemoryBuffer *v8; // rax
  __int64 v10; // r8
  __int64 v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v6 = AERTAllocate(BlockSize, this[2], (__int64)a3);
  if ( !v6 )
  {
    AERTAddMemoryToHeap(this[2], 20 * BlockSize);
    v6 = AERTAllocate(BlockSize, this[2], v11);
  }
  if ( v6 )
  {
    v7 = (CCpuMemoryBuffer *)operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v8 = CCpuMemoryBuffer::CCpuMemoryBuffer(v7, (struct CCpuMemoryBufferFactory *)this, (__int64)v6);
      *a3 = v8;
      if ( v8 )
      {
        return 0LL;
      }
    }
    else
    {
      *a3 = 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      80LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\cpumemorymanager.cpp",
      (const char *)0x8007000ELL);
    AERTFree(v6, this[2], v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      76LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\cpumemorymanager.cpp",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}
