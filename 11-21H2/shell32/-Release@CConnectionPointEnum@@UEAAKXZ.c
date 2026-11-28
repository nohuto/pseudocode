/*
 * XREFs of ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x1800DC660
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectionPointEnum::Release(CConnectionPointEnum *this)
{
  bool v1; // zf
  unsigned int v3; // edi
  HANDLE ProcessHeap; // rax

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CConnectionPointEnum::`vftable';
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 2) + 24LL));
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v3;
}
