/*
 * XREFs of ?UnmapCpuVaForParavirtualization@DXGDEVICESYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ??1DXGDEVICESYNCOBJECT@@QEAA@XZ
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGDEVICESYNCOBJECT::UnmapCpuVaForParavirtualization(DXGDEVICESYNCOBJECT *this)
{
  _QWORD *v1; // rbx
  void *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  ULONG_PTR v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = (_QWORD *)((char *)this + 56);
  v2 = (void *)*((_QWORD *)this + 7);
  v6 = 4096LL;
  MmRotatePhysicalView(v2, &v6, 0LL, MmToRegularMemoryNoCopy, 0LL, 0LL);
  v7 = 4096LL;
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v4, v3);
  (*((void (__fastcall **)(__int64, _QWORD *, __int64 *, __int64))VirtualMemoryInterface + 2))(-1LL, v1, &v7, 0x8000LL);
  *v1 = 0LL;
}
