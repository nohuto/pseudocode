/*
 * XREFs of ?InitializeCpuMemoryConnectionHeap@CDeviceGraphObjectCache@@IEAAJ_JMI@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDeviceGraphObjectCache@@QEAAJ_JMIPEBU_tlgProvider_t@@@Z
 * Callees:
 *     ?CreateCpuMemoryBufferFactory@@YAJ_K00PEAPEAUIDeviceGraphBufferFactory@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDeviceGraphObjectCache::InitializeCpuMemoryConnectionHeap(
        CDeviceGraphObjectCache *this,
        __int64 a2,
        float a3,
        unsigned int a4)
{
  struct IDeviceGraphBufferFactory **v4; // rbx
  int CpuMemoryBufferFactory; // ebx
  __int64 v6; // rdx
  int v7; // eax
  unsigned __int64 v8; // rdi
  double v9; // xmm3_8
  struct IDeviceGraphBufferFactory *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct IDeviceGraphBufferFactory **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
    CpuMemoryBufferFactory = -2005139382;
    v6 = 174LL;
    goto LABEL_19;
  }
  if ( !a2 || a2 > 25000000 )
  {
    v6 = 177LL;
    goto LABEL_18;
  }
  if ( a3 > 384000.0 || a3 < 10.0 )
  {
    v6 = 178LL;
    goto LABEL_18;
  }
  if ( a4 - 1 > 0x1F )
  {
    v6 = 179LL;
LABEL_18:
    CpuMemoryBufferFactory = -2147024809;
    goto LABEL_19;
  }
  v7 = 100000;
  if ( a2 >= 100000 )
  {
    v7 = a2;
  }
  v8 = a4 * (unsigned __int64)(unsigned int)(int)(a3 * (double)v7 / 10000000.0 + 0.5);
  v9 = (double)v7 * 192000.0 / 10000000.0 + 0.5;
  v10 = *v4;
  *v4 = 0LL;
  if ( v10 )
  {
    (*(void (__fastcall **)(struct IDeviceGraphBufferFactory *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  CpuMemoryBufferFactory = CreateCpuMemoryBufferFactory(80 * v8, a2, (unsigned __int64)(unsigned int)(int)v9 << 7, v4);
  if ( CpuMemoryBufferFactory >= 0 )
  {
    return 0LL;
  }
  v6 = 205LL;
LABEL_19:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
    (const char *)(unsigned int)CpuMemoryBufferFactory);
  return (unsigned int)CpuMemoryBufferFactory;
}
